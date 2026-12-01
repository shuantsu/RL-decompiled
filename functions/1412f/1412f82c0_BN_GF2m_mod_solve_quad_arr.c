/* BN_GF2m_mod_solve_quad_arr @ 0x1412f82c0
 * name: BN_GF2m_mod_solve_quad_arr (string, likely)
 * source (likely, from 2 reporter calls): crypto\bn\bn_gf2m.c:1076-1086
 * name from strings (likely, unique): "BN_GF2m_mod_solve_quad_arr" in crypto\bn\bn_gf2m.c:1076-1086
 * 943 bytes, 38 blocks, 256 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412f82d1 __chkstk
 *   0x1412f82fa sub_141214ca0
 *   0x1412f8324 sub_14126f3c0
 *   0x1412f832c sub_14126f0e0
 *   0x1412f833c sub_14126f0e0
 *   0x1412f8347 sub_14126f0e0
 *   0x1412f8361 sub_1412f7470
 *   0x1412f8371 sub_1404e7ad0
 *   0x1412f837d sub_141214ca0
 *   0x1412f83a1 sub_1412141c0
 *   0x1412f83dc sub_1412f8670
 *   0x1412f83f5 sub_1412f8670
 *   0x1412f840b sub_1412f7390
 *   0x1412f842f sub_14126f0e0
 *   0x1412f843a sub_14126f0e0
 *   0x1412f8445 sub_14126f0e0
 *   0x1412f8478 sub_141279ed0
 *   0x1412f848e sub_1412f7470
 *   0x1412f849e sub_141214ca0
 *   0x1412f84a9 sub_1412141c0
 *   0x1412f84d0 sub_1412f8670
 *   0x1412f84e9 sub_1412f8670
 *   0x1412f8509 sub_1412f7ff0
 *   0x1412f851f sub_1412f7390
 *   0x1412f8535 sub_1412f7390
 *   0x1412f855d sub_1404e7ad0
 *   0x1412f8577 sub_1404e7ad0
 *   0x1412f8580 sub_1411f1920
 *   0x1412f8598 sub_1411f1a40
 *   0x1412f85a7 sub_1411f1b40
 *   0x1412f85cb sub_1412f8670
 *   0x1412f85dd sub_1412f7390
 *   0x1412f85ec sub_141214c10
 *   0x1412f85f5 sub_1411f1920
 *   0x1412f860d sub_1411f1a40
 *   0x1412f861c sub_1411f1b40
 *   0x1412f862e sub_1412141c0
 *   0x1412f8645 sub_14126efa0
 * structure: 27 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fda218 "crypto\\bn\\bn_gf2m.c"
 *   0x141fda240 "BN_GF2m_mod_solve_quad_arr"
 * interface:
 *   signature: i32@rax BN_GF2m_mod_solve_quad_arr(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_1412141c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412f7470_1; /* likely: accessed elsewhere (types.h) */

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_141215150_0; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_1; /* likely: accessed elsewhere (types.h) */

struct s_14126f0e0_16; /* likely: accessed elsewhere (types.h) */

