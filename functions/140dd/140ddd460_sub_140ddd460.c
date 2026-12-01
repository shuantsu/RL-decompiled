/* sub_140ddd460 @ 0x140ddd460
 * 1549 bytes, 58 blocks, 338 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ddd47e sub_14039caf0
 *   0x140ddd490 sub_140397a90
 *   0x140ddd4b6 sub_140396550
 *   0x140ddd4ca sub_140498d70
 *   0x140ddd4d6 sub_1406d91f0
 *   0x140ddd4db sub_140dde190
 *   0x140ddd4ea sub_140ce8a10
 *   0x140ddd4f2 sub_140ce9fe0
 *   0x140ddd517 sub_1406b8c00
 *   0x140ddd523 sub_1406bc870
 *   0x140ddd545 sub_1403c3700
 *   0x140ddd555 sub_1403ada40
 *   0x140ddd581 sub_1403b9410
 *   0x140ddd58d sub_14039caf0
 *   0x140ddd59f sub_140397a90
 *   0x140ddd5b1 sub_14039caf0
 *   0x140ddd5c3 sub_140397a90
 *   0x140ddd5da sub_14039caf0
 *   0x140ddd5ec sub_140397a90
 *   0x140ddd675 QueryPerformanceCounter (import)
 *   0x140ddd6b4 QueryPerformanceCounter (import)
 *   0x140ddd6ff sub_1403963c0
 *   0x140ddd70e (indirect)
 *   0x140ddd722 sub_1403963c0
 *   0x140ddd731 sub_1402dc630
 *   0x140ddd742 sub_14094bd50
 *   0x140ddd753 sub_14094bd50
 *   0x140ddd772 sub_1403a9c70
 *   0x140ddd783 (indirect)
 *   0x140ddd79b (indirect)
 *   0x140ddd7b1 sub_140643a20
 *   0x140ddd7e3 sub_140407b60
 *   0x140ddd7ef sub_140408410
 *   0x140ddd820 sub_140300bd0
 *   0x140ddd898 sub_1403ad9a0
 *   0x140ddd8a4 sub_1403ae6f0
 *   0x140ddd938 sub_1403ad9a0
 *   0x140ddd944 sub_1403ae6f0
 *   0x140ddd98f Sleep (import)
 *   0x140ddd9a1 sub_1402d9050
 *   0x140ddd9b1 QueryPerformanceCounter (import)
 *   0x140ddd9fe sub_140324c10
 *   0x140ddda21 memcpy (import)
 *   0x140ddda32 sub_1402d59c0
 *   0x140ddda47 sub_140324820
 * structure: 34 ifs, 0 switches, 6 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141e4b3b0 u"ForceMinimalShaderCompilation"
 *   0x141e4b3f0 u"*** Forcing Minimal Shader Compiling"
 *   0x141e4b440 u"Startup_LoadGlobalShaders"
 *   0x141e4b480 u"engine-ini:Engine.Engine.GameEngine"
 *   0x141e4b4c8 u"nosound"
 *   0x141e4b4d8 u"FORCESOUND"
 *   0x141e4b4f0 u"NoTextureStreaming"
 *   0x141e4b518 u"Initializing Engine..."
 *   0x141e4b548 u"Initializing Engine Completed"
 *   0x141e4b588 u"Startup_Total"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b1450 g_1422b1450 read 8
 *   0x1422b14f8 g_1422b14f8 write 4
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1422d1668 g_1422d1668 write 4
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e3c g_1423b8e3c write 4
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423b8ed8 g_1423b8ed8 read 4
 *   0x1423c1718 g_1423c1718 read 4
 *   0x1423d18b0 g_1423d18b0 read 8
 *   0x1423d18b8 g_1423d18b8 write 8
 *   0x142471e78 g_142471e78 read|write 8
 *   (10 more)
 * interface:
 *   signature: i32@rax sub_140ddd460(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, rsi, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ddd460_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140ddd460_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    union { uint64_t f0x20_64; double f0x20_f64; };
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ddd460_0) == 52, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1403ab3f0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_140ddd460_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint32_t f0x450_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ddd460_32) == 1108, "");

struct s_140ddd460_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2120];
    uint32_t f0x848_32;
    uint32_t f0x84c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ddd460_33) == 2128, "");

struct s_140ddd460_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2120];
    uint32_t f0x848_32;
    uint8_t _pad_0x84c[4];
    uint32_t f0x850_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ddd460_34) == 2132, "");

struct s_140ddd460_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1108];
    uint32_t f0x454_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ddd460_35) == 1112, "");

struct s_140ddd460_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1108];
    uint32_t f0x454_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ddd460_36) == 1112, "");

struct s_140ddd460_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2344];
    uint32_t f0x928_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ddd460_37) == 2348, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14094bd50_0; /* likely: accessed elsewhere (types.h) */

