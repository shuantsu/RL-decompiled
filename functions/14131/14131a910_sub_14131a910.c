/* sub_14131a910 @ 0x14131a910
 * 477 bytes, 25 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131a929 __chkstk
 *   0x14131a937 sub_14121df70
 *   0x14131a947 sub_14121dc20
 *   0x14131a952 sub_1403cd120
 *   0x14131a96a sub_141215d50
 *   0x14131a982 sub_1412b6a20
 *   0x14131a98c sub_141215ec0
 *   0x14131a9a3 sub_141215d50
 *   0x14131a9bb sub_14121d970
 *   0x14131a9c5 sub_141215ec0
 *   0x14131a9dc sub_141215d50
 *   0x14131a9f4 sub_1412b6d90
 *   0x14131a9fe sub_141215ec0
 *   0x14131aa15 sub_141215d50
 *   0x14131aa2e sub_1412a2e40
 *   0x14131aa41 sub_141216450
 *   0x14131aa54 sub_141215d50
 *   0x14131aa6d sub_1412a2e40
 *   0x14131aa79 sub_1412a2e30
 *   0x14131aa80 sub_1412a2ff0
 *   0x14131aa90 sub_141216450
 *   0x14131aaae sub_141255ba0
 *   0x14131aac7 sub_141255d10
 * structure: 21 ifs, 0 switches, 0 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5921c "SHA256"
 *   0x141f80e84 "bits"
 *   0x141f8ad48 "security-bits"
 *   0x141f8ad58 "max-size"
 *   0x141f8ad98 "default-digest"
 *   0x141f8ada8 "mandatory-digest"
 * interface:
 *   signature: i32@rax sub_14131a910(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403cd120_0 (likely: the first parameter of 73 functions, structs.tsv)
 */
struct s_1403cd120_0; /* likely: accessed elsewhere (types.h) */

struct s_1412a2e40_0; /* likely: accessed elsewhere (types.h) */

struct s_141215ee0_0; /* likely: accessed elsewhere (types.h) */

struct s_141216450_0; /* likely: accessed elsewhere (types.h) */

// 0x14131a910 sub_14131a910 (477 bytes)
// likely: the result (heuristic)
int32_t sub_14131a910(struct s_1403cd120_0 *a1, void *a2)
{
    struct s_1412a2e40_0 *v1;
    uint64_t v2, v5, v7, v12;
    bool v3;
    struct s_141215ee0_0 *v4;
    struct s_141215ee0_0 *v6;
    struct s_141215ee0_0 *v8;
    int64_t v9;
    struct s_141216450_0 *v10;
    struct s_141216450_0 *v11;
    void *v13;
    uint32_t v14;

    __chkstk();
    v1 = (struct s_1412a2e40_0 *)sub_14121df70(a1);
    v2 = sub_14121dc20(a1, 0xf000);
    v3 = sub_1403cd120(a1) == 0;
    v4 = (struct s_141215ee0_0 *)sub_141215d50(a2, "bits");
    if (v4 != NULL) {
        if (v3) {
            return 0;
        }
        v5 = sub_1412b6a20(a1);
        if ((uint32_t)sub_141215ec0(v4, (uint32_t)v5) == 0) {
            return 0;
        }
    }
    v6 = (struct s_141215ee0_0 *)sub_141215d50(a2, "security-bits");
    if (v6 != NULL) {
        if (v3) {
            return 0;
        }
        v7 = sub_14121d970(a1);
        if ((uint32_t)sub_141215ec0(v6, (uint32_t)v7) == 0) {
            return 0;
        }
    }
    v8 = (struct s_141215ee0_0 *)sub_141215d50(a2, "max-size");
    if (v8 != NULL) {
        if (v3) {
            return 0;
        }
        v9 = sub_1412b6d90(a1);
        if ((uint32_t)sub_141215ec0(v8, (uint32_t)v9) == 0) {
            return 0;
        }
    }
    v10 = (struct s_141216450_0 *)sub_141215d50(a2, "default-digest");
    if (v10 != NULL) {
        if ((uint32_t)v2 == 4096) {
            if ((uint32_t)sub_1412a2e40(v1) == 0) goto L_b13;
        }
        if ((uint32_t)sub_141216450(v10, "SHA256") == 0) {
            return 0;
        }
    }
L_b13:
    v11 = (struct s_141216450_0 *)sub_141215d50(a2, "mandatory-digest");
    if (v11 == NULL) {
        if ((uint32_t)v2 != 4096) goto L_b21;
    } else {
        if ((uint32_t)v2 != 4096) goto L_b21;
        if ((uint32_t)sub_1412a2e40(v1) == 0) {
            v12 = sub_1412a2e30(v1);
            v13 = (void *)sub_1412a2ff0((uint32_t)v12);
            if (v13 == NULL) {
                return 0;
            }
            if ((uint32_t)sub_141216450(v11, v13) == 0) {
                return 0;
            }
        }
    }
    if ((uint32_t)sub_141255ba0(v1, 0, a2) == 0) {
        v14 = 0;
        return v14;
    }
L_b21:
    if ((uint32_t)sub_141255d10(a1, 0, a2, 1) != 0) {
        v14 = 1;
        return v14;
    }
    v14 = 0;
    return v14;
}
