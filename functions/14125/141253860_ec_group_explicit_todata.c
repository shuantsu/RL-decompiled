/* ec_group_explicit_todata @ 0x141253860
 * name: ec_group_explicit_todata (string, likely)
 * source (likely, from 5 reporter calls): crypto\ec\ec_backend.c:179-214
 * name from strings (likely, unique): "ec_group_explicit_todata" in crypto\ec\ec_backend.c:179-214
 * 1072 bytes, 50 blocks, 277 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125386d __chkstk
 *   0x141253881 sub_1411f30b0
 *   0x1412538c1 sub_141215d50
 *   0x1412538d3 sub_141215d50
 *   0x1412538e5 sub_141215d50
 *   0x141253905 sub_14126f0e0
 *   0x141253910 sub_14126f0e0
 *   0x14125391b sub_14126f0e0
 *   0x141253928 sub_1411f1920
 *   0x141253948 sub_141224b30
 *   0x141253951 sub_1411f1920
 *   0x141253969 sub_1411f1a40
 *   0x141253988 sub_1412a21a0
 *   0x1412539a5 sub_1412a21a0
 *   0x1412539c2 sub_1412a21a0
 *   0x1412539d9 sub_141215d50
 *   0x1412539eb virtual unsigned char* AK::WriteBytesMem::Bytes(void) const
 *   0x1412539f5 sub_1411f1920
 *   0x141253a0d sub_1411f1a40
 *   0x141253a2c sub_1412a21a0
 *   0x141253a35 sub_1411f1920
 *   0x141253a4e sub_141215d50
 *   0x141253a6d sub_1412a2440
 *   0x141253a76 sub_1411f1920
 *   0x141253a8f sub_141215d50
 *   0x141253aa5 sub_14028ee20
 *   0x141253ab0 sub_1411f1490
 *   0x141253aba sub_1411f1920
 *   0x141253ad2 sub_1411f1a40
 *   0x141253afa sub_141272dd0
 *   0x141253b04 sub_1411f1920
 *   0x141253b25 sub_1412a23e0
 *   0x141253b2e sub_1411f1920
 *   0x141253b47 sub_141215d50
 *   0x141253b59 sub_1402790a0
 *   0x141253b73 sub_1412a21a0
 *   0x141253b7c sub_1411f1920
 *   0x141253b95 sub_141215d50
 *   0x141253ba7 sub_1405eced0
 *   0x141253bb2 sub_1405e2a20
 *   0x141253bd6 sub_1412a23e0
 *   0x141253bdf sub_1411f1920
 *   0x141253c0b sub_1411f1920
 *   0x141253c23 sub_1411f1a40
 *   0x141253c34 sub_1411f1b40
 *   0x141253c56 sub_1411f1920
 *   0x141253c6e sub_1411f1a40
 *   0x141253c7d sub_1411f1b40
 * structure: 23 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f628b4 "seed"
 *   0x141f7aea0 "prime-field"
 *   0x141f7aeb0 "characteristic-two-field"
 *   0x141f815a8 "field-type"
 *   0x141f85238 "generator"
 *   0x141f85244 "order"
 *   0x141f85250 "cofactor"
 *   0x141f8d3c8 "ec_group_explicit_todata"
 *   0x141f8d3e8 "crypto\\ec\\ec_backend.c"
 * globals:
 *   0x141f5a274 g_141f5a274 arg
 *   0x141f83364 g_141f83364 arg
 *   0x141f8337c g_141f8337c arg
 * interface:
 *   signature: i32@rax ec_group_explicit_todata(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_14126f0e0_0; /* likely: accessed elsewhere (types.h) */

struct s_14121ba30_0; /* likely: accessed elsewhere (types.h) */

struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

struct s_141214390_0; /* likely: accessed elsewhere (types.h) */

struct s_141272ed0_1; /* likely: accessed elsewhere (types.h) */

