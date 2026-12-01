/* sub_140fb8370 @ 0x140fb8370
 * 624 bytes, 45 blocks, 172 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fb83dc sub_140fb2930
 *   0x140fb8416 sub_14102f030
 *   0x140fb8427 (indirect)
 *   0x140fb8434 sub_140fe2f40
 *   0x140fb8479 (indirect)
 *   0x140fb8484 (indirect)
 *   0x140fb848c void AK::MemoryMgr::Free(int, void*)
 *   0x140fb84ec sub_140fb2930
 *   0x140fb8526 sub_14102f030
 *   0x140fb8537 (indirect)
 *   0x140fb8544 sub_140fe2f40
 *   0x140fb858c (indirect)
 *   0x140fb8597 (indirect)
 *   0x140fb859f void AK::MemoryMgr::Free(int, void*)
 * structure: 22 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c18 g_142517c18 read 8
 * interface:
 *   signature: i32@rax sub_140fb8370(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fb8370_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_140fb8370_32 * */
    uint64_t f0x40_64; /* struct s_140fb8370_32 * */
    uint64_t f0x48_64; /* struct s_140fb8370_32 * */
    uint8_t _pad_0x50[12];
    uint32_t f0x5c_32;
    uint64_t f0x60_64; /* struct s_140fb8370_35 * */
    uint64_t f0x68_64; /* struct s_140fb8370_35 * */
    uint64_t f0x70_64; /* struct s_140fb8370_35 * */
    uint8_t _pad_0x78[12];
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb8370_0) == 136, "");

struct s_140fb2930_2; /* likely: accessed elsewhere (types.h) */

struct s_140fb8370_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fb8370_32 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140fb8370_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb8370_32) == 24, "");

struct s_140fb8370_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140fb8370_34 * */
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[12];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb8370_33) == 72, "");

struct s_140fb8370_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[28];
    uint16_t f0x34_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb8370_34) == 54, "");

struct s_140fe2f40_0; /* likely: accessed elsewhere (types.h) */

struct s_140fb8370_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fb8370_35 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140fb8370_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb8370_35) == 24, "");

struct s_140fb8370_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140fb8370_37 * */
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[12];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb8370_36) == 72, "");

struct s_140fb8370_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[28];
    uint16_t f0x34_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb8370_37) == 54, "");

