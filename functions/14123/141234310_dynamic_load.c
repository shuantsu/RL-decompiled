/* dynamic_load @ 0x141234310
 * name: dynamic_load (string, likely)
 * source (likely, from 7 reporter calls): crypto\engine\eng_dyn.c:396-530
 * name from strings (likely, unique): "dynamic_load" in crypto\engine\eng_dyn.c:442-530
 * 1141 bytes, 35 blocks, 275 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141234319 __chkstk
 *   0x14123432f sub_1412625c0
 *   0x141234360 DSO_ctrl
 *   0x14123436c DSO_convert_filename
 *   0x1412343aa sub_1412623b0
 *   0x1412343c1 sub_1411ec540
 *   0x1412343da sub_1411ec790
 *   0x1412343e9 sub_141262530
 *   0x141234402 sub_1412623b0
 *   0x14123441c sub_1411e1720
 *   0x141234428 sub_1411f1920
 *   0x141234440 sub_1411f1a40
 *   0x141234450 sub_1411f1b40
 *   0x141234458 DSO_free
 *   0x141234468 sub_1411e1720
 *   0x141234474 DSO_bind_func
 *   0x141234489 DSO_free
 *   0x141234491 sub_1411f1920
 *   0x1412344a9 sub_1411f1a40
 *   0x1412344ba sub_1411f1b40
 *   0x1412344fd DSO_bind_func
 *   0x141234510 (indirect)
 *   0x141234519 sub_1411e9000
 *   0x141234528 DSO_bind_func
 *   0x141234530 sub_1411e8dd0
 *   0x141234545 DSO_free
 *   0x14123454d sub_1411f1920
 *   0x141234565 sub_1411f1a40
 *   0x1412345fe sub_141234950
 *   0x141234617 sub_1411e19d0
 *   0x14123461f sub_141234da0
 *   0x141234631 sub_14127dce0
 *   0x141234646 (indirect)
 *   0x141234656 sub_14127d5c0
 *   0x141234665 sub_1411f1920
 *   0x14123467d sub_1411f1a40
 *   0x14123468e sub_1411e87e0
 *   0x1412346a5 sub_14127df90
 *   0x1412346b5 DSO_free
 *   0x1412346bd sub_1411f1920
 *   0x1412346d5 sub_1411f1a40
 *   0x1412346e4 sub_1411f1b40
 * structure: 21 ifs, 0 switches, 1 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f86988 "crypto\\engine\\eng_dyn.c"
 *   0x141f869f8 "EVP_PKEY_base_id"
 *   0x141f86a10 "dynamic_load"
 * interface:
 *   signature: i32@rax dynamic_load(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ce9a60_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_141234310_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141262070_0 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64; /* struct s_1411ec790_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141234310_1) == 88, "");

struct s_141234da0_0; /* likely: accessed elsewhere (types.h) */

struct s_141262070_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

