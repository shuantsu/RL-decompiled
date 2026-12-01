/* sub_1411bf8d0 @ 0x1411bf8d0
 * source (likely, from 1 reporter call): ssl\record\rec_layer_d1.c:784
 * contains code of (likely; no name: none is this function's alone): dtls1_write_bytes (ssl\record\rec_layer_d1.c:784)
 * 124 bytes, 3 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411bf8d7 __chkstk
 *   0x1411bf8eb sub_1411f1920
 *   0x1411bf903 sub_1411f1a40
 *   0x1411bf918 sub_1411a0480
 *   0x1411bf941 do_dtls1_write
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5b1e0 "ssl\\record\\rec_layer_d1.c"
 *   0x141f5b268 "dtls1_write_bytes"
 * interface:
 *   signature: i64@rax sub_1411bf8d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411bf8d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bf8d0_0) == 44, "");

// 0x1411bf8d0 sub_1411bf8d0 (124 bytes)
// likely: the result (heuristic)
uint64_t sub_1411bf8d0(struct s_1411bf8d0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;

    v1 = a5;
    __chkstk();
    if (a4 < 0x4001) {
        a1->f0x28_32 = 1;
        return do_dtls1_write(a1, a2, a3, a4, 0, v1);
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\record\\rec_layer_d1.c", 784, "dtls1_write_bytes");
    sub_1411a0480(a1, 80, 0xc0103, 0);
    return 0xffffffff;
}
