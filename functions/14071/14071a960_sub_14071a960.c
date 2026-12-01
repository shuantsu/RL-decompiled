/* sub_14071a960 @ 0x14071a960
 * 155 bytes, 8 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14071a9a5 memmove (import)
 *   0x14071a9bf sub_1402d7bd0
 *   0x14071a9e3 sub_140324c10
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14071a960(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1407141e0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14071a960_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071a960_0) == 16, "");

// 0x14071a960 sub_14071a960 (155 bytes)
// likely: that there is no result (heuristic)
void sub_14071a960(struct s_14071a960_0 *a1, int32_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v2;
    int32_t v3;
    uint64_t v4;

    v1 = a1->f0x8_32 - a2;
    if (v1 != a3) {
        memmove(((int64_t)a2 << 4) + a1->f0x0_64, ((int64_t)(int32_t)(a2 + a3) << 4) + a1->f0x0_64, (int64_t)(int32_t)(v1 - a3) << 4) /* likely */;
    }
    v2 = a1->f0x8_32 - a3;
    a1->f0x8_32 = v2;
    if (a4 == 0) {
        return;
    }
    v3 = (uint32_t)sub_1402d7bd0(v2, a1->f0xc_32, 16);
    if ((uint32_t)v3 != a1->f0xc_32) {
        a1->f0xc_32 = v3;
        v4 = a1->f0x0_64;
        if (v4 != 0 || v3 >= 1) {
            a1->f0x0_64 = sub_140324c10(v4, (uint32_t)(v3 << 4), 8) /* likely */;
        }
    }
    return;
}