// 0x140fb8370 sub_140fb8370 (624 bytes)
// likely: the result (heuristic)
int32_t sub_140fb8370(struct s_140fb8370_0 *a1, uint64_t a2, struct s_140fb2930_2 *a3, uint32_t a4)
{
    struct s_140fb8370_32 *v1, *v2, *v8;
    struct s_140fb8370_33 *v3;
    struct s_140fb8370_34 *v4, *v6, *v7, *v9;
    uint16_t v5, v15;
    uint32_t v10, v20;
    struct s_140fb8370_35 *v11, *v12, *v18;
    struct s_140fb8370_36 *v13;
    struct s_140fb8370_37 *v14, *v16, *v17, *v19;
    uint32_t local_78;

    v1 = (struct s_140fb8370_32 *)a1->f0x38_64;
    v2 = NULL;
    while (v1 != NULL) {
        v3 = (struct s_140fb8370_33 *)v1->f0x10_64;
        if (a2 == 0 || a2 == v3->f0x40_64) {
            if (a4 == 0 || a4 == v3->f0x30_32) {
                if ((uint8_t)sub_140fb2930(__noarg, v3->f0x8_64, a3) == 0) {
                    v4 = (struct s_140fb8370_34 *)v3->f0x8_64;
                    v5 = v4->f0x34_16;
                    if (v5 != 6176) {
                        local_78 = 0;
                        if (v5 == 1027) {
                            v6 = (struct s_140fb8370_34 *)v3->f0x8_64;
                            VCALL(v6, 10)(v6, &local_78) /* likely */;
                        } else if (v5 == 1283) {
                            sub_14102f030(v4);
                            v7 = (struct s_140fb8370_34 *)v3->f0x8_64;
                            VCALL(v7, 10)(v7, &local_78) /* likely */;
                        }
                        sub_140fe2f40(*(uint64_u *)&g_142517c18, v3->f0x30_32);
                        v8 = (struct s_140fb8370_32 *)v1->f0x0_64;
                        if ((uint64_t)v1 != a1->f0x38_64) {
                            v2->f0x0_64 = (uint64_t)v8;
                        } else {
                            a1->f0x38_64 = (uint64_t)v8;
                        }
                        if ((uint64_t)v1 == a1->f0x40_64) {
                            a1->f0x40_64 = (uint64_t)v2;
                        }
                        v1->f0x0_64 = a1->f0x48_64;
                        a1->f0x5c_32 = a1->f0x5c_32 - 1;
                        a1->f0x48_64 = (uint64_t)v1;
                        v9 = (struct s_140fb8370_34 *)v3->f0x8_64;
                        v10 = v9->f0x14_32;
                        v9->f0x14_32 = v10 - 1;
                        if (v10 == 1) {
                            VCALL(v9, 3)(v9) /* likely */;
                        }
                        VCALL(v3, 1)(v3, 0) /* likely */;
                        AK__MemoryMgr__Free(0) /* likely */;
                        v1 = v8;
                        continue;
                    }
                }
            }
        }
        v2 = v1;
        v1 = (struct s_140fb8370_32 *)v1->f0x0_64;
    }
    v11 = (struct s_140fb8370_35 *)a1->f0x60_64;
    if (v11 == NULL) {
        return 1;
    }
    v12 = NULL;
    do {
        v13 = (struct s_140fb8370_36 *)v11->f0x10_64;
        if (a2 == 0 || a2 == v13->f0x40_64) {
            if (a4 == 0 || a4 == v13->f0x30_32) {
                if ((uint8_t)sub_140fb2930(__noarg, v13->f0x8_64, a3) == 0) {
                    v14 = (struct s_140fb8370_37 *)v13->f0x8_64;
                    v15 = v14->f0x34_16;
                    if (v15 != 6176) {
                        local_78 = 0;
                        if (v15 == 1027) {
                            v16 = (struct s_140fb8370_37 *)v13->f0x8_64;
                            VCALL(v16, 10)(v16, &local_78) /* likely */;
                        } else if (v15 == 1283) {
                            sub_14102f030(v14);
                            v17 = (struct s_140fb8370_37 *)v13->f0x8_64;
                            VCALL(v17, 10)(v17, &local_78) /* likely */;
                        }
                        sub_140fe2f40(*(uint64_u *)&g_142517c18, v13->f0x30_32);
                        v18 = (struct s_140fb8370_35 *)v11->f0x0_64;
                        if ((uint64_t)v11 != a1->f0x60_64) {
                            v12->f0x0_64 = (uint64_t)v18;
                        } else {
                            a1->f0x60_64 = (uint64_t)v18;
                        }
                        if ((uint64_t)v11 == a1->f0x68_64) {
                            a1->f0x68_64 = (uint64_t)v12;
                        }
                        v11->f0x0_64 = a1->f0x70_64;
                        a1->f0x84_32 = a1->f0x84_32 - 1;
                        a1->f0x70_64 = (uint64_t)v11;
                        v19 = (struct s_140fb8370_37 *)v13->f0x8_64;
                        v20 = v19->f0x14_32;
                        v19->f0x14_32 = v20 - 1;
                        if (v20 == 1) {
                            VCALL(v19, 3)(v19) /* likely */;
                        }
                        VCALL(v13, 1)(v13, 0) /* likely */;
                        AK__MemoryMgr__Free(0) /* likely */;
                        v11 = v18;
                        continue;
                    }
                }
            }
        }
        v12 = v11;
        v11 = (struct s_140fb8370_35 *)v11->f0x0_64;
    } while (v11 != NULL);
    return 1;
}
