/* sub_1407dc250 @ 0x1407dc250
 * 1040 bytes, 51 blocks, 249 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407dc388 sqrt (import)
 *   0x1407dc438 sub_1407d1620
 *   0x1407dc446 sub_14079b190
 *   0x1407dc484 sub_1407fb280
 *   0x1407dc4e4 sub_140324820
 *   0x1407dc516 sub_1407a8ac0
 *   0x1407dc537 sub_1403963c0
 *   0x1407dc566 sub_1407eebe0
 *   0x1407dc588 sub_1403963c0
 *   0x1407dc5a8 sub_1407efc90
 *   0x1407dc5dc sub_1407da240
 *   0x1407dc607 sub_1407f0530
 * structure: 29 ifs, 0 switches, 7 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141c9fba8 u"Removed %i verts."
 *   0x141c9fbd0 u"Re-Added %i verts."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422dbfc8 g_1422dbfc8 read 4
 *   0x1422dbfd4 g_1422dbfd4 read 4
 *   0x1422dbfdc g_1422dbfdc read 4
 *   0x1422dbffc g_1422dbffc read 4
 *   0x1422dc000 g_1422dc000 read 4
 *   0x1422dc078 g_1422dc078 read 4
 *   0x1422dc098 g_1422dc098 read 4
 *   0x1422dc09c g_1422dc09c read 4
 *   0x1424fe0d4 g_1424fe0d4 read 4
 *   0x1424fe0d8 g_1424fe0d8 read 4
 *   0x1424fe1f0 g_1424fe1f0 read|write 8
 * interface:
 *   signature: i32@rax sub_1407dc250(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv)
 */
struct s_1407dc250_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* struct s_1407dc250_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407dc250_0) == 216, "");

struct s_1407dc250_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407dc250_33 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_1407dc250_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407dc250_32) == 24, "");

struct s_1407dc250_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[76];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407dc250_33) == 112, "");

struct s_1407fb280_1; /* likely: accessed elsewhere (types.h) */

