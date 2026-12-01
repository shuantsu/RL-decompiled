/* sub_140c43f10 @ 0x140c43f10
 * 970 bytes, 55 blocks, 251 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c43f56 sub_140be1f00
 *   0x140c4401a sub_140c33470
 *   0x140c44038 sub_140c3a3b0
 *   0x140c44067 sub_140c39be0
 *   0x140c4408f sub_1403c4d50
 *   0x140c440bf sub_140396550
 *   0x140c440d6 sub_140324820
 *   0x140c440fa sub_1403c4d50
 *   0x140c4412a sub_140396550
 *   0x140c44141 sub_140324820
 *   0x140c44169 (indirect)
 *   0x140c4419d sub_140324820
 *   0x140c441bf sub_140324820
 *   0x140c44204 memmove (import)
 *   0x140c44218 sub_1402d7bd0
 *   0x140c4423e sub_140324c10
 *   0x140c442aa sub_1403a9c70
 *   0x140c442bb (indirect)
 * structure: 26 ifs, 0 switches, 3 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141d80d70 u"Beacon (%s) client (PlayerNetId=0x%016I64X) timed out."
 *   0x141d80de0 u"Beacon (%s) reading from client (PlayerNetId=0x%016I64X) fai..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250ade0 g_14250ade0 read 8
 *   0x14250b2c8 g_14250b2c8 read 8
 * interface:
 *   signature: void sub_140c43f10(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c43f10_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint8_t f0x18_8;
            uint8_t _pad_0x19[3];
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            union { uint32_t f0x20_32; float f0x20_f32; };
            uint8_t _pad_0x24[36];
            uint64_t f0x48_64; /* pointer */
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint8_t _pad_0x58[88];
            uint8_t f0xb0_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint32_t f0x18_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c43f10_0) == 177, "");

struct s_140c43f10_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c43f10_32) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140c43f10_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c43f10_33) == 12, "");

