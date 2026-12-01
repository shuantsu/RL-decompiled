/* sub_140b650c0 @ 0x140b650c0
 * 505 bytes, 30 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b65177 sub_140324820
 *   0x140b6519f sub_140324820
 *   0x140b651d7 sub_140324820
 *   0x140b651ff sub_140324820
 *   0x140b6524a memmove (import)
 *   0x140b6526a sub_1402d7bd0
 *   0x140b65298 sub_140324c10
 * structure: 16 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d57908 slot 88, class_141d8a4a8 slot 88, class_141e163b8 slot 88, class_141e2bcf0 slot 88
 * vtable slots:
 *   slot 88 of 0x141d57908 vtable_141d57908 [code]
 *   slot 88 of 0x141d8a4a8 vtable_141d8a4a8 [code]
 *   slot 88 of 0x141e163b8 vtable_141e163b8 [code]
 *   slot 88 of 0x141e2bcf0 vtable_141e2bcf0 [code]
 * interface:
 *   signature: void sub_140b650c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b650c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[680];
    uint64_t f0x2a8_64; /* pointer */
    uint32_t f0x2b0_32;
    uint32_t f0x2b4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b650c0_0) == 696, "");

// 0x140b650c0 sub_140b650c0 (505 bytes)
// likely: that there is no result (heuristic)
void sub_140b650c0(struct s_140b650c0_0 *a1, uint64_t a2)
{
    int32_t v1, v12, v21, v29, v31;
    uint64_t v2, v7, v8, v9, v10, v13, v14, v15, v17, v19, v22, v23, v24, v26, v28, v30, v32;
    void *v3, *v11, *v16, *v18, *v20, *v25, *v27;
    uint32_t v4;
    int64_t v5, v6;

    v1 = a1->f0x2b0_32;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    v3 = (void *)a1->f0x2a8_64;
    for (;;) {
        v4 = v2 + 1;
        if (*(uint64_u *)v3 == a2) break;
        if ((int32_t)v4 >= v1) {
            return;
        }
        v2 = v4;
        v3 = v3 + 56;
    }
    v5 = (uint32_t)v2;
    v6 = (int32_t)v4;
    v7 = v5 * 56;
    if (v5 < v6) {
        v8 = v7;
        v9 = v6 - v5;
        do {
            v10 = a1->f0x2a8_64 + v8;
            v11 = (void *)(v10 + 48);
            v12 = *(uint32_u *)v11;
            if (v12 >= 1) {
                v13 = 0;
                v14 = v12;
                do {
                    v15 = *(uint64_u *)(v10 + 40) + v13;
                    *(uint64_u *)(v15 + 56) = 0;
                    v16 = (void *)(v15 + 48);
                    v17 = *(uint64_u *)v16;
                    if (v17 != 0) {
                        sub_140324820(v17) /* likely */;
                        *(uint64_u *)v16 = 0;
                    }
                    v13 = v13 + 88;
                    v14 = v14 - 1;
                } while (v14 != 0);
            }
            *(uint64_u *)v11 = 0;
            v18 = (void *)(v10 + 40);
            v19 = *(uint64_u *)v18;
            if (v19 != 0) {
                sub_140324820(v19) /* likely */;
                *(uint64_u *)v18 = 0;
            }
            v20 = (void *)(v10 + 32);
            v21 = *(uint32_u *)v20;
            if (v21 >= 1) {
                v22 = 0;
                v23 = v21;
                do {
                    v24 = *(uint64_u *)(v10 + 24) + v22;
                    *(uint64_u *)(v24 + 56) = 0;
                    v25 = (void *)(v24 + 48);
                    v26 = *(uint64_u *)v25;
                    if (v26 != 0) {
                        sub_140324820(v26) /* likely */;
                        *(uint64_u *)v25 = 0;
                    }
                    v22 = v22 + 72;
                    v23 = v23 - 1;
                } while (v23 != 0);
            }
            *(uint64_u *)v20 = 0;
            v27 = (void *)(v10 + 24);
            v28 = *(uint64_u *)v27;
            if (v28 != 0) {
                sub_140324820(v28) /* likely */;
                *(uint64_u *)v27 = 0;
            }
            v8 = v8 + 56;
            v9 = v9 - 1;
        } while (v9 != 0);
    }
    v29 = a1->f0x2b0_32 + ~(uint32_t)v2;
    if (v29 != 0) {
        v30 = a1->f0x2a8_64;
        memmove(v30 + v7, v6 * 56 + v30, (int64_t)v29 * 56, v7) /* likely */;
    }
    a1->f0x2b0_32 = a1->f0x2b0_32 - 1;
    v31 = (uint32_t)sub_1402d7bd0(a1->f0x2b0_32, a1->f0x2b4_32, 56);
    if ((uint32_t)v31 != a1->f0x2b4_32) {
        a1->f0x2b4_32 = v31;
        v32 = a1->f0x2a8_64;
        if (v32 != 0 || v31 >= 1) {
            a1->f0x2a8_64 = sub_140324c10(v32, (uint32_t)(v31 * 56), 8) /* likely */;
        }
    }
    return;
}
