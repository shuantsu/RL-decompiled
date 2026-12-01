/* sub_1402d4f80 @ 0x1402d4f80
 * 139 bytes, 8 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402d4fbd sub_1402d7bd0
 *   0x1402d4fdd sub_140324c10
 * tail calls:
 *   sub_1402d50b0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1402d4f80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_1402d4f80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d4f80_0) == 16, "");

// 0x1402d4f80 sub_1402d4f80 (139 bytes)
// likely: the result (heuristic)
uint64_t sub_1402d4f80(struct s_1402d4f80_0 *a1, void *a2)
{
    int32_t v1, v4, v5;
    void *v2;
    uint64_t v3, v6;

    v1 = a1->f0x8_32;
    if (v1 < 2) {
        return sub_1402d50b0(a1, a2);
    }
    v2 = (void *)a1->f0x0_64;
    v3 = (int64_t)v1 << 1;
    if (*(uint16_u *)(v2 + v3 - 4) == 92) {
        return sub_1402d50b0(a1, a2);
    }
    v4 = a1->f0xc_32;
    v5 = v1 + 1;
    a1->f0x8_32 = v5;
    if (v5 > v4) {
        v6 = sub_1402d7bd0((uint32_t)v5, (uint32_t)v4, 2);
        a1->f0xc_32 = v6;
        v2 = (void *)a1->f0x0_64;
        if (v2 != NULL || (int32_t)v6 >= 1) {
            v2 = (void *)sub_140324c10(v2, (uint32_t)(v6 << 1), 8) /* likely */;
            a1->f0x0_64 = (uint64_t)v2;
        }
    }
    *(uint32_u *)(v2 + v3 - 2) = 92;
    return sub_1402d50b0(a1, a2);
}
