/* sub_140c36540 @ 0x140c36540
 * 351 bytes, 20 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c365a6 sub_140324820
 *   0x140c365c5 sub_140324820
 *   0x140c365e4 sub_140324820
 *   0x140c36602 sub_140324820
 *   0x140c3663d memmove (import)
 *   0x140c36658 sub_1402d7bd0
 *   0x140c3667a sub_140324c10
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140c36540(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c36540_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c36540_0) == 16, "");

// 0x140c36540 sub_140c36540 (351 bytes)
// likely: that there is no result (heuristic)
void sub_140c36540(struct s_140c36540_0 *a1, int32_t a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v3, v4, v5, v6, v8, v10, v12, v13, v15, v18;
    int32_t v2, v17;
    void *v7, *v9, *v11;
    uint32_t v14, v16;

    v1 = a2;
    v2 = a3 + v1;
    v3 = v1 * 88;
    if (a2 < v2) {
        v4 = v3;
        v5 = v2 - v1;
        do {
            v6 = v4 + a1->f0x0_64;
            *(uint64_u *)(v6 + 64) = 0;
            v7 = (void *)(v6 + 56);
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_140324820(v8) /* likely */;
                *(uint64_u *)v7 = 0;
            }
            *(uint64_u *)(v6 + 48) = 0;
            v9 = (void *)(v6 + 40);
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_140324820(v10) /* likely */;
                *(uint64_u *)v9 = 0;
            }
            *(uint64_u *)(v6 + 32) = 0;
            v11 = (void *)(v6 + 24);
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_140324820(v12) /* likely */;
                *(uint64_u *)v11 = 0;
            }
            *(uint64_u *)(v6 + 8) = 0;
            v13 = *(uint64_u *)v6;
            if (v13 != 0) {
                sub_140324820(v13) /* likely */;
                *(uint64_u *)v6 = 0;
            }
            v4 = v4 + 88;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    v14 = a1->f0x8_32 - a2;
    if (v14 != (uint32_t)a3) {
        v15 = a1->f0x0_64;
        memmove(v15 + v3, (int64_t)v2 * 88 + v15, (int64_t)(int32_t)(v14 - (uint32_t)a3) * 88) /* likely */;
    }
    v16 = a1->f0x8_32 - (uint32_t)a3;
    a1->f0x8_32 = v16;
    if (a4 == 0) {
        return;
    }
    v17 = (uint32_t)sub_1402d7bd0(v16, a1->f0xc_32, 88);
    if ((uint32_t)v17 != a1->f0xc_32) {
        a1->f0xc_32 = v17;
        v18 = a1->f0x0_64;
        if (v18 != 0 || v17 >= 1) {
            a1->f0x0_64 = sub_140324c10(v18, (uint32_t)(v17 * 88), 8) /* likely */;
        }
    }
    return;
}
