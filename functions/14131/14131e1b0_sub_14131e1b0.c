/* sub_14131e1b0 @ 0x14131e1b0
 * 605 bytes, 30 blocks, 164 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131e1cf __chkstk
 *   0x14131e1f3 sub_1402790a0
 *   0x14131e207 sub_1403cd120
 *   0x14131e214 sub_1403cd130
 *   0x14131e232 sub_14105bd40
 *   0x14131e23a sub_14126f2d0
 *   0x14131e262 sub_141215d50
 *   0x14131e274 sub_141215d50
 *   0x14131e286 sub_141215d50
 *   0x14131e2b6 sub_141272dd0
 *   0x14131e2e1 sub_1412a23e0
 *   0x14131e2ff sub_14126f0e0
 *   0x14131e30c sub_14126f0e0
 *   0x14131e31c sub_14126f0e0
 *   0x14131e33f EC_POINT_get_affine_coordinates
 *   0x14131e361 sub_1412a21a0
 *   0x14131e37f sub_1412a21a0
 *   0x14131e3aa sub_1412257b0
 *   0x14131e3d7 sub_1412a2200
 *   0x14131e3e9 sub_14126f020
 * structure: 20 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5ae5c "pub"
 *   0x141f8140c "priv"
 *   0x141ff21b0 "qx"
 *   0x141ff21b4 "qy"
 * interface:
 *   signature: i32@rax sub_14131e1b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_14121ba30_0; /* likely: accessed elsewhere (types.h) */

struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

struct s_141226110_0; /* likely: accessed elsewhere (types.h) */

struct s_141214390_0; /* likely: accessed elsewhere (types.h) */

struct s_141226110_1; /* likely: accessed elsewhere (types.h) */

struct s_14126f020_0; /* likely: accessed elsewhere (types.h) */

// 0x14131e1b0 sub_14131e1b0 (605 bytes)
// likely: the result (heuristic)
int32_t sub_14131e1b0(struct s_1402790a0_0 *a1, struct s_14121ba30_0 *a2, void *a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v7, *v8, *v9;
    struct s_141226110_0 *v2;
    struct s_141214390_0 *v3;
    struct s_141226110_1 *v4;
    struct s_14126f020_0 *v5;
    uint32_t v6;
    uint64_t v10, v14;
    struct s_141214390_0 *v11;
    struct s_141214390_0 *v12;
    int32_t v13;
    uint64_t local_40;

    v1 = (void *)a5;
    __chkstk();
    if (a1 == NULL) {
        return 0;
    }
    v2 = (struct s_141226110_0 *)sub_1402790a0(a1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_141214390_0 *)sub_1403cd120(a1);
    local_40 = (uint64_t)v3;
    v4 = (struct s_141226110_1 *)sub_1403cd130(a1);
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = (struct s_14126f020_0 *)sub_14126f2d0(sub_14105bd40(a1));
        if (v5 == NULL) {
            v6 = 0;
            sub_14126f020(v5);
            return v6;
        }
        if (a2 != NULL) {
            v7 = NULL;
            v8 = NULL;
            v9 = NULL;
        } else {
            v7 = (void *)sub_141215d50(a3, "pub");
            v8 = (void *)sub_141215d50(a3, "qx");
            v9 = (void *)sub_141215d50(a3, "qy");
            if (v7 == NULL) goto L_b10;
        }
        v10 = sub_141272dd0(v2, v4, 2, v1, v5);
        if (v10 == 0) {
            v6 = 0;
            sub_14126f020(v5);
            return v6;
        }
        if ((uint32_t)sub_1412a23e0(a2, v7, "pub", *(uint64_u *)v1, v10) == 0) {
            v6 = 0;
            sub_14126f020(v5);
            return v6;
        }
    L_b10:
        if (v8 != NULL) {
            v11 = (struct s_141214390_0 *)sub_14126f0e0(v5);
            if (v9 == NULL) {
                v12 = NULL;
            } else {
                v12 = (struct s_141214390_0 *)sub_14126f0e0(v5);
            }
        } else {
            if (v9 == NULL) goto L_b21;
            v12 = (struct s_141214390_0 *)sub_14126f0e0(v5);
            v11 = NULL;
        }
        if ((uint32_t)EC_POINT_get_affine_coordinates(v2, v4, v11, v12, v5) /* likely */ == 0) {
            v6 = 0;
            sub_14126f020(v5);
            return v6;
        }
        if (v8 != NULL) {
            if ((uint32_t)sub_1412a21a0(a2, v8, "qx", v11) == 0) {
                v6 = 0;
                sub_14126f020(v5);
                return v6;
            }
        }
        if (v9 != NULL) {
            if ((uint32_t)sub_1412a21a0(a2, v9, "qy", v12) == 0) {
                v6 = 0;
                sub_14126f020(v5);
                return v6;
            }
        }
    L_b21:;
    }
    if (v3 != NULL) {
        if (a4 != 0) {
            v13 = (uint32_t)sub_1412257b0(v2);
            if (v13 < 1) {
                v6 = 0;
                sub_14126f020(v5);
                return v6;
            }
            v14 = (v13 + 7) / 8;
            if ((uint32_t)sub_1412a2200(a2, a3, "priv", v3, v14) == 0) {
                v6 = 0;
                sub_14126f020(v5);
                return v6;
            }
        }
    }
    v6 = 1;
    sub_14126f020(v5);
    return v6;
}
