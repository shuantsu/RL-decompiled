/* sub_140c367e0 @ 0x140c367e0
 * 327 bytes, 18 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c36849 sub_140324820
 *   0x140c36868 sub_140324820
 *   0x140c36886 sub_140324820
 *   0x140c368c2 memmove (import)
 *   0x140c368dd sub_1402d7bd0
 *   0x140c36902 sub_140324c10
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140c367e0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140bdc9b0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140c367e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c367e0_0) == 16, "");

// 0x140c367e0 sub_140c367e0 (327 bytes)
// likely: that there is no result (heuristic)
void sub_140c367e0(struct s_140c367e0_0 *a1, int32_t a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v3, v4, v5, v6, v8, v10, v11, v13, v15, v16;
    int32_t v2;
    void *v7, *v9;
    uint32_t v12, v14;

    v1 = a2;
    v2 = a3 + v1;
    v3 = v1 * 72;
    if (a2 < v2) {
        v4 = v3;
        v5 = v2 - v1;
        do {
            v6 = v4 + a1->f0x0_64;
            *(uint64_u *)(v6 + 48) = 0;
            v7 = (void *)(v6 + 40);
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_140324820(v8) /* likely */;
                *(uint64_u *)v7 = 0;
            }
            *(uint64_u *)(v6 + 32) = 0;
            v9 = (void *)(v6 + 24);
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_140324820(v10) /* likely */;
                *(uint64_u *)v9 = 0;
            }
            *(uint64_u *)(v6 + 8) = 0;
            v11 = *(uint64_u *)v6;
            if (v11 != 0) {
                sub_140324820(v11) /* likely */;
                *(uint64_u *)v6 = 0;
            }
            v4 = v4 + 72;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    v12 = a1->f0x8_32 - a2;
    if (v12 != (uint32_t)a3) {
        v13 = a1->f0x0_64;
        memmove(v13 + v3, v13 + (int64_t)v2 * 72, (int64_t)(int32_t)(v12 - (uint32_t)a3) * 72) /* likely */;
    }
    v14 = a1->f0x8_32 - (uint32_t)a3;
    a1->f0x8_32 = v14;
    if (a4 == 0) {
        return;
    }
    v15 = sub_1402d7bd0(v14, a1->f0xc_32, 72);
    if ((uint32_t)v15 != a1->f0xc_32) {
        a1->f0xc_32 = v15;
        v16 = a1->f0x0_64;
        if (v16 != 0 || (int32_t)v15 >= 1) {
            a1->f0x0_64 = sub_140324c10(v16, (uint32_t)(v15 * 9) << 3, 8) /* likely */;
        }
    }
    return;
}
