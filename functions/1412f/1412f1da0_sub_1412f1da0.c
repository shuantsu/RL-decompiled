/* sub_1412f1da0 @ 0x1412f1da0
 * 402 bytes, 14 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412f1dab __chkstk
 *   0x1412f1dbc sub_14119d490
 *   0x1412f1ddb sub_14028ee20
 *   0x1412f1dea fputs (import)
 *   0x1412f1df3 sub_1412a6b30
 *   0x1412f1e02 fputs (import)
 *   0x1412f1e0f fflush (import)
 *   0x1412f1e18 sub_1403e9b40
 *   0x1412f1e28 sub_14028ee20
 *   0x1412f1e3e sub_140dd62f0
 *   0x1412f1e4a fflush (import)
 *   0x1412f1e53 sub_1403e9b40
 *   0x1412f1e6a sub_1412f20d0
 *   0x1412f1e7a sub_1412a6b60
 *   0x1412f1e85 sub_1412a6b40
 *   0x1412f1eb4 sub_140dd62f0
 *   0x1412f1ec0 fflush (import)
 *   0x1412f1ee6 sub_14028ee20
 *   0x1412f1ef5 fputs (import)
 *   0x1412f1f02 fflush (import)
 *   0x1412f1f0b sub_1403e9b40
 *   0x1412f1f22 sub_1412f20d0
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fd3848 "Verifying - %s"
 *   0x141fd3858 "Verify failure\n"
 * globals:
 *   0x14251bb90 g_14251bb90 read 8
 * interface:
 *   signature: i32@rax sub_1412f1da0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14028ea40_0 (likely: the first parameter of 33 functions, structs.tsv)
 */
struct s_1412a7060_0; /* likely: accessed elsewhere (types.h) */

struct s_14028ee20_0; /* likely: accessed elsewhere (types.h) */

// 0x1412f1da0 sub_1412f1da0 (402 bytes)
// likely: the result (heuristic)
int32_t sub_1412f1da0(struct s_1412a7060_0 *a1, struct s_14028ee20_0 *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v9, v10, v11, v12, v13;
    void *v6;
    uint8_t v7, v8;

    __chkstk();
    v1 = (uint32_t)sub_14119d490(a2);
    if (v1 != 1) {
        if (v1 == 2) {
            v2 = sub_14028ee20(a2);
            sub_140dd62f0(*(uint64_u *)&g_14251bb90, "Verifying - %s", v2) /* likely */;
            fflush(*(uint64_u *)&g_14251bb90) /* likely */;
            v3 = sub_1412f20d0(a1, a2, (uint32_t)sub_1403e9b40(a2) & 1, 1);
            if ((int32_t)v3 < 1) {
                return v3;
            }
            v4 = sub_1412a6b60(a2);
            v5 = sub_1412a6b40(a2);
            v6 = (void *)v5;
            do {
                v7 = *(uint8_t *)v6;
                v8 = *(uint8_t *)(v6 + (v4 - v5));
                if (v7 != v8) break;
                v6 = v6 + 1;
            } while (v8 != 0);
            if (v7 != v8) {
                sub_140dd62f0(*(uint64_u *)&g_14251bb90, "Verify failure\n") /* likely */;
                fflush(*(uint64_u *)&g_14251bb90) /* likely */;
                return 0;
            }
        } else if (v1 == 3) {
            v9 = sub_14028ee20(a2);
            fputs(v9, *(uint64_u *)&g_14251bb90) /* likely */;
            v10 = sub_1412a6b30(a2);
            fputs(v10, *(uint64_u *)&g_14251bb90) /* likely */;
            fflush(*(uint64_u *)&g_14251bb90) /* likely */;
            v11 = sub_1403e9b40(a2);
            v12 = 0;
            v3 = sub_1412f20d0(a1, a2, (uint32_t)v11 & 1, v12);
            return v3;
        }
        return 1;
    }
    v13 = sub_14028ee20(a2);
    fputs(v13, *(uint64_u *)&g_14251bb90) /* likely */;
    fflush(*(uint64_u *)&g_14251bb90) /* likely */;
    v11 = sub_1403e9b40(a2);
    v12 = 1;
    v3 = sub_1412f20d0(a1, a2, (uint32_t)v11 & 1, v12);
    return v3;
}
