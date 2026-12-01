/* sub_1402adb30 @ 0x1402adb30
 * 1111 bytes, 29 blocks, 250 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402add7b (indirect)
 *   0x1402ade88 (indirect)
 *   0x1402adf58 (indirect)
 * structure: 15 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423afe60 g_1423afe60 read 8
 *   0x1423afe68 g_1423afe68 read 8
 * interface:
 *   signature: i64@rax sub_1402adb30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402adb30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint64_t f0x450_64;
    uint64_t f0x458_64;
    uint32_t f0x460_32;
    union { uint32_t f0x464_32; float f0x464_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402adb30_0) == 1128, "");

struct s_1402adb30_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402adb30_1) == 60, "");

struct s_1402adb30_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402adb30_2) == 60, "");

struct s_1402adb30_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[36];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[28];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402adb30_32) == 80, "");

// 0x1402adb30 sub_1402adb30 (1111 bytes)
// likely: the result (heuristic)
uint64_t sub_1402adb30(struct s_1402adb30_0 *a1, struct s_1402adb30_1 *a2, struct s_1402adb30_2 *a3)
{
    int32_t v1, v29, v44, v53;
    void *v2, *v11, *v23, *v28, *v41, *v47, *v48, *v50, *v55, *v56;
    int64_t v3, v32;
    float v4, v5, v6, v12, v13, v14, v15, v16, v17, v18, v24, v25, v26, v27, v33, v34, v35, v36, v37,
        v38, v39, v40;
    uint128_t v7, v8, v9, v10, v19, v20, v21, v22;
    struct s_1402adb30_32 *v30;
    uint32_t v31, v45, v54;
    uint64_t v42, v43, v46, v49, v51, v52, v57, v58;
    uint8_t local_38[16];
    uint8_t local_28[16];

    v1 = a1->f0x460_32 - 1;
    if (v1 >= 0) {
        *(uint32_u *)&local_38[12] = 0;
        *(uint32_u *)&local_28[12] = 0;
        v2 = (void *)a1 + ((int64_t)v1 * 272 + 40);
        v3 = v1;
        do {
            v4 = *(float_u *)(v2 - 20);
            v5 = *(float_u *)(v2 - 24);
            v6 = *(float_u *)(v2 - 16);
            v7 = insert128(*(uint128_u *)local_38, as_u32(v5 * a2->f0x0_f32 + v4 * a2->f0x4_f32 + v6 * a2->f0x8_f32 + a2->f0x30_f32), 0, 32);
            v8 = insert128(v_shuffle32x4(v7, v7, 1, 0, 6, 7), as_u32(v5 * a2->f0x10_f32 + v4 * a2->f0x14_f32 + v6 * a2->f0x18_f32 + a2->f0x34_f32), 0, 32);
            v9 = insert128(v_shuffle32x4(v8, v8, 2, 1, 4, 7), as_u32(v5 * a2->f0x20_f32 + v4 * a2->f0x24_f32 + v6 * a2->f0x28_f32 + a2->f0x38_f32), 0, 32);
            v10 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
            v11 = v2 + 24;
            *(uint128_u *)v11 = v10;
            v12 = *(float_u *)(v2 - 4);
            v13 = *(float_u *)(v2 - 8);
            v14 = v12 * a3->f0x14_f32;
            v15 = v12 * a3->f0x4_f32;
            v16 = *(float_u *)v2;
            v17 = v12 * a3->f0x24_f32;
            v18 = v16 * a3->f0x8_f32;
            *(uint128_u *)local_38 = v10;
            v19 = insert128(*(uint128_u *)local_28, as_u32(v15 + v13 * a3->f0x0_f32 + v18 + a3->f0x30_f32), 0, 32);
            v20 = insert128(v_shuffle32x4(v19, v19, 1, 0, 6, 7), as_u32(v14 + v13 * a3->f0x10_f32 + v16 * a3->f0x18_f32 + a3->f0x34_f32), 0, 32);
            v21 = insert128(v_shuffle32x4(v20, v20, 2, 1, 4, 7), as_u32(v13 * a3->f0x20_f32 + v17 + v16 * a3->f0x28_f32 + a3->f0x38_f32), 0, 32);
            v22 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
            v23 = v2 + 8;
            *(uint128_u *)v23 = v22;
            v24 = *(float_u *)(v2 + 28) - *(float_u *)(v2 + 12);
            v25 = *(float_u *)(v2 + 32) - *(float_u *)(v2 + 16);
            *(uint128_u *)local_28 = v22;
            v26 = v24 * *(float_u *)(v2 + 44) + (*(float_u *)v11 - *(float_u *)v23) * *(float_u *)(v2 + 40);
            v27 = v25 * *(float_u *)(v2 + 48);
            v28 = v2 + 160;
            *(uint32_u *)v28 = *(uint32_u *)v28 + 1;
            *(float_u *)(v2 + 88) = v26 + v27;
            v3 = v3 - 1;
            v2 = v2 - 272;
        } while (v3 > -1);
    }
    v29 = a1->f0x460_32 - 1;
    if (v29 < 0) {
        return (uint32_t)v1;
    }
    v30 = (void *)a1 + ((int64_t)v29 * 272 + 88);
    v31 = v29;
    v32 = v29;
    do {
        v33 = a1->f0x464_f32;
        v34 = v30->f0x28_f32;
        if (v33 >= v34) {
            v35 = *(float_u *)((void *)v30 - 40) - (*(float_u *)((void *)v30 - 24) - v34 * *(float_u *)((void *)v30 - 8));
            v36 = v35 * v35;
            v37 = *(float_u *)((void *)v30 - 36) - (*(float_u *)((void *)v30 - 20) - v34 * *(float_u *)((void *)v30 - 4));
            v38 = *(float_u *)((void *)v30 - 32) - (*(float_u *)((void *)v30 - 16) - v34 * v30->f0x0_f32);
            v39 = v38 * v38;
            v40 = v37 * v37 + v36 + v39;
            if (!(v40 > v33 * v33)) {
                v41 = *(ptr_u *)&g_1423afe68;
                if (v41 == NULL) goto continue_b25;
                v41 = (void *)((fn_t)v41)((void *)v30 - 72, a1->f0x450_64, a1->f0x458_64, v40) /* likely */;
                goto continue_b25;
            }
            v42 = v30->f0x48_64;
            if (v42 != 0) {
                v43 = *(uint64_u *)&g_1423afe60;
                if (v43 != 0) {
                    ((fn_t)v43)(v42, v39, v36, v40) /* likely */;
                    v30->f0x48_64 = 0;
                }
            }
            v44 = a1->f0x460_32;
            v45 = v44 - 1;
            if (v31 == v45) {
                v41 = (void *)(uint64_t)v45;
                a1->f0x460_32 = a1->f0x460_32 - 1;
                goto continue_b25;
            }
            v46 = (int64_t)v44 * 272;
            v47 = (void *)v30 - 72;
            v48 = (void *)a1 - 256 + v46;
            v49 = 2;
            do {
                v41 = v47 + 128;
                v50 = v48 + 128;
                *(uint128_u *)v47 = *(uint128_u *)v48;
                *(uint128_u *)(v47 + 16) = *(uint128_u *)(v48 + 16);
                *(uint128_u *)(v47 + 32) = *(uint128_u *)(v48 + 32);
                *(uint128_u *)(v47 + 48) = *(uint128_u *)(v48 + 48);
                *(uint128_u *)(v47 + 64) = *(uint128_u *)(v48 + 64);
                *(uint128_u *)(v47 + 80) = *(uint128_u *)(v48 + 80);
                *(uint128_u *)(v47 + 96) = *(uint128_u *)(v48 + 96);
                *(uint128_u *)(v47 + 112) = *(uint128_u *)(v48 + 112);
                v47 = v41;
                v48 = v50;
                v49 = v49 - 1;
            } while (v49 != 0);
        } else {
            v51 = v30->f0x48_64;
            if (v51 != 0) {
                v52 = *(uint64_u *)&g_1423afe60;
                if (v52 != 0) {
                    ((fn_t)v52)(v51) /* likely */;
                    v30->f0x48_64 = 0;
                }
            }
            v53 = a1->f0x460_32;
            v54 = v53 - 1;
            if (v31 == v54) {
                v41 = (void *)(uint64_t)v54;
                a1->f0x460_32 = a1->f0x460_32 - 1;
                goto continue_b25;
            }
            v46 = (int64_t)v53 * 272;
            v55 = (void *)v30 - 72;
            v56 = (void *)a1 - 256 + v46;
            v57 = 2;
            do {
                v41 = v55 + 128;
                v50 = v56 + 128;
                *(uint128_u *)v55 = *(uint128_u *)v56;
                *(uint128_u *)(v55 + 16) = *(uint128_u *)(v56 + 16);
                *(uint128_u *)(v55 + 32) = *(uint128_u *)(v56 + 32);
                *(uint128_u *)(v55 + 48) = *(uint128_u *)(v56 + 48);
                *(uint128_u *)(v55 + 64) = *(uint128_u *)(v56 + 64);
                *(uint128_u *)(v55 + 80) = *(uint128_u *)(v56 + 80);
                *(uint128_u *)(v55 + 96) = *(uint128_u *)(v56 + 96);
                *(uint128_u *)(v55 + 112) = *(uint128_u *)(v56 + 112);
                v55 = v41;
                v56 = v50;
                v57 = v57 - 1;
            } while (v57 != 0);
        }
        *(uint128_u *)v41 = *(uint128_u *)v50;
        v58 = v46 + (uint64_t)a1;
        *(uint64_u *)(v58 - 112) = 0;
        *(uint64_u *)(v58 - 100) = 0;
        *(uint8_t *)(v58 - 104) = 0;
        *(uint32_u *)(v58 - 92) = 0;
        *(uint32_u *)(v58 - 72) = 0;
        a1->f0x460_32 = a1->f0x460_32 - 1;
    continue_b25:
        v32 = v32 - 1;
        v30 = (void *)v30 - 272;
        v31 = v31 - 1;
    } while (v32 > -1);
    return (uint64_t)v41;
}
