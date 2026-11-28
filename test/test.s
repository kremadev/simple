	.arch armv8-a
	.file	"test.c"
	.text
	.global	outside
	.data
	.align	2
	.type	outside, %object
	.size	outside, 4
outside:
	.word	123456
	.text
	.align	2
	.global	main
	.type	main, %function
main:
.LFB0:
	.cfi_startproc
	mov	w0, 0
	ret
	.cfi_endproc
.LFE0:
	.size	main, .-main
	.ident	"GCC: (Debian 14.2.0-19) 14.2.0"
	.section	.note.GNU-stack,"",@progbits
