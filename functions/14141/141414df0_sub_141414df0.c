/* sub_141414df0 @ 0x141414df0
 * 110 bytes, 9 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141414e08 sub_14135f680
 *   0x141414e1c sub_1414158c0
 *   0x141414e3e sub_14135f680
 *   0x141414e4e sub_14135f700
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141414df0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016b90; /* likely: a class, its layout is in types.h */

struct s_141414df0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141414df0_0) == 80, "");

// 0x141414df0 sub_141414df0 (110 bytes)
// likely: that there is no result (heuristic)
void sub_141414df0(struct s_141414df0_0 *a1, struct class_142016b90 *a2)
{
    bool v1;
    uint64_t v2;

    v1 = a2 == NULL;
    if (!v1) {
        sub_14135f680(a2);
    }
    sub_1414158c0((void *)a1 + 64, (void *)a1 + 64, a1->f0x48_64 + 1);
    v2 = a1->f0x40_64 + ((a1->f0x48_64 - 1) << 3);
    if (v2 != 0) {
        if (!v1) {
            sub_14135f680(a2);
        }
        *(ptr_u *)v2 = a2;
    }
    if (!v1) {
        sub_14135f700(a2);
    }
    return;
}
