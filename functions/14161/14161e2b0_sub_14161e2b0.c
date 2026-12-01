/* sub_14161e2b0 @ 0x14161e2b0
 * 154 bytes, 10 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14161e2e6 sub_141651f80
 *   0x14161e331 sub_141543270
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14161e2b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051ea0; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x28_64 */

struct s_14161e2b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161e2b0_0) == 80, "");

// 0x14161e2b0 sub_14161e2b0 (154 bytes)
// likely: that there is no result (heuristic)
void sub_14161e2b0(struct s_14161e2b0_0 *a1, struct class_142051ea0 *a2)
{
    bool v1;
    uint64_t v2;
    uint32_t v3;

    v1 = a2 == NULL;
    if (!v1) {
        a2->f0x20_32 = (a2->f0x20_32 + 1) & 0x8fbfffff;
    }
    sub_141651f80((void *)a1 + 64, (void *)a1 + 64, a1->f0x48_64 + 1);
    v2 = a1->f0x40_64 + ((a1->f0x48_64 - 1) << 3);
    if (v2 != 0) {
        *(ptr_u *)v2 = a2;
        if (v1) {
            a2->f0x28_64 = (uint64_t)a1;
            return;
        }
        a2->f0x20_32 = (a2->f0x20_32 + 1) & 0x8fbfffff;
    }
    if (v1 || ((uint8_t)(uint64_t)a2 & 1) != 0) {
        a2->f0x28_64 = (uint64_t)a1;
        return;
    }
    v3 = a2->f0x20_32;
    if ((v3 & 0x3fffff) == 0) {
        a2->f0x28_64 = (uint64_t)a1;
        return;
    }
    a2->f0x20_32 = v3 - 1;
    sub_141543270(a2);
    a2->f0x28_64 = (uint64_t)a1;
    return;
}
