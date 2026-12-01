/* sub_1409bf4c0 @ 0x1409bf4c0
 * 418 bytes, 24 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409bf526 sub_140324820
 *   0x1409bf545 sub_140324820
 *   0x1409bf564 sub_140324820
 *   0x1409bf583 sub_140324820
 *   0x1409bf5a2 sub_140324820
 *   0x1409bf5c0 sub_140324820
 *   0x1409bf5fe memmove (import)
 *   0x1409bf619 sub_1402d7bd0
 *   0x1409bf63d sub_140324c10
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1409bf4c0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405a8de0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1409bf4c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409bf4c0_0) == 16, "");

// 0x1409bf4c0 sub_1409bf4c0 (418 bytes)
// likely: that there is no result (heuristic)
void sub_1409bf4c0(struct s_1409bf4c0_0 *a1, int32_t a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v3, v4, v5, v6, v8, v10, v12, v14, v16, v17, v19, v22;
    int32_t v2, v21;
    void *v7, *v9, *v11, *v13, *v15;
    uint32_t v18, v20;

    v1 = a2;
    v2 = a3 + v1;
    v3 = v1 << 7;
    if (a2 < v2) {
        v4 = v3;
        v5 = v2 - v1;
        do {
            v6 = v4 + a1->f0x0_64;
            *(uint64_u *)(v6 + 88) = 0;
            v7 = (void *)(v6 + 80);
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_140324820(v8) /* likely */;
                *(uint64_u *)v7 = 0;
            }
            *(uint64_u *)(v6 + 72) = 0;
            v9 = (void *)(v6 + 64);
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_140324820(v10) /* likely */;
                *(uint64_u *)v9 = 0;
            }
            *(uint64_u *)(v6 + 56) = 0;
            v11 = (void *)(v6 + 48);
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_140324820(v12) /* likely */;
                *(uint64_u *)v11 = 0;
            }
            *(uint64_u *)(v6 + 40) = 0;
            v13 = (void *)(v6 + 32);
            v14 = *(uint64_u *)v13;
            if (v14 != 0) {
                sub_140324820(v14) /* likely */;
                *(uint64_u *)v13 = 0;
            }
            *(uint64_u *)(v6 + 24) = 0;
            v15 = (void *)(v6 + 16);
            v16 = *(uint64_u *)v15;
            if (v16 != 0) {
                sub_140324820(v16) /* likely */;
                *(uint64_u *)v15 = 0;
            }
            *(uint64_u *)(v6 + 8) = 0;
            v17 = *(uint64_u *)v6;
            if (v17 != 0) {
                sub_140324820(v17) /* likely */;
                *(uint64_u *)v6 = 0;
            }
            v4 = v4 + 128;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    v18 = a1->f0x8_32 - a2;
    if (v18 != (uint32_t)a3) {
        v19 = a1->f0x0_64;
        memmove(v19 + v3, v19 + ((int64_t)v2 << 7), (int64_t)(int32_t)(v18 - (uint32_t)a3) << 7) /* likely */;
    }
    v20 = a1->f0x8_32 - (uint32_t)a3;
    a1->f0x8_32 = v20;
    if (a4 == 0) {
        return;
    }
    v21 = (uint32_t)sub_1402d7bd0(v20, a1->f0xc_32, 128);
    if ((uint32_t)v21 != a1->f0xc_32) {
        a1->f0xc_32 = v21;
        v22 = a1->f0x0_64;
        if (v22 != 0 || v21 >= 1) {
            a1->f0x0_64 = sub_140324c10(v22, (uint32_t)(v21 << 7), 8) /* likely */;
        }
    }
    return;
}