// 0x140c43f10 sub_140c43f10 (970 bytes)
// likely: that there is no result (heuristic)
void sub_140c43f10(struct s_140c43f10_0 *a1, float a2)
{
    void *v1, *v6, *v15, *v16, *v25, *v30, *v32;
    uint32_t v2, v5, v7, v39;
    int32_t v3, v9, v12, v13, v34, v36, v38;
    bool v4;
    uint8_t v8;
    float v10;
    uint64_t v11, v17, v19, v20, v21, v23, v24, v27, v28, v29, v31, v33, v35, v37, v40;
    int64_t v14, v26;
    struct s_140c43f10_33 *v18;
    struct s_140c43f10_32 *v22;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a1 - 96;
    if (a1->f0x10_64 != 0) {
        v2 = a1->f0x18_32;
        if (((uint8_t)v2 & 6) == 4) {
            a1->f0x18_32 = v2 | 1;
            sub_140be1f00(v1);
            shadow_0 = 0xffffffff;
            v3 = a1->f0x50_32;
            v4 = v3 < 1;
            if (v4) {
                shadow_0 = 0xffffffff;
                if (v3 == 0) goto L_b50;
                v5 = 0xffffffff;
            } else {
                v6 = (void *)(a1->f0x48_64 + 96);
                v7 = 0;
                for (;;) {
                    v8 = *(uint8_t *)v6;
                    if (v8 == 3 || v8 == 2) break;
                    v9 = v7 + 1;
                    if (v9 >= v3) {
                        v5 = 0xffffffff;
                        goto L_b10;
                    }
                    v6 = v6 + 184;
                    v7 = v9;
                }
                shadow_0 = v7;
                v5 = v7;
            }
        L_b10:
            v10 = a2 + a1->f0x20_f32;
            a1->f0x20_f32 = v10;
            shadow_3 = v10 > a1->f0x1c_f32 * 0.5f;
            if (!v4) {
                shadow_2 = 1;
                v11 = 0;
                v12 = 0;
                v13 = 1;
                v14 = 0;
                do {
                    v15 = (void *)(a1->f0x48_64 + v11);
                    v16 = v15 + 72;
                    *(float_u *)v16 = a2 + *(float_u *)v16;
                    if ((uint32_t)sub_140c33470(v1, v15) == 0) {
                        v17 = *(uint64_u *)v15;
                        v18 = (struct s_140c43f10_33 *)sub_1403c4d50((void *)a1 + 36, &local_58);
                        if (v18->f0x8_32 == 0) {
                            v19 = (uint64_t)&g_141a682c0;
                        } else {
                            v19 = v18->f0x0_64;
                        }
                        sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) reading from client (PlayerNetId=0x%016I64X) failed.", v19, v17) /* likely */;
                        local_50 = 0;
                        v20 = local_58;
                        if (v20 != 0) {
                            sub_140324820(v20) /* likely */;
                            local_58 = 0;
                        }
                        if (((uint8_t)a1->f0x18_32 & 6) != 4) goto L_b48;
                    } else {
                        if (shadow_3 != 0) {
                            sub_140c3a3b0(v1, *(uint64_u *)(v15 + 80));
                            a1->f0x20_32 = 0;
                        }
                        if ((a1->f0xb0_8 & 1) != 0 && v5 == -1 && *(uint8_t *)(v15 + 96) == 1) {
                            sub_140c39be0(v1, *(uint8_t *)(v15 + 97), *(uint32_u *)(v15 + 100), v15);
                            shadow_0 = v12;
                        }
                        if (!(*(float_u *)v16 > a1->f0x1c_f32)) goto continue_b49;
                        v21 = *(uint64_u *)v15;
                        v22 = (struct s_140c43f10_32 *)sub_1403c4d50((void *)a1 + 36, &local_68);
                        if (v22->f0x8_32 == 0) {
                            v23 = (uint64_t)&g_141a682c0;
                        } else {
                            v23 = v22->f0x0_64;
                        }
                        sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) client (PlayerNetId=0x%016I64X) timed out.", v23, v21) /* likely */;
                        local_60 = 0;
                        v24 = local_68;
                        if (v24 != 0) {
                            sub_140324820(v24) /* likely */;
                            local_68 = 0;
                        }
                        if (((uint8_t)a1->f0x18_32 & 6) != 4) goto L_b48;
                    }
                    *(uint64_u *)v15 = 0;
                    v25 = *(ptr_u *)&g_14250ade0;
                    VCALL(v25, 9)(v25, *(uint64_u *)(v15 + 80)) /* likely */;
                    v26 = v13;
                    if (v14 < v26) {
                        v27 = v11;
                        v28 = v26 - v14;
                        do {
                            v29 = a1->f0x48_64 + v27;
                            *(uint64_u *)(v29 + 168) = 0;
                            v30 = (void *)(v29 + 160);
                            v31 = *(uint64_u *)v30;
                            if (v31 != 0) {
                                sub_140324820(v31) /* likely */;
                                *(uint64_u *)v30 = 0;
                            }
                            *(uint64_u *)(v29 + 56) = 0;
                            v32 = (void *)(v29 + 48);
                            v33 = *(uint64_u *)v32;
                            if (v33 != 0) {
                                sub_140324820(v33) /* likely */;
                                *(uint64_u *)v32 = 0;
                            }
                            v27 = v27 + 184;
                            v28 = v28 - 1;
                        } while (v28 != 0);
                        v13 = shadow_2;
                    }
                    v34 = ~v12 + a1->f0x50_32;
                    if (v34 != 0) {
                        v35 = a1->f0x48_64;
                        memmove(v35 + v11, v26 * 184 + v35, (int64_t)v34 * 184) /* likely */;
                    }
                    a1->f0x50_32 = a1->f0x50_32 - 1;
                    v36 = (uint32_t)sub_1402d7bd0(a1->f0x50_32, a1->f0x54_32, 184);
                    if ((uint32_t)v36 != a1->f0x54_32) {
                        a1->f0x54_32 = v36;
                        v37 = a1->f0x48_64;
                        if (v37 != 0 || v36 >= 1) {
                            a1->f0x48_64 = sub_140324c10(v37, (uint32_t)(v36 * 184), 8) /* likely */;
                        }
                    }
                    v12 = v12 - 1;
                    v13 = v13 - 1;
                    v14 = v14 - 1;
                    v11 = v11 - 184;
                L_b48:
                continue_b49:
                    v38 = v12 + 1;
                    v39 = v13 + 1;
                    shadow_2 = v39;
                    v11 = v11 + 184;
                    v5 = shadow_0;
                    v12 = v38;
                    v13 = v39;
                    v14 = v14 + 1;
                } while (v12 < (int32_t)a1->f0x50_32);
            }
        L_b50:
            a1->f0x18_32 = a1->f0x18_32 & 0xfffffffe;
        }
    }
    if (a1->f0x10_64 != 0 && (a1->f0x18_8 & 2) != 0) {
        v40 = *(uint64_u *)(*(uint64_u *)v1 + 536);
        ((fn_t)v40)(v1, sub_1403a9c70(v1, *(uint64_u *)&g_14250b2c8, 0), 0, 0) /* likely */;
    }
    return;
}