// 0x1412f82c0 BN_GF2m_mod_solve_quad_arr (943 bytes)
// likely: the result (heuristic)
int32_t BN_GF2m_mod_solve_quad_arr(struct s_1412141c0_0 *a1, struct s_1412f7470_1 *a2, void *a3, struct s_14126efa0_0 *a4)
{
    struct s_1404e7ad0_0 *v1;
    struct s_1412141c0_0 *v2;
    struct s_1404e7ad0_0 *v3;
    uint32_t v4, v11;
    struct s_1412141c0_1 *v5;
    struct s_14126f0e0_16 *v6;
    struct s_14126f0e0_16 *v7;
    int32_t v8, v9, v10, v12, v13, v14, v15;
    uint32_t local_48;
    uint64_t local_40;

    __chkstk();
    local_48 = 0;
    if (*(uint32_u *)a3 == 0) {
        sub_141214ca0(a1);
        return 1;
    }
    sub_14126f3c0(a4);
    v1 = (struct s_1404e7ad0_0 *)sub_14126f0e0(a4);
    local_40 = (uint64_t)v1;
    v2 = (struct s_1412141c0_0 *)sub_14126f0e0(a4);
    v3 = (struct s_1404e7ad0_0 *)sub_14126f0e0(a4);
    if (v3 == NULL) {
        v4 = 0;
        sub_14126efa0(a4);
        return v4;
    }
    if ((uint32_t)sub_1412f7470(v1, a2, a3) == 0) {
        v4 = 0;
        sub_14126efa0(a4);
        return v4;
    }
    if ((uint32_t)sub_1404e7ad0(v1) == 0) {
        if ((*(uint8_t *)a3 & 1) == 0) {
            v5 = (struct s_1412141c0_1 *)sub_14126f0e0(a4);
            v6 = (struct s_14126f0e0_16 *)sub_14126f0e0(a4);
            v7 = (struct s_14126f0e0_16 *)sub_14126f0e0(a4);
            if (v7 == NULL) {
                v4 = 0;
                sub_14126efa0(a4);
                return v4;
            }
            v8 = 0;
            do {
                if ((uint32_t)sub_141279ed0(v5, *(uint32_u *)a3, 0, 0, 0, a4) == 0) {
                    v4 = 0;
                    sub_14126efa0(a4);
                    return v4;
                }
                if ((uint32_t)sub_1412f7470(v5, v5, a3) == 0) {
                    v4 = 0;
                    sub_14126efa0(a4);
                    return v4;
                }
                sub_141214ca0(v2);
                if (sub_1412141c0(v3, v5) == 0) {
                    v4 = 0;
                    sub_14126efa0(a4);
                    return v4;
                }
                if ((int32_t)(*(uint32_u *)a3 - 1) < 1) goto continue_b27;
                v9 = 1;
                do {
                    if ((uint32_t)sub_1412f8670(v2, v2, a3, a4) == 0) {
                        v4 = 0;
                        sub_14126efa0(a4);
                        return v4;
                    }
                    if ((uint32_t)sub_1412f8670(v6, v3, a3, a4) == 0) {
                        v4 = 0;
                        sub_14126efa0(a4);
                        return v4;
                    }
                    if ((uint32_t)sub_1412f7ff0(v7, v6, v1, a3, a4) == 0) {
                        v4 = 0;
                        sub_14126efa0(a4);
                        return v4;
                    }
                    if ((uint32_t)sub_1412f7390(v2, v2, v7) == 0) {
                        v4 = 0;
                        sub_14126efa0(a4);
                        return v4;
                    }
                    if ((uint32_t)sub_1412f7390(v3, v6, v5) == 0) {
                        v4 = 0;
                        sub_14126efa0(a4);
                        return v4;
                    }
                    v10 = v9 + 1;
                    v9 = v10;
                } while (v9 <= (int32_t)(*(uint32_u *)a3 - 1));
            continue_b27:
                v8 = v8 + 1;
                local_48 = v8;
            } while ((uint32_t)sub_1404e7ad0(v3) != 0 && v8 < 50);
            if ((uint32_t)sub_1404e7ad0(v3) != 0) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\bn\\bn_gf2m.c", 1076, "BN_GF2m_mod_solve_quad_arr");
                sub_1411f1b40(3, 113, 0) /* likely */;
                v4 = 0;
                sub_14126efa0(a4);
                return v4;
            }
            v11 = 1;
        } else {
            if (sub_1412141c0(v2, v1) == 0) {
                v4 = 0;
                sub_14126efa0(a4);
                return v4;
            }
            v12 = *(uint32_u *)a3 - 1;
            if ((v12 - (v12 >> 31)) >> 1 < 1) {
                v11 = 1;
            } else {
                v13 = 1;
                do {
                    if ((uint32_t)sub_1412f8670(v2, v2, a3, a4) == 0) {
                        v4 = 0;
                        sub_14126efa0(a4);
                        return v4;
                    }
                    if ((uint32_t)sub_1412f8670(v2, v2, a3, a4) == 0) {
                        v4 = 0;
                        sub_14126efa0(a4);
                        return v4;
                    }
                    if ((uint32_t)sub_1412f7390(v2, v2, v1) == 0) {
                        v4 = 0;
                        sub_14126efa0(a4);
                        return v4;
                    }
                    v14 = v13 + 1;
                    v15 = *(uint32_u *)a3 - 1;
                    v13 = v14;
                } while (v13 <= (v15 - (v15 >> 31)) >> 1);
                v11 = 1;
            }
        }
        if ((uint32_t)sub_1412f8670(v3, v2, a3, a4) == 0) {
            v4 = 0;
            sub_14126efa0(a4);
            return v4;
        }
        if ((uint32_t)sub_1412f7390(v3, v2, v3) == 0) {
            v4 = 0;
        } else if ((uint32_t)sub_141214c10(v3, v1) == 0) {
            v4 = sub_1412141c0(a1, v2) != 0 ? v11 : 0;
        } else {
            sub_1411f1920();
            sub_1411f1a40("crypto\\bn\\bn_gf2m.c", 1086, "BN_GF2m_mod_solve_quad_arr");
            sub_1411f1b40(3, 116, 0) /* likely */;
            v4 = 0;
        }
    } else {
        sub_141214ca0(a1);
        v4 = 1;
    }
    sub_14126efa0(a4);
    return v4;
}