// 0x141234310 dynamic_load (1141 bytes)
// likely: the result (heuristic)
int32_t dynamic_load(struct s_141234da0_0 *a1, struct s_141234310_1 *a2)
{
    struct s_141262070_0 *v1, *v11, *v38, *v52;
    int32_t v2, v7;
    bool v3;
    uint32_t v4;
    uint64_t v5, v8, v9, v10, v12;
    void *v6, *v13, *v15, *v16, *v18, *v20, *v22, *v24, *v27, *v28, *v30, *v32, *v34, *v36;
    uint128_t v14, v17, v19, v21, v23, v25, v26, v29, v31, v33, v35, v37, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51;
    uint64_t local_118;
    uint8_t local_110[8];
    uint8_t local_108[8];
    uint8_t local_100[8];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    __chkstk();
    v1 = (struct s_141262070_0 *)a2->f0x0_64;
    if (v1 == NULL) {
        v1 = (struct s_141262070_0 *)sub_1412625c0();
        a2->f0x0_64 = (uint64_t)v1;
        if (v1 == NULL) {
            return 0;
        }
    }
    if (a2->f0x18_64 == 0) {
        if (a2->f0x28_64 == 0) {
            return 0;
        }
        DSO_ctrl(v1, 2, 2, 0) /* likely */;
        a2->f0x18_64 = DSO_convert_filename(a2->f0x0_64, a2->f0x28_64);
    }
    if (a2->f0x48_32 != 2) {
        if (sub_1412623b0(a2->f0x0_64, a2->f0x18_64, 0, 0) != 0) goto L_b15;
    }
    if (a2->f0x48_32 != 0) {
        v2 = (uint32_t)sub_1411ec540(a2->f0x50_64);
        v3 = v2 < 1;
        if (!v3 && !v3) {
            v4 = 0;
            do {
                v5 = sub_1411ec790(a2->f0x50_64, v4);
                v6 = (void *)sub_141262530(a2->f0x0_64, a2->f0x18_64, v5) /* likely */;
                if (v6 == NULL) break;
                if (sub_1412623b0(a2->f0x0_64, v6, 0, 0) != 0) {
                    sub_1411e1720();
                    goto L_b15;
                }
                sub_1411e1720();
                v7 = v4 + 1;
                v4 = v7;
            } while ((int32_t)v4 < v2);
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\engine\\eng_dyn.c", 442, "dynamic_load");
    sub_1411f1b40(38, 132, 0) /* likely */;
    DSO_free(a2->f0x0_64);
    a2->f0x0_64 = 0;
    return 0;
L_b15:
    v8 = DSO_bind_func(a2->f0x0_64, a2->f0x40_64);
    a2->f0x10_64 = v8;
    if (v8 != 0) {
        if (a2->f0x20_32 == 0) {
            v9 = DSO_bind_func(a2->f0x0_64, a2->f0x38_64);
            a2->f0x8_64 = v9;
            if (v9 != 0) {
                if ((uint32_t)((fn_t)v9)(0x30000) /* likely */ >= 0x30000) {
                    sub_1411e9000();
                    v10 = DSO_bind_func(a2->f0x0_64, "EVP_PKEY_base_id");
                    sub_1411e8dd0();
                    if (v10 == 0) goto L_141234577;
                }
            }
            v11 = (struct s_141262070_0 *)a2->f0x0_64;
            a2->f0x10_64 = 0;
            a2->f0x8_64 = 0;
            DSO_free(v11);
            a2->f0x0_64 = 0;
            sub_1411f1920();
            sub_1411f1a40("crypto\\engine\\eng_dyn.c", 481, "dynamic_load");
            v12 = 145;
            sub_1411f1b40(38, v12, 0) /* likely */;
            return 0;
        }
    L_141234577:
        v13 = (void *)a1 + 16;
        v14 = *(uint128_u *)v13;
        v15 = (void *)a1 + 128;
        local_f8 = *(uint128_u *)a1;
        v16 = (void *)a1 + 32;
        v17 = *(uint128_u *)v16;
        local_e8 = v14;
        v18 = (void *)a1 + 48;
        v19 = *(uint128_u *)v18;
        local_d8 = v17;
        v20 = (void *)a1 + 64;
        v21 = *(uint128_u *)v20;
        local_c8 = v19;
        v22 = (void *)a1 + 80;
        v23 = *(uint128_u *)v22;
        local_b8 = v21;
        v24 = (void *)a1 + 96;
        v25 = *(uint128_u *)v24;
        local_a8 = v23;
        v26 = *(uint128_u *)v15;
        local_98 = v25;
        v27 = (void *)a1 + 112;
        local_88 = *(uint128_u *)v27;
        v28 = (void *)a1 + 144;
        v29 = *(uint128_u *)v28;
        local_78 = v26;
        v30 = (void *)a1 + 160;
        v31 = *(uint128_u *)v30;
        local_68 = v29;
        v32 = (void *)a1 + 176;
        v33 = *(uint128_u *)v32;
        local_58 = v31;
        v34 = (void *)a1 + 192;
        v35 = *(uint128_u *)v34;
        local_48 = v33;
        v36 = (void *)a1 + 208;
        v37 = *(uint128_u *)v36;
        local_38 = v35;
        local_28 = v37;
        local_118 = sub_141234950();
        sub_1411e19d0(local_110, local_108, local_100);
        sub_141234da0(a1);
        if ((uint32_t)sub_14127dce0(a1, a2->f0x10_64, 1) != 0) {
            if ((uint32_t)((fn_t)a2->f0x10_64)(a1, a2->f0x28_64, &local_118) /* likely */ != 0) {
                if ((int32_t)a2->f0x30_32 < 1) {
                    return 1;
                }
                if ((uint32_t)sub_14127d5c0(a1) == 0) {
                    if ((int32_t)a2->f0x30_32 >= 2) {
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\engine\\eng_dyn.c", 530, "dynamic_load");
                        v12 = 103;
                        sub_1411f1b40(38, v12, 0) /* likely */;
                        return 0;
                    }
                    sub_1411e87e0();
                }
                return 1;
            }
        }
        sub_14127df90(a1, 1);
        v38 = (struct s_141262070_0 *)a2->f0x0_64;
        a2->f0x10_64 = 0;
        a2->f0x8_64 = 0;
        DSO_free(v38);
        a2->f0x0_64 = 0;
        sub_1411f1920();
        sub_1411f1a40("crypto\\engine\\eng_dyn.c", 514, "dynamic_load");
        sub_1411f1b40(38, 109, 0) /* likely */;
        v39 = local_e8;
        *(uint128_u *)a1 = local_f8;
        v40 = local_d8;
        *(uint128_u *)v13 = v39;
        v41 = local_c8;
        *(uint128_u *)v16 = v40;
        v42 = local_b8;
        *(uint128_u *)v18 = v41;
        v43 = local_a8;
        *(uint128_u *)v20 = v42;
        v44 = local_98;
        *(uint128_u *)v22 = v43;
        v45 = local_88;
        *(uint128_u *)v24 = v44;
        v46 = local_78;
        *(uint128_u *)v27 = v45;
        v47 = local_68;
        *(uint128_u *)v15 = v46;
        v48 = local_58;
        *(uint128_u *)v28 = v47;
        v49 = local_48;
        *(uint128_u *)v30 = v48;
        v50 = local_38;
        *(uint128_u *)v32 = v49;
        v51 = local_28;
        *(uint128_u *)v34 = v50;
        *(uint128_u *)v36 = v51;
        return 0;
    }
    v52 = (struct s_141262070_0 *)a2->f0x0_64;
    a2->f0x10_64 = 0;
    DSO_free(v52);
    a2->f0x0_64 = 0;
    sub_1411f1920();
    sub_1411f1a40("crypto\\engine\\eng_dyn.c", 455, "dynamic_load");
    v12 = 104;
    sub_1411f1b40(38, v12, 0) /* likely */;
    return 0;
}
