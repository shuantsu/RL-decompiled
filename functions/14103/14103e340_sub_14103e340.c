/* sub_14103e340 @ 0x14103e340
 * 1347 bytes, 76 blocks, 340 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14103e36e sub_14103fbe0
 *   0x14103e39a sub_1410392e0
 *   0x14103e403 sub_14103b9a0
 *   0x14103e466 sub_14103da60
 *   0x14103e4a7 sub_1410374c0
 *   0x14103e4b7 sub_1410373b0
 *   0x14103e5e1 sub_14105c4d0
 *   0x14103e669 sub_141038cb0
 *   0x14103e676 void AK::MemoryMgr::Free(int, void*)
 *   0x14103e694 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x14103e6d7 sub_14103c7b0
 *   0x14103e6ef sub_141038cb0
 *   0x14103e6fc void AK::MemoryMgr::Free(int, void*)
 *   0x14103e72a sub_14103d240
 *   0x14103e758 sub_140fe0cd0
 *   0x14103e7b1 sub_14103b470
 *   0x14103e7d1 sub_141038cb0
 *   0x14103e7de void AK::MemoryMgr::Free(int, void*)
 *   0x14103e7f5 sub_14105cfe0
 *   0x14103e81d sub_14103b470
 *   0x14103e864 sub_140fe0cd0
 * structure: 43 ifs, 0 switches, 8 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14238fe74 g_14238fe74 read 4
 *   0x14238fea0 g_14238fea0 arg
 *   0x142517c20 g_142517c20 read 8
 * interface:
 *   signature: void sub_14103e340(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rsi, r9, r10, r11, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14103e340_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[148];
    union { uint32_t f0x94_32; float f0x94_f32; };
    uint8_t f0x98_8;
    uint8_t f0x99_8;
    uint8_t _pad_0x9a[14];
    uint64_t f0xa8_64; /* pointer */
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[12];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[44];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[3];
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[8];
    uint64_t f0x108_64; /* pointer */
    uint64_t f0x110_64; /* pointer */
    uint64_t f0x118_64; /* pointer */
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint8_t _pad_0x128[24];
    uint16_t f0x140_16;
    uint8_t _pad_0x142[2];
    uint8_t f0x144_8;
    uint8_t _pad_0x145[3];
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103e340_0) == 332, "");

struct s_14103e340_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103e340_32) == 12, "");

struct s_14103b9a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14103e340_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[79];
    uint8_t f0x4f_8;
    uint8_t _pad_0x50[4];
    uint16_t f0x54_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103e340_33) == 86, "");

struct s_14103e340_34 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* struct s_14103e340_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103e340_34) == 16, "");

struct s_14103e340_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14103e340_35 * */
    uint64_t f0x8_64; /* struct s_14103e340_35 * */
    uint64_t f0x10_64; /* struct s_14103e340_35 * */
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* struct s_14103e340_35 * */
    uint64_t f0x30_64; /* struct s_14103e340_35 * */
    uint64_t f0x38_64; /* struct s_14103e340_35 * */
    uint64_t f0x40_64; /* struct s_14103e340_35 * */
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103e340_35) == 73, "");

struct s_14103e340_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    union { uint32_t f0x54_32; float f0x54_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103e340_36) == 88, "");

struct s_140fe0cd0_0; /* likely: accessed elsewhere (types.h) */

struct s_141038cb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14103e340_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103e340_37) == 36, "");