struct s_1407fb280_2; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1407dc250 sub_1407dc250 (1040 bytes)
// likely: the result (heuristic)
int32_t sub_1407dc250(struct s_1407dc250_0 *a1)
{
    uint32_t v1, v28, v29, v36, v39;
    struct s_1407dc250_32 *v2, *v35, *v38, *v41, *v43, *v46;
    int32_t v3, v4, v31, v32, v33, v42, v44;
    struct s_1407dc250_33 *v5, *v45;
    uint128_t v6, v17;
    uint64_t v7, v26, v34, v37, v40;
    float v8, v9, v10, v11, v12, v13, v14, v15, v18, v19, v20, v21, v22, v23, v24;
    double v16;
    struct s_1407fb280_1 *v25, *v27;
    struct s_1407fb280_2 *v30;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint8_t local_a8[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (*(uint32_u *)&g_1422dbfd4 == 0 || *(uint32_u *)&g_1424fe0d4 != 0 || *(uint32_u *)&g_1422dbfdc == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_1407dc250_32 *)a1->f0xd0_64;
        v3 = 0;
        while (v2 != NULL) {
            v4 = *(uint32_u *)&g_1422dc098;
            if (v3 >= v4 && v4 > -1) break;
            v5 = (struct s_1407dc250_33 *)v2->f0x0_64;
            *(ptr_u *)&g_1424fe1f0 = v5;
            v2 = (struct s_1407dc250_32 *)v2->f0x10_64;
            v6 = *(uint128_u *)((void *)v5 + 88);
            v7 = v5->f0x68_64;
            v8 = as_f32((uint32_t)v_shuffle32x4(v6, v6, 3, 3, 7, 7));
            v9 = (v8 - as_f32((uint32_t)v6)) * 0.5f;
            *(uint64_u *)local_a8 = v7;
            v10 = as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 5, 5));
            v11 = (as_f32((uint32_t)v7) - v10) * 0.5f;
            v12 = *(float_u *)&local_a8[4];
            v13 = as_f32((uint32_t)v_shuffle32x4(v6, v6, 2, 2, 6, 6));
            v14 = (v12 - v13) * 0.5f;
            v15 = v11 * v11 + v9 * v9 + v14 * v14;
            v16 = (double)v15;
            if (0.0 > v16) {
                v17 = sqrt(v16, insert128((uint128_t)v7, as_u32(v15), 0, 32)) /* likely */;
            } else {
                v17 = v_fsqrt64x2((uint128_t)as_u64(v16));
            }
            v18 = (float)as_f64((uint64_t)v17);
            v19 = as_f32((uint32_t)v6) - v18;
            v20 = v10 - v18;
            v21 = v13 - v18;
            v22 = (v8 + v18 - v19) * 0.5f;
            v23 = (as_f32((uint32_t)v7) + v18 - v20) * 0.5f;
            v24 = (v12 + v18 - v21) * 0.5f;
            local_e8 = as_u32(v22);
            local_e4 = as_u32(v23);
            local_e0 = as_u32(v24);
            local_d8 = as_u32(v22 + v19);
            local_d4 = as_u32(v23 + v20);
            local_d0 = as_u32(v24 + v21);
            local_c8 = 0;
            *(uint64_u *)local_c0 = 0;
            sub_1407d1620(a1, &local_d8, &local_e8, &local_c8, 0, 1, 0, 0, 0);
            sub_14079b190(local_c8, *(uint32_u *)local_c0);
            v25 = *(ptr_u *)&g_1424fe1f0;
            shadow_1 = (uint64_t)v25;
            if (*(int32_u *)local_c0 >= 1) {
                v26 = 0;
                v27 = v25;
                v28 = 0;
                v29 = 0;
                for (;;) {
                    v30 = *(ptr_u *)(v26 + local_c8);
                    if ((void *)v30 == v25) goto continue_b19;
                    v27 = (struct s_1407fb280_1 *)sub_1407fb280(a1, v27, v30);
                    if (v27 == NULL) {
                        v27 = *(ptr_u *)&g_1424fe1f0;
                    } else {
                        v31 = v3 + 1;
                        *(ptr_u *)&g_1424fe1f0 = v27;
                        v32 = *(uint32_u *)&g_1422dc098;
                        if (v31 < v32) {
                            v3 = v31;
                            v29 = 1;
                        } else {
                            if (v32 > -1) {
                                v3 = v31;
                                break;
                            }
                            v3 = v31;
                            v29 = 1;
                        }
                    }
                    v25 = (struct s_1407fb280_1 *)shadow_1;
                continue_b19:
                    v33 = v28 + 1;
                    if (v33 >= *(int32_u *)local_c0) {
                        if (v29 == 0) goto L_b22;
                        break;
                    }
                    v26 = v26 + 8;
                    v28 = v33;
                }
                v2 = (struct s_1407dc250_32 *)a1->f0xd0_64;
            }
        L_b22:
            *(uint64_u *)local_c0 = 0;
            v34 = local_c8;
            if (v34 != 0) {
                sub_140324820(v34) /* likely */;
                local_c8 = 0;
            }
        }
        if (*(uint32_u *)&g_1422dc000 != 0) {
            v35 = (struct s_1407dc250_32 *)a1->f0xd0_64;
            v36 = 0;
            while (v35 != NULL) {
                sub_1407a8ac0(a1, v35->f0x0_64, /*out rax*/ &v37);
                v36 = v36 + (uint32_t)v37;
                v35 = (struct s_1407dc250_32 *)v35->f0x10_64;
            }
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Re-Added %i verts.", v36) /* likely */;
        }
        if (*(uint32_u *)&g_1424fe0d8 == 0 || *(uint32_u *)&g_1422dbffc != 0) {
            v38 = (struct s_1407dc250_32 *)a1->f0xd0_64;
            v39 = 0;
            while (v38 != NULL) {
                sub_1407eebe0(a1, v38->f0x0_64, /*out rax*/ &v40);
                v39 = v39 + (uint32_t)v40;
                v38 = (struct s_1407dc250_32 *)v38->f0x10_64;
            }
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Removed %i verts.", v39) /* likely */;
        }
        if (*(uint32_u *)&g_1422dc09c != 0) {
            v41 = (struct s_1407dc250_32 *)a1->f0xd0_64;
            while (v41 != NULL) {
                sub_1407efc90(a1, v41->f0x0_64);
                v41 = (struct s_1407dc250_32 *)v41->f0x10_64;
            }
        }
        v42 = *(uint32_u *)&g_1422dbfc8;
        if (v42 >= 0) {
            v43 = (struct s_1407dc250_32 *)a1->f0xd0_64;
            v44 = v42;
            while (v43 != NULL) {
                v45 = (struct s_1407dc250_33 *)v43->f0x0_64;
                v43 = (struct s_1407dc250_32 *)v43->f0x10_64;
                if ((int32_t)v45->f0x18_32 > v44) {
                    sub_1407da240(v45);
                    v44 = *(uint32_u *)&g_1422dbfc8;
                }
            }
        }
        if (*(uint32_u *)&g_1422dc078 != 0) {
            v46 = (struct s_1407dc250_32 *)a1->f0xd0_64;
            while (v46 != NULL) {
                sub_1407f0530(a1, v46->f0x0_64);
                v46 = (struct s_1407dc250_32 *)v46->f0x10_64;
            }
        }
        v1 = v3;
    }
    return v1;
}
