/* sub_1407fa130 @ 0x1407fa130
 * 443 bytes, 24 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407fa18b sub_1407d48c0
 *   0x1407fa20c sub_1407d48c0
 *   0x1407fa24c sub_1402d7bd0
 *   0x1407fa270 sub_140324c10
 *   0x1407fa299 sub_1407fd170
 *   0x1407fa2a7 sub_140324820
 *   0x1407fa2e1 sub_1407db900
 * structure: 14 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1407fa130(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm7, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407fa130_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fa130_0) == 12, "");

struct s_1407fa130_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407fa130_33 * */
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fa130_32) == 10, "");

struct s_1407fa130_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[432];
    uint64_t f0x1b0_64; /* pointer */
    uint8_t _pad_0x1b8[56];
    uint64_t f0x1f0_64;
    uint32_t f0x1f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fa130_33) == 508, "");

struct s_1407fa130_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fa130_34) == 249, "");

struct s_1407fa130_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fa130_35) == 40, "");

struct s_1407d48c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1407fa130 sub_1407fa130 (443 bytes)
// likely: that there is no result (heuristic)
void sub_1407fa130(struct s_1407fa130_0 *a1)
{
    void *v1, *v13, *v18;
    uint64_t v2, v11, v15, v17, v21, v23;
    int32_t v3, v5, v9, v14, v19, v20, v22, v24;
    uint32_t v4, v12, v16;
    struct s_1407fa130_32 *v6;
    struct s_1407fa130_33 *v7;
    uint16_t v8;
    struct s_1407fa130_35 *v10;
    uint64_t local_38;
    uint8_t local_30[8];

    local_38 = 0;
    *(uint64_u *)local_30 = 0;
    if ((int32_t)a1->f0x8_32 < 1) {
        v1 = NULL;
    } else {
        v2 = 0;
        v3 = 0;
        v1 = NULL;
        v4 = 0;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v2 + a1->f0x0_64);
            if ((*(uint8_t *)(sub_1407d48c0(v6->f0x0_64) + 248) & 1) == 0) goto continue_b18;
            v7 = (struct s_1407fa130_33 *)v6->f0x0_64;
            v8 = v6->f0x8_16;
            v9 = v7->f0x1f8_32;
            if (v9 == 0) {
                v10 = NULL;
            } else {
                v11 = v7->f0x1f0_64;
                v12 = *(uint32_u *)(((v11 == 0 ? (uint64_t)v7 + 488 : 0) | v11) + ((((int64_t)v9 - 1) & (uint64_t)v8) << 2));
                if (v12 == -1) {
                    v10 = NULL;
                } else {
                    v13 = (void *)v7->f0x1b0_64;
                    v14 = v12;
                    for (;;) {
                        v15 = (int64_t)v14 * 96 + (uint64_t)v13;
                        if (*(uint16_u *)v15 == v8) break;
                        v16 = *(uint32_u *)(v15 + 88);
                        if (v16 == -1) {
                            v10 = NULL;
                            goto L_b9;
                        }
                        v14 = v16;
                    }
                    v10 = (struct s_1407fa130_35 *)(v15 == 0 ? 0 : v15 + 8);
                    if (v10 != NULL) {
                        sub_1407db900(v10);
                    }
                }
            }
        L_b9:
            v17 = sub_1407d48c0(*(uint64_u *)v10->f0x20_64);
            if (v3 >= 1) {
                v18 = v1;
                v19 = 0;
                do {
                    if (*(uint64_u *)v18 == v17) goto continue_b18;
                    v20 = v19 + 1;
                    v18 = v18 + 8;
                    v19 = v20;
                } while (v19 < v3);
            }
            v21 = v3;
            v22 = v3 + 1;
            *(uint32_u *)local_30 = v22;
            if (v22 <= (int32_t)v4) {
                *(uint64_u *)(v1 + (v21 << 3)) = v17;
                v3 = v22;
            } else {
                v23 = sub_1402d7bd0((uint32_t)v22, v4, 8);
                v4 = v23;
                *(uint32_u *)&local_30[4] = v23;
                if (v1 != NULL || (int32_t)v23 >= 1) {
                    v1 = (void *)sub_140324c10(v1, (uint32_t)(v23 << 3), 8) /* likely */;
                    local_38 = (uint64_t)v1;
                    *(uint64_u *)(v1 + (v21 << 3)) = v17;
                    v3 = v22;
                } else {
                    *(uint64_u *)(v1 + (v21 << 3)) = v17;
                    v3 = v22;
                }
            }
        continue_b18:
            v24 = v5 + 1;
            v2 = v2 + 8;
            v5 = v24;
        } while (v5 < (int32_t)a1->f0x8_32);
    }
    sub_1407fd170(&local_38);
    if (v1 != NULL) {
        sub_140324820(v1) /* likely */;
    }
    return;
}