// 0x14103e340 sub_14103e340 (1347 bytes)
// likely: that there is no result (heuristic)
void sub_14103e340(struct s_14103e340_0 *a1)
{
    uint8_t v1, v13, v27, v47, v57;
    uint32_t v2, v3, v4, v5, v7, v9, v16, v19, v22, v23, v24, v25, v30, v33, v43, v45, v50, v52, v53;
    uint64_t v6, v11, v15, v20, v21, v26, v29, v31, v36, v39, v54, v55;
    struct s_14103e340_32 *v8;
    void *v10, *v14, *v18, *v32, *v35, *v42, *v51;
    struct s_14103e340_33 *v12;
    float v17, v28;
    int32_t v34, v37, v38, v41;
    struct s_14103e340_34 *v40;
    struct s_14103e340_35 *v44, *v46, *v48, *v49;
    struct s_141038cb0_0 *v56;
    struct s_14103e340_37 *v58;
    uint8_t local_78[16];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a1->f0x144_8;
    if ((v1 & 3) != 1) {
        sub_14103fbe0(a1, 0xffffffff, ~v1 & 1);
    }
    if (a1->f0xc8_32 != 0) {
        v2 = 0;
        do {
            if ((uint32_t)sub_1410392e0(((uint64_t)v2 << 5) + a1->f0xc0_64) != 1) {
                return;
            }
            v3 = v2 + 1;
            v2 = v3;
        } while (v2 < a1->f0xc8_32);
    }
    v4 = a1->f0x148_32;
    *(ptr_u *)shadow_0 = (void *)a1 + 192;
    if (v4 == 1) {
        if (a1->f0xb0_32 >= 2) {
            v5 = 1;
            do {
                v6 = a1->f0xa8_64 + (uint64_t)v5 * 24;
                sub_14103b9a0(*(uint64_u *)(v6 + 8), shadow_0, *(uint8_t *)(v6 + 16), a1);
                v7 = v5 + 1;
                v5 = v7;
            } while (v5 < a1->f0xb0_32);
        }
    }
    if (a1->f0x140_16 != 0) {
        v8 = (void *)a1 + 192;
    } else {
        v9 = a1->f0xb0_32;
        if (v9 < 2) {
            v8 = (void *)a1 + 192;
        } else if (v9 == 1) {
            v8 = (void *)a1 + 192;
        } else {
            v10 = (void *)a1->f0xa8_64;
            v11 = v9 - 1;
            for (;;) {
                v12 = *(ptr_u *)(v10 + v11 * 24 + 8);
                if (v12->f0x4f_8 == 0 && v12->f0x54_16 == 0) {
                    v8 = (void *)v12 + 16;
                    goto L_b19;
                }
                if ((uint32_t)v11 != 1) {
                    v11 = (uint32_t)v11 - 1;
                } else {
                    break;
                }
            }
            v8 = (void *)a1 + 192;
        }
    }
L_b19:
    sub_14103da60(a1, v8);
    v13 = ((a1->f0x98_8 >> 2) | a1->f0x99_8) & 0x1f;
    *(uint8_t *)shadow_0 = v13;
    if (v13 == 0) {
        return;
    }
    v14 = (void *)a1 + 112;
    shadow_1 = (uint32_t)sub_1410374c0(v14);
    v15 = sub_1410373b0(v14);
    v16 = a1->f0x120_32;
    v17 = a1->f0x94_f32;
    v18 = (void *)a1->f0x110_64;
    shadow_3 = v15;
    if (v16 != 0) {
        v19 = 0;
        do {
            v20 = v19;
            v21 = *(uint64_u *)(v18 + v20);
            if (v21 == 0) goto continue_b25;
            for (;;) {
                v22 = 63 - (uint32_t)(v21 == 0 ? v20 : 63 - clz64(v21));
                *(uint8_t *)(a1->f0x118_64 + ((int64_t)(int32_t)(v19 - (v22 >> 3) + 7) << 4)) = 0;
                v20 = (uint64_t)0x8000000000000000 >> ((uint8_t)v22 & 0x3f);
                if (v21 != v20) {
                    v21 = v21 ^ v20;
                } else {
                    break;
                }
            }
        continue_b25:
            v23 = v19 + 8;
            v19 = v23;
        } while (v19 < v16);
    }
    v24 = v8->f0x8_32;
    if (v24 == 0) {
        v25 = 0;
    } else {
        v26 = 0;
        v27 = v13;
        v28 = 0.0f;
        v29 = v24;
        do {
            v30 = a1->f0x120_32;
            v31 = *(uint64_u *)*(uint64_u *)(v26 + v8->f0x0_64 + 24);
            if (v30 != 0) {
                v32 = (void *)a1->f0x110_64;
                v33 = v30 - 1;
                v34 = (uint32_t)v31 & v33;
                v35 = (void *)a1->f0x108_64;
                v36 = v34;
                v37 = v34;
                v38 = 0;
                while (*(uint8_t *)(v32 + v37) != 0) {
                    v39 = *(uint64_u *)(v35 + (v36 << 3));
                    if (v39 == v31) {
                        if (v37 == -1) break;
                        v40 = (struct s_14103e340_34 *)(((int64_t)v37 << 4) + a1->f0x118_64);
                        goto L_b39;
                    }
                    if (v38 > (int32_t)((v37 - (uint32_t)v39) & v33)) break;
                    v41 = (v37 + 1) & v33;
                    v36 = v41;
                    v37 = v41;
                    v38 = v38 + 1;
                }
            }
            *(uint8_t *)local_78 = 0;
            *(uint32_u *)&local_78[4] = 0;
            *(uint64_u *)&local_78[8] = 0;
            v40 = (struct s_14103e340_34 *)sub_14105c4d0((void *)a1 + 264, &g_14238fea0, v31);
            if (v40 != NULL) {
                *(uint128_u *)v40 = *(uint128_u *)local_78;
            }
        L_b39:
            if (v40 == NULL) goto continue_b58;
            v42 = (void *)(v8->f0x0_64 + v26);
            v43 = *(uint32_u *)(v42 + 8);
            v40->f0x0_8 = v27;
            v44 = (struct s_14103e340_35 *)v40->f0x8_64;
            v40->f0x4_32 = v43;
            if (v44 != NULL) {
                if (*(uint8_t *)shadow_0 == v44->f0x48_8) {
                    v45 = v44->f0x20_32 ^ v43;
                    if ((uint8_t)v45 == 0 && (v45 & 0xf00) == 0 && (v45 & 0xfffff000) == 0) goto L_b53;
                }
                sub_141038cb0(v44, 0);
                AK__MemoryMgr__Free(14) /* likely */;
                v40->f0x8_64 = 0;
                v44 = NULL;
            }
            if (v40->f0x0_8 != 0) {
                v46 = (struct s_14103e340_35 *)AK__MemoryMgr__Malloc(14, 80) /* likely */;
                if (v46 == NULL) {
                    v40->f0x8_64 = (uint64_t)v44;
                } else {
                    v46->f0x20_32 = v40->f0x4_32;
                    v46->f0x28_64 = (uint64_t)v44;
                    v46->f0x30_64 = (uint64_t)v44;
                    v46->f0x38_64 = (uint64_t)v44;
                    v46->f0x40_64 = (uint64_t)v44;
                    v46->f0x48_8 = 0;
                    v46->f0x0_64 = (uint64_t)v44;
                    v46->f0x10_64 = (uint64_t)v44;
                    v46->f0x8_64 = (uint64_t)v44;
                    v46->f0x18_32 = (uint32_t)(uint64_t)v44;
                    v47 = v40->f0x0_8;
                    v40->f0x8_64 = (uint64_t)v46;
                    if ((uint32_t)sub_14103c7b0(v46, *(uint32_u *)&g_14238fe74, v47) != 1) {
                        v48 = (struct s_14103e340_35 *)v40->f0x8_64;
                        if (v48 != NULL) {
                            sub_141038cb0(v48, 0);
                            AK__MemoryMgr__Free(14) /* likely */;
                        }
                        v40->f0x8_64 = 0;
                    }
                }
            }
        L_b53:
            v49 = (struct s_14103e340_35 *)v40->f0x8_64;
            if (v49 != NULL) {
                sub_14103d240(v17 * *(float_u *)(*(uint64_u *)(v42 + 24) + 84), v42, v49);
                if ((a1->f0x98_8 & 0x7c) != 0) {
                    sub_140fe0cd0(*(uint64_u *)&g_142517c20, shadow_1, shadow_3, v49, v49->f0x20_32);
                }
                v28 = v28 + v49->f0x18_f32;
            }
            v27 = *(uint8_t *)shadow_0;
        continue_b58:
            v26 = v26 + 32;
            v29 = v29 - 1;
        } while (v29 != 0);
        v25 = as_u32(v28);
    }
    v50 = a1->f0x124_32;
    v51 = (void *)a1->f0x110_64;
    v52 = 0;
    v53 = v50;
    while (v53 != 0) {
        if (*(uint8_t *)(v51 + v52) != 0) {
            v53 = v53 - 1;
            v54 = (int64_t)(int32_t)v52 << 4;
            if (sub_14103b470(a1->f0x118_64 + v54) == 0) {
                v55 = a1->f0x118_64 + v54 + 8;
                v56 = *(ptr_u *)v55;
                if (v56 != NULL) {
                    sub_141038cb0(v56, 0);
                    AK__MemoryMgr__Free(14) /* likely */;
                    *(uint64_u *)v55 = 0;
                }
                sub_14105cfe0((void *)a1 + 264, v52);
                continue;
            }
        }
        v52 = v52 + 1;
    }
    v57 = *(uint8_t *)shadow_0 & 0x10;
    a1->f0xfc_32 = 1;
    a1->f0xf8_8 = v57;
    v58 = (struct s_14103e340_37 *)sub_14103b470((void *)a1 + 248);
    if (v58 != NULL) {
        v58->f0x18_32 = v25;
        if ((a1->f0x98_8 & 0x7c) != 0) {
            sub_140fe0cd0(*(uint64_u *)&g_142517c20, shadow_1, shadow_3, v58, v58->f0x20_32);
        }
    }
    return;
}
