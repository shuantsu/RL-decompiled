/* sub_140fb6f30 @ 0x140fb6f30
 * 448 bytes, 38 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fb6f8d sub_1410220c0
 *   0x140fb700f (indirect)
 *   0x140fb7037 sub_14102f030
 *   0x140fb7048 (indirect)
 *   0x140fb7056 sub_140fe2f40
 *   0x140fb709b (indirect)
 *   0x140fb70a6 (indirect)
 *   0x140fb70ae void AK::MemoryMgr::Free(int, void*)
 * structure: 22 ifs, 0 switches, 4 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c18 g_142517c18 read 8
 * interface:
 *   signature: void sub_140fb6f30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fb6f30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_140fb6f30_32 * */
    uint64_t f0x40_64; /* struct s_140fb6f30_32 * */
    uint64_t f0x48_64; /* struct s_140fb6f30_32 * */
    uint8_t _pad_0x50[12];
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb6f30_0) == 96, "");

struct class_141f1a790; /* likely: a class, its layout is in types.h; fields used here: f0xcc_8 */

struct s_140fb6f30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fb6f30_32 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140fb6f30_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb6f30_32) == 24, "");

struct s_140fb6f30_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140fb6f30_34 * */
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb6f30_33) == 52, "");

struct s_140fb6f30_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[28];
    uint16_t f0x34_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb6f30_34) == 54, "");

struct s_140fb6f30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[72];
    uint64_t f0x70_64; /* struct s_140fb6f30_36 * */
    uint64_t f0x78_64; /* struct s_140fb6f30_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb6f30_35) == 128, "");

struct s_140fb6f30_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_140fb6f30_36 * */
    uint64_t f0x78_64; /* struct s_140fb6f30_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb6f30_36) == 128, "");

struct s_140fb6f30_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140fb6f30_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb6f30_37) == 128, "");

struct s_140fe2f40_0; /* likely: accessed elsewhere (types.h) */

// 0x140fb6f30 sub_140fb6f30 (448 bytes)
// likely: that there is no result (heuristic)
void sub_140fb6f30(struct s_140fb6f30_0 *a1, struct class_141f1a790 *a2)
{
    struct s_140fb6f30_32 *rbx; // = rbx at entry
    struct s_140fb6f30_32 *v1, *v2;
    struct s_140fb6f30_33 *v3;
    struct s_140fb6f30_34 *v4, *v10, *v12, *v13, *v14;
    uint8_t v5;
    struct s_140fb6f30_35 *v6;
    struct s_140fb6f30_36 *v7;
    struct s_140fb6f30_37 *v8;
    uint32_t v9, v15;
    uint16_t v11;
    uint32_t local_78;

    v1 = (struct s_140fb6f30_32 *)a1->f0x38_64;
    if (v1 == NULL) {
        return;
    }
    v2 = NULL;
    do {
        v3 = (struct s_140fb6f30_33 *)v1->f0x10_64;
        v4 = (struct s_140fb6f30_34 *)v3->f0x8_64;
        if (v4->f0x34_16 != 6176) {
            v5 = 0;
            if (a2 == NULL) {
                rbx = (struct s_140fb6f30_32 *)(uint64_t)v5;
            } else {
                v6 = (struct s_140fb6f30_35 *)sub_1410220c0(v4);
                if (v6 == NULL) {
                    rbx = (struct s_140fb6f30_32 *)(uint64_t)v5;
                } else {
                    if ((void *)a2 == v6) {
                        v5 = 1;
                    } else {
                        v7 = (struct s_140fb6f30_36 *)v6->f0x70_64;
                        if ((a2->f0xcc_8 & 0x40) == 0) {
                            if (v7 != NULL) {
                                while ((void *)a2 != v7) {
                                    v7 = (struct s_140fb6f30_36 *)v7->f0x70_64;
                                    if (v7 == NULL) goto L_b19;
                                }
                                v5 = 1;
                            }
                        } else {
                            v8 = (struct s_140fb6f30_37 *)v6->f0x78_64;
                            while (v8 == NULL) {
                                if (v7 == NULL) goto L_b19;
                                v8 = (struct s_140fb6f30_37 *)v7->f0x78_64;
                                v7 = (struct s_140fb6f30_36 *)v7->f0x70_64;
                            }
                            while ((void *)a2 != v8) {
                                v8 = (struct s_140fb6f30_37 *)v8->f0x78_64;
                                if (v8 == NULL) goto L_b19;
                            }
                            v5 = 1;
                        }
                    }
                L_b19:
                    v9 = v6->f0x24_32;
                    v6->f0x24_32 = v9 - 1;
                    if (v9 == 1) {
                        VCALL(&v6->f0x10_64, 3)((void *)v6 + 16, v6) /* likely */;
                    }
                    if (v5 != 0) {
                        v10 = (struct s_140fb6f30_34 *)v3->f0x8_64;
                        local_78 = 0;
                        v11 = v10->f0x34_16;
                        if (v11 == 1027) {
                            v12 = (struct s_140fb6f30_34 *)v3->f0x8_64;
                            VCALL(v12, 10)(v12, &local_78) /* likely */;
                        } else if (v11 == 1283) {
                            sub_14102f030(v10);
                            v13 = (struct s_140fb6f30_34 *)v3->f0x8_64;
                            VCALL(v13, 10)(v13, &local_78) /* likely */;
                        }
                        sub_140fe2f40(*(uint64_u *)&g_142517c18, v3->f0x30_32);
                        rbx = (struct s_140fb6f30_32 *)v1->f0x0_64;
                        if ((uint64_t)v1 != a1->f0x38_64) {
                            v2->f0x0_64 = (uint64_t)rbx;
                        } else {
                            a1->f0x38_64 = (uint64_t)rbx;
                        }
                        if ((uint64_t)v1 == a1->f0x40_64) {
                            a1->f0x40_64 = (uint64_t)v2;
                        }
                        v1->f0x0_64 = a1->f0x48_64;
                        a1->f0x5c_32 = a1->f0x5c_32 - 1;
                        a1->f0x48_64 = (uint64_t)v1;
                        v14 = (struct s_140fb6f30_34 *)v3->f0x8_64;
                        v15 = v14->f0x14_32;
                        v14->f0x14_32 = v15 - 1;
                        if (v15 == 1) {
                            VCALL(v14, 3)(v14) /* likely */;
                        }
                        VCALL(v3, 1)(v3, 0) /* likely */;
                        AK__MemoryMgr__Free(0) /* likely */;
                        v1 = rbx;
                        continue;
                    }
                    rbx = (struct s_140fb6f30_32 *)(uint64_t)v5;
                }
            }
        }
        v2 = v1;
        v1 = (struct s_140fb6f30_32 *)v1->f0x0_64;
    } while (v1 != NULL);
    return;
}