// 0x141253860 ec_group_explicit_todata (1072 bytes)
// likely: the result (heuristic)
int32_t ec_group_explicit_todata(struct s_1402790a0_0 *a1, struct s_14121ba30_0 *a2, void *a3, struct s_14126f0e0_0 *a4, uint64_t a5)
{
    void *v1, *v3;
    uint32_t v2;
    uint64_t v4, v5, v6, v11, v12, v13, v14, v16, v17, v18, v19, v21, v22, v23, v24, v25, v27, v28, v29,
        v30, v31;
    bool v7;
    struct s_141214390_0 *v8;
    struct s_141214390_0 *v9;
    struct s_141214390_0 *v10;
    struct s_141214390_0 *v15;
    struct s_141272ed0_1 *v20;
    struct s_141214390_0 *v26;
    uint64_t local_38;

    v1 = (void *)a5;
    __chkstk();
    v2 = (uint32_t)sub_1411f30b0(a1);
    if (v2 != 406) {
        if (v2 != 407) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\ec\\ec_backend.c", 179, "ec_group_explicit_todata");
            sub_1411f1b40(16, 103, 0) /* likely */;
            return 0;
        }
        v3 = (void *)"characteristic-two-field";
    } else {
        v3 = (void *)"prime-field";
    }
    v4 = sub_141215d50(a3, &g_141f5a274);
    v5 = sub_141215d50(a3, &g_141f83364);
    v6 = sub_141215d50(a3, &g_141f8337c);
    v7 = a2 != NULL;
    if (v7 || v4 != 0 || v5 != 0 || v6 != 0) {
        v8 = (struct s_141214390_0 *)sub_14126f0e0(a4);
        v9 = (struct s_141214390_0 *)sub_14126f0e0(a4);
        v10 = (struct s_141214390_0 *)sub_14126f0e0(a4);
        if (v10 == NULL) {
            sub_1411f1920();
            v11 = 193;
            sub_1411f1a40("crypto\\ec\\ec_backend.c", v11, "ec_group_explicit_todata");
            v12 = 0xc0100;
            sub_1411f1b40(16, v12, 0) /* likely */;
            return 0;
        }
        local_38 = (uint64_t)a4;
        if ((uint32_t)sub_141224b30(a1, v8, v9, v10) /* likely */ == 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\ec\\ec_backend.c", 198, "ec_group_explicit_todata");
            v12 = 141;
            sub_1411f1b40(16, v12, 0) /* likely */;
            return 0;
        }
        if ((uint32_t)sub_1412a21a0(a2, a3, &g_141f5a274, v8) != 0) {
            if ((uint32_t)sub_1412a21a0(a2, a3, &g_141f83364, v9) != 0) {
                if ((uint32_t)sub_1412a21a0(a2, a3, &g_141f8337c, v10) != 0) goto L_b15;
            }
        }
        sub_1411f1920();
        v13 = 204;
        sub_1411f1a40("crypto\\ec\\ec_backend.c", v13, "ec_group_explicit_todata");
        v12 = 0xc0100;
        sub_1411f1b40(16, v12, 0) /* likely */;
        return 0;
    }
L_b15:
    v14 = sub_141215d50(a3, "order");
    if (v7 || v14 != 0) {
        v15 = (struct s_141214390_0 *)AK__WriteBytesMem__Bytes(a1);
        if (v15 == NULL) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\ec\\ec_backend.c", 214, "ec_group_explicit_todata");
            v12 = 122;
            sub_1411f1b40(16, v12, 0) /* likely */;
            return 0;
        }
        if ((uint32_t)sub_1412a21a0(a2, a3, "order", v15) == 0) {
            sub_1411f1920();
            v16 = 219;
            sub_1411f1a40("crypto\\ec\\ec_backend.c", v16, "ec_group_explicit_todata");
            v12 = 0xc0100;
            sub_1411f1b40(16, v12, 0) /* likely */;
            return 0;
        }
    }
    v17 = sub_141215d50(a3, "field-type");
    if (v7 || v17 != 0) {
        if ((uint32_t)sub_1412a2440(a2, a3, "field-type", v3) == 0) {
            sub_1411f1920();
            v18 = 229;
            sub_1411f1a40("crypto\\ec\\ec_backend.c", v18, "ec_group_explicit_todata");
            v12 = 0xc0100;
            sub_1411f1b40(16, v12, 0) /* likely */;
            return 0;
        }
    }
    v19 = sub_141215d50(a3, "generator");
    if (v7 || v19 != 0) {
        v20 = (struct s_141272ed0_1 *)sub_14028ee20(a1);
        v21 = sub_1411f1490(a1);
        if (v20 != NULL) {
            v22 = sub_141272dd0(a1, v20, (uint32_t)v21, v1, a4);
            if (v22 != 0) {
                if ((uint32_t)sub_1412a23e0(a2, a3, "generator", *(uint64_u *)v1, v22) != 0) goto L_b34;
                sub_1411f1920();
                v23 = 252;
                sub_1411f1a40("crypto\\ec\\ec_backend.c", v23, "ec_group_explicit_todata");
                v12 = 0xc0100;
                sub_1411f1b40(16, v12, 0) /* likely */;
                return 0;
            }
            sub_1411f1920();
            v24 = 246;
        } else {
            sub_1411f1920();
            v24 = 241;
        }
        sub_1411f1a40("crypto\\ec\\ec_backend.c", v24, "ec_group_explicit_todata");
        v12 = 173;
        sub_1411f1b40(16, v12, 0) /* likely */;
        return 0;
    }
L_b34:
    v25 = sub_141215d50(a3, "cofactor");
    if (v7 || v25 != 0) {
        v26 = (struct s_141214390_0 *)sub_1402790a0(a1);
        if (v26 != NULL) {
            if ((uint32_t)sub_1412a21a0(a2, a3, "cofactor", v26) == 0) {
                sub_1411f1920();
                v27 = 264;
                sub_1411f1a40("crypto\\ec\\ec_backend.c", v27, "ec_group_explicit_todata");
                v12 = 0xc0100;
                sub_1411f1b40(16, v12, 0) /* likely */;
                return 0;
            }
        }
    }
    v28 = sub_141215d50(a3, "seed");
    if (!v7 && v28 == 0) {
        return 1;
    }
    v29 = sub_1405eced0(a1);
    v30 = sub_1405e2a20(a1);
    if (v29 != 0 && v30 != 0) {
        if ((uint32_t)sub_1412a23e0(a2, a3, "seed", v29, v30) == 0) {
            sub_1411f1920();
            v31 = 279;
            sub_1411f1a40("crypto\\ec\\ec_backend.c", v31, "ec_group_explicit_todata");
            v12 = 0xc0100;
            sub_1411f1b40(16, v12, 0) /* likely */;
            return 0;
        }
    }
    return 1;
}
