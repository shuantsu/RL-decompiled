/* sub_14131ce80 @ 0x14131ce80
 * 358 bytes, 30 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131ce97 __chkstk
 *   0x14131cea8 sub_1402790a0
 *   0x14131ceb3 sub_1402790a0
 *   0x14131cec0 sub_14028edf0
 *   0x14131ced0 sub_14105bd40
 *   0x14131ced8 sub_14126f2d0
 *   0x14131cf02 sub_141224370
 *   0x14131cf27 sub_1403cd130
 *   0x14131cf32 sub_1403cd130
 *   0x14131cf51 sub_141225e30
 *   0x14131cf68 sub_1403cd120
 *   0x14131cf73 sub_1403cd120
 *   0x14131cf8c sub_141213fa0
 *   0x14131cfb6 sub_14126f020
 *   0x14131cfc4 sub_14126f020
 * structure: 16 ifs, 0 switches, 0 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14131ce80(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

struct s_141224370_0; /* likely: accessed elsewhere (types.h) */

struct s_141224370_1; /* likely: accessed elsewhere (types.h) */

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_141225e30_1; /* likely: accessed elsewhere (types.h) */

struct s_141225e30_2; /* likely: accessed elsewhere (types.h) */

struct s_141213fa0_0; /* likely: accessed elsewhere (types.h) */

struct s_141213fa0_1; /* likely: accessed elsewhere (types.h) */

// 0x14131ce80 sub_14131ce80 (358 bytes)
// likely: the result (heuristic)
int32_t sub_14131ce80(struct s_1402790a0_0 *a1, struct s_1402790a0_0 *a2, uint8_t a3)
{
    struct s_141224370_0 *v1;
    struct s_141224370_1 *v2;
    struct s_14126efa0_0 *v3;
    uint32_t v4, v7;
    struct s_141225e30_1 *v5;
    struct s_141225e30_2 *v6;
    struct s_141213fa0_0 *v8;
    struct s_141213fa0_1 *v9;
    uint64_t v10;

    __chkstk();
    v1 = (struct s_141224370_0 *)sub_1402790a0(a1);
    v2 = (struct s_141224370_1 *)sub_1402790a0(a2);
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    v3 = (struct s_14126efa0_0 *)sub_14126f2d0(sub_14105bd40(a1));
    if (v3 == NULL) {
        return 0;
    }
    if ((a3 & 4) == 0) {
        v4 = 1;
    } else if (v1 == NULL) {
        v4 = 0;
    } else if (v2 == NULL) {
        v4 = 0;
    } else if ((uint32_t)sub_141224370(v1, v2, v3) == 0) {
        v4 = 1;
    } else {
        v4 = 0;
    }
    if ((a3 & 3) == 0) {
        sub_14126f020(v3);
        return v4;
    }
    if ((a3 & 2) != 0) {
        v5 = (struct s_141225e30_1 *)sub_1403cd130(a1);
        v6 = (struct s_141225e30_2 *)sub_1403cd130(a2);
        if (v5 != NULL && v6 != NULL) {
            if (v4 == 0) {
                v7 = 1;
                goto L_b22;
            }
            if ((uint32_t)sub_141225e30(v2, v5, v6, v3) /* likely */ != 0) {
                v4 = 0;
                v7 = 1;
                goto L_b22;
            }
            v4 = 1;
            v7 = 1;
            goto L_b22;
        }
    }
    if ((a3 & 1) == 0) {
        v7 = 0;
    } else {
        v8 = (struct s_141213fa0_0 *)sub_1403cd120(a1);
        v9 = (struct s_141213fa0_1 *)sub_1403cd120(a2);
        if (v8 == NULL || v9 == NULL) {
            v7 = 0;
        } else if (v4 == 0) {
            v7 = 1;
        } else {
            v10 = sub_141213fa0(v8, v9);
            if ((uint32_t)v10 != 0) {
                v4 = 0;
                v7 = 1;
            } else {
                v4 = v10 + 1;
                v7 = 1;
            }
        }
    }
L_b22:
    if (v4 != 0 && v7 != 0) {
        sub_14126f020(v3);
        return 1;
    }
    v4 = 0;
    sub_14126f020(v3);
    return v4;
}
