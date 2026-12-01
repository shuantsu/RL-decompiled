/* sub_1412654a0 @ 0x1412654a0
 * source (likely, from 1 reporter call): crypto\store\store_meth.c:38
 * 101 bytes, 6 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412654a7 __chkstk
 *   0x1412654d4 sub_141249be0
 *   0x1412654e0 sub_1411ecb70
 * tail calls:
 *   sub_1411e1720
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f91040 "crypto\\store\\store_meth.c"
 * interface:
 *   signature: void sub_1412654a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412654a0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1412654a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_141249be0_0 * */
    uint8_t _pad_0x68[24];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412654a0_0) == 144, "");

struct s_141249be0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412654a0 sub_1412654a0 (101 bytes)
// likely: that there is no result (heuristic)
void sub_1412654a0(struct s_1412654a0_0 *a1)
{
    int32_t v1;

    __chkstk();
    if (a1 == NULL) {
        sub_1411e1720(); return;
    }
    if (a1->f0x60_64 != 0) {
        v1 = a1->f0x80_32;
        a1->f0x80_32 = v1 - 1;
        if (v1 > 1) {
            return;
        }
        sub_141249be0(a1->f0x60_64);
        sub_1411ecb70(a1->f0x88_64);
    }
    sub_1411e1720(); return;
}
