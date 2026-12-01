/* sub_1412678e0 @ 0x1412678e0
 * source (likely, from 1 reporter call): crypto\bn\bn_mont.c:260
 * 82 bytes, 5 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412678eb __chkstk
 *   0x1412678fa sub_141213f20
 *   0x141267903 sub_141213f20
 *   0x14126790c sub_141213f20
 *   0x141267927 sub_1411e1720
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f91370 "crypto\\bn\\bn_mont.c"
 * interface:
 *   signature: void sub_1412678e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141267850_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1412678e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412678e0_0) == 97, "");

// 0x1412678e0 sub_1412678e0 (82 bytes)
// likely: that there is no result (heuristic)
void sub_1412678e0(struct s_1412678e0_0 *a1)
{
    if (a1 != NULL) {
        __chkstk();
        sub_141213f20((void *)a1 + 8);
        sub_141213f20((void *)a1 + 32);
        sub_141213f20((void *)a1 + 56);
        if ((a1->f0x60_8 & 1) != 0) {
            sub_1411e1720();
        }
    }
    return;
}