struct s_140ddd460_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ddd460_38) == 8, "");

struct s_140ddd460_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ddd460_39) == 20, "");

struct s_140ddd460_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ddd460_40) == 24, "");

struct s_140ddd460_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140ddd460_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ddd460_41) == 88, "");

struct s_140ddd460_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ddd460_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ddd460_42) == 136, "");

struct s_140ddd460_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[100];
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ddd460_43) == 101, "");

struct s_140ddd460_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ddd460_44) == 24, "");

struct s_140ddd460_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140ddd460_46 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ddd460_45) == 88, "");

struct s_140ddd460_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ddd460_46 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ddd460_46) == 136, "");

struct s_1402d5a90_0; /* likely: accessed elsewhere (types.h) */

// 0x140ddd460 sub_140ddd460 (1549 bytes)
// likely: the result (heuristic)
int32_t sub_140ddd460(struct s_140ddd460_0 *a1)
{
    struct s_1403ab3f0_0 *v1;
    struct s_1403b9410_0 *v2;
    struct s_1403b9410_1 *v3;
    uint64_t v4, v5, v8, v9, v10, v14, v16, v17, v20, v26, v32, v38, v40;
    struct s_140ddd460_33 *v6;
    struct s_140ddd460_34 *v7;
    void *v11, *v15, *v18, *v21, *v22;
    struct s_14094bd50_0 *v12;
    struct s_140ddd460_38 *v13;
    int32_t v19, v23, v25, v31, v39;
    uint32_t v24;
    struct s_140ddd460_40 *v27;
    struct s_140ddd460_41 *v28;
    struct s_140ddd460_42 *v29;
    struct s_140ddd460_43 *v30;
    struct s_140ddd460_44 *v33;
    struct s_140ddd460_46 *v34;
    double v35;
    struct s_1402d5a90_0 *v36;
    uint128_t v37;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if ((uint32_t)sub_140397a90(sub_14039caf0(), u"ForceMinimalShaderCompilation", 0) != 0) {
        *(uint32_u *)&g_1424f72b8 = 1;
        sub_140396550(*(uint64_u *)&g_1423b8e70, 760, u"*** Forcing Minimal Shader Compiling") /* likely */;
    }
    if (*(uint32_u *)&g_1424f69cc == 0) {
        sub_140498d70(*(uint32_u *)&g_1422c2a40);
        sub_1406d91f0(u"Startup_LoadGlobalShaders");
    }
    sub_140dde190();
    *(uint32_u *)&g_1422b14f8 = 0;
    sub_140ce8a10();
    sub_140ce9fe0();
    if (*(uint32_u *)&g_1423b8e00 == 0) {
        v1 = *(ptr_u *)&g_1424fb838;
        if (v1 == NULL) {
            *(uint64_u *)&g_1424fb838 = sub_1406b8c00(u"Engine");
            sub_1406bc870();
            v1 = *(ptr_u *)&g_1424fb838;
        }
        v2 = (struct s_1403b9410_0 *)sub_1403c3700(v1, 0, u"engine-ini:Engine.Engine.GameEngine", 0, 0, 0);
        *(uint64_u *)shadow_0 = 0;
        v3 = (struct s_1403b9410_1 *)sub_1403ada40();
        *(uint64_u *)&g_1424fb810 = sub_1403b9410(v2, v3, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    }
    if ((uint32_t)sub_140397a90(sub_14039caf0(), u"nosound", 0) != 0) {
        v4 = *(uint64_u *)&g_1424fb810 + 1104;
        *(uint32_u *)v4 = *(uint32_u *)v4 & 0xffffffdf;
    } else if (*(uint32_u *)&g_1423b8ed8 != 0) {
        if ((uint32_t)sub_140397a90(sub_14039caf0(), u"FORCESOUND", 0) == 0) {
            v5 = *(uint64_u *)&g_1424fb810 + 1104;
            *(uint32_u *)v5 = *(uint32_u *)v5 & 0xffffffdf;
        }
    }
    if ((uint32_t)sub_140397a90(sub_14039caf0(), u"NoTextureStreaming", 0) != 0) {
        *(uint32_u *)&g_1422d1668 = 0;
    }
    v6 = *(ptr_u *)&g_1424fb810;
    v6->f0x84c_32 = (uint64_t)(int32_t)v6->f0x848_32 / 272;
    v7 = *(ptr_u *)&g_1424fb810;
    v8 = (int32_t)v7->f0x848_32;
    v7->f0x850_32 = v8 / 368;
    v9 = *(uint64_u *)&g_1424fb810 + 1108;
    *(uint32_u *)v9 = *(uint32_u *)v9 & 0xfffffffb;
    v10 = *(uint64_u *)&g_1424fb810 + 1108;
    *(uint32_u *)v10 = *(uint32_u *)v10 & 0xfffffff7;
    QueryPerformanceCounter(shadow_0, mulhi_u64(v8, 0x642c8590b21642c9), v7) /* likely */;
    *(double_u *)&g_1423d18b8 = (double)*(int64_u *)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
    a1->f0x28_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x18_64 = 0;
    QueryPerformanceCounter(shadow_0) /* likely */;
    a1->f0x30_32 = *(uint32_u *)shadow_0;
    *(uint32_u *)(*(uint64_u *)&g_1424fb810 + 2344) = 30;
    a1->f0x28_64 = (int32_t)f32_to_i32_trunc(as_f32((uint32_t)v_fconvert64to32x2((uint128_t)as_u64(a1->f0x20_f64 / *(double_u *)&g_1422b1450))));
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Initializing Engine...") /* likely */;
    v11 = *(ptr_u *)&g_1424fb810;
    VCALL(v11, 79)(v11) /* likely */;
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Initializing Engine Completed") /* likely */;
    *(uint32_u *)&g_1423b8e3c = 1;
    sub_1402dc630();
    v12 = *(ptr_u *)&g_1424ffc98;
    if (v12 != NULL) {
        if (sub_14094bd50(v12) != 0) {
            v13 = (struct s_140ddd460_38 *)sub_14094bd50(*(uint64_u *)&g_1424ffc98);
            v14 = *(uint64_u *)(v13->f0x0_64 + 536);
            ((fn_t)v14)(v13, sub_1403a9c70(v13, *(uint64_u *)&g_1424fc178, 0), 0, 0) /* likely */;
        }
    }
    v15 = *(ptr_u *)&g_142511828;
    VCALL(v15, 5)(v15, 0.0, 1, 0) /* likely */;
    if (*(uint32_u *)&g_1423b8e00 == 0) {
        sub_140643a20(1, 3);
    }
    for (;;) {
        v16 = *(uint64_u *)&g_1424f3338;
        if (v16 == 0) {
            *(uint64_u *)&g_1424f3338 = sub_140407b60(u"Engine");
            sub_140408410();
            v16 = *(uint64_u *)&g_1424f3338;
        }
        local_58 = v16;
        *(uint32_u *)local_50 = 0xffffffff;
        local_48 = *(uint32_u *)&g_1423c1718 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
        sub_140300bd0(&local_58);
        v17 = local_48 | 0x200;
        v18 = (void *)local_58;
        v19 = *(uint32_u *)local_50;
        v20 = *(uint64_u *)&g_1424f1f68;
        v21 = *(ptr_u *)&g_1424f1f60;
        v22 = *(ptr_u *)&g_142471e78;
        if (v19 >= 0) {
            if (v19 >= (int32_t)v20) {
                v23 = v19;
            } else if (((uint8_t)(*(uint32_u *)(*(uint64_u *)(v21 + ((int64_t)v19 << 3)) + 16) >> 9) & 1) == 0) {
                v23 = v19;
            } else {
                v24 = v19;
                for (;;) {
                    v25 = v24 + 1;
                    if (v25 >= (int32_t)v20) {
                        v23 = v25;
                        break;
                    }
                    v26 = (int64_t)v25 << 3;
                    v27 = *(ptr_u *)(v21 + v26);
                    if (v27 == NULL || (v27->f0x10_64 & v17) != 0) {
                        v24 = v25;
                        continue;
                    }
                    if (v22 == NULL) {
                        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                        sub_1403ae6f0();
                        v22 = *(ptr_u *)&g_142471e78;
                        v21 = *(ptr_u *)&g_1424f1f60;
                        v20 = *(uint64_u *)&g_1424f1f68;
                    }
                    if (v18 == v22) {
                        v23 = v25;
                        break;
                    }
                    v28 = *(ptr_u *)(v21 + v26);
                    if (v18 == NULL) {
                        v23 = v25;
                        break;
                    }
                    v29 = (struct s_140ddd460_42 *)v28->f0x50_64;
                    if (v29 == NULL) {
                        v24 = v25;
                        continue;
                    }
                    for (;;) {
                        if (v29 == v18) {
                            v23 = v25;
                            goto break_b37;
                        }
                        v29 = (struct s_140ddd460_42 *)v29->f0x80_64;
                        if (v29 == NULL) {
                            v24 = v25;
                            break;
                        }
                    }
                }
            }
            for (;;) {
            break_b37:
                if (v23 < 0 || v23 >= (int32_t)v20) break;
                v30 = *(ptr_u *)(v21 + ((int64_t)v23 << 3));
                if (v30->f0x64_8 == 1) goto continue_140ddd98f;
                for (;;) {
                    v31 = v23 + 1;
                    if (v31 >= (int32_t)v20) {
                        v23 = v31;
                        break;
                    }
                    v32 = (int64_t)v31 << 3;
                    v33 = *(ptr_u *)(v21 + v32);
                    if (v33 == NULL || (v33->f0x10_64 & v17) != 0) {
                        v23 = v31;
                        continue;
                    }
                    if (v22 == NULL) {
                        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                        sub_1403ae6f0();
                        v22 = *(ptr_u *)&g_142471e78;
                        v21 = *(ptr_u *)&g_1424f1f60;
                        v20 = *(uint64_u *)&g_1424f1f68;
                    }
                    if (v18 == v22 || v18 == NULL) {
                        v23 = v31;
                        break;
                    }
                    v34 = *(ptr_u *)(*(uint64_u *)(v21 + v32) + 80);
                    if (v34 == NULL) {
                        v23 = v31;
                        continue;
                    }
                    for (;;) {
                        if (v34 == v18) {
                            v23 = v31;
                            goto break_b37;
                        }
                        v34 = (struct s_140ddd460_46 *)v34->f0x80_64;
                        if (v34 == NULL) {
                            v23 = v31;
                            break;
                        }
                    }
                }
            }
        }
        v35 = *(double_u *)&g_1423d18b0;
        v36 = (struct s_1402d5a90_0 *)sub_1402d9050();
        QueryPerformanceCounter(shadow_0) /* likely */;
        v37 = v_fconvert64to32x2((uint128_t)as_u64((double)*(int64_u *)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - v35));
        local_58 = 0;
        *(uint32_u *)local_50 = 14;
        *(uint32_u *)&local_50[4] = 14;
        v38 = sub_140324c10(0, 28, 8) /* likely */;
        local_58 = v38;
        v39 = *(uint32_u *)local_50;
        if (v39 != 0) {
            memcpy(v38, u"Startup_Total", (int64_t)v39 << 1) /* likely */;
        }
        sub_1402d59c0(v36, &local_58, v37) /* likely */;
        *(uint64_u *)local_50 = 0;
        v40 = local_58;
        if (v40 != 0) {
            sub_140324820(v40) /* likely */;
        }
        return 0;
    continue_140ddd98f:
        Sleep(v30, v21, v22, v20) /* likely */;
    }
}
