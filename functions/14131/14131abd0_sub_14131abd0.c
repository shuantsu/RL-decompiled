/* sub_14131abd0 @ 0x14131abd0
 * 262 bytes, 24 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131abda __chkstk
 *   0x14131abeb sub_14028edf0
 *   0x14131ac05 sub_1405eced0
 *   0x14131ac10 sub_1405eced0
 *   0x14131ac1b sub_141213fa0
 *   0x14131ac46 sub_1403cd120
 *   0x14131ac51 sub_1403cd120
 *   0x14131ac72 sub_1405e2a20
 *   0x14131ac7d sub_1405e2a20
 *   0x14131ac96 sub_141213fa0
 * structure: 10 ifs, 0 switches, 0 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14131abd0(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, gs_base}; writes {rax}; preserves {r8, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403cd120_0 (likely: the first parameter of 73 functions, structs.tsv)
 */
struct s_1403cd120_0; /* likely: accessed elsewhere (types.h) */

struct s_141213fa0_1; /* likely: accessed elsewhere (types.h) */

struct s_141213fa0_0; /* likely: accessed elsewhere (types.h) */

// 0x14131abd0 sub_14131abd0 (262 bytes)
// likely: the result (heuristic)
int32_t sub_14131abd0(struct s_1403cd120_0 *a1, struct s_1403cd120_0 *a2, uint8_t a3)
{
    uint64_t v1, v8;
    struct s_141213fa0_1 *v2;
    uint32_t v3, v4, v7;
    struct s_141213fa0_0 *v5;
    struct s_141213fa0_1 *v6;

    __chkstk();
    v1 = sub_14028edf0();
    if ((uint32_t)v1 == 0) {
        return v1;
    }
    v2 = (struct s_141213fa0_1 *)sub_1405eced0(a2);
    v3 = (uint32_t)sub_141213fa0(sub_1405eced0(a1), v2);
    v4 = v3 == 0;
    if ((a3 & 3) == 0) {
        return v4;
    }
    if ((a3 & 2) != 0) {
        v5 = (struct s_141213fa0_0 *)sub_1403cd120(a1);
        v6 = (struct s_141213fa0_1 *)sub_1403cd120(a2);
        if (v5 != NULL && v6 != NULL) {
            if (v3 == 0) goto L_b13;
            v4 = 0;
            v7 = 1;
            goto L_b17;
        }
    }
    if ((a3 & 1) == 0) {
        v7 = 0;
    } else {
        v5 = (struct s_141213fa0_0 *)sub_1405e2a20(a1);
        v6 = (struct s_141213fa0_1 *)sub_1405e2a20(a2);
        if (v5 == NULL || v6 == NULL) {
            v7 = 0;
            goto L_b17;
        }
        if (v3 != 0) {
            v4 = 0;
            v7 = 1;
            goto L_b17;
        }
    L_b13:
        v8 = sub_141213fa0(v5, v6);
        if ((uint32_t)v8 != 0) {
            v4 = 0;
            v7 = 1;
        } else {
            v4 = v8 + 1;
            v7 = 1;
        }
    }
L_b17:
    if (v4 == 0 || v7 == 0) {
        v4 = 0;
    } else {
        v4 = 1;
    }
    return v4;
}
