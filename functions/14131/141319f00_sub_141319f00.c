/* sub_141319f00 @ 0x141319f00
 * 243 bytes, 18 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141319f15 __chkstk
 *   0x141319f29 sub_14028edf0
 *   0x141319f45 sub_140278ce0
 *   0x141319f50 sub_140278ce0
 *   0x141319f68 sub_1407045a0
 *   0x141319f73 sub_1407045a0
 *   0x141319f88 sub_141213fa0
 *   0x141319faa sub_140279090
 *   0x141319fb5 sub_140279090
 *   0x141319fca sub_141295fa0
 * structure: 10 ifs, 0 switches, 0 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141319f00(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140278ce0_0 (likely: the first parameter of 22 functions, structs.tsv)
 */
struct s_140278ce0_0; /* likely: accessed elsewhere (types.h) */

struct s_141213fa0_0; /* likely: accessed elsewhere (types.h) */

struct s_141213fa0_1; /* likely: accessed elsewhere (types.h) */

struct s_141295fa0_0; /* likely: accessed elsewhere (types.h) */

struct s_141295fa0_1; /* likely: accessed elsewhere (types.h) */

// 0x141319f00 sub_141319f00 (243 bytes)
// likely: the result (heuristic)
int32_t sub_141319f00(struct s_140278ce0_0 *a1, struct s_140278ce0_0 *a2, uint8_t a3)
{
    uint64_t v1;
    uint32_t v2;
    struct s_141213fa0_0 *v3;
    struct s_141213fa0_1 *v4;
    struct s_141295fa0_0 *v5;
    struct s_141295fa0_1 *v6;

    __chkstk();
    v1 = sub_14028edf0();
    if ((uint32_t)v1 == 0) {
        return v1;
    }
    if ((a3 & 3) == 0) {
        v2 = 1;
    } else {
        if ((a3 & 2) != 0) {
            v3 = (struct s_141213fa0_0 *)sub_140278ce0(a1);
            v4 = (struct s_141213fa0_1 *)sub_140278ce0(a2);
            if (v3 != NULL && v4 != NULL) goto L_b8;
        }
        if ((a3 & 1) != 0) {
            v3 = (struct s_141213fa0_0 *)sub_1407045a0(a1);
            v4 = (struct s_141213fa0_1 *)sub_1407045a0(a2);
            if (v3 == NULL || v4 == NULL) goto L_141319f9f;
        L_b8:
            if ((uint32_t)sub_141213fa0(v3, v4) == 0) {
                v2 = 1;
                goto L_b11;
            }
        }
    L_141319f9f:
        v2 = 0;
    }
L_b11:
    if ((a3 & 4) == 0) {
        return (uint64_t)v2;
    }
    v5 = (struct s_141295fa0_0 *)sub_140279090(a1);
    v6 = (struct s_141295fa0_1 *)sub_140279090(a2);
    if (v2 != 0) {
        if ((uint32_t)sub_141295fa0(v5, v6, 1) != 0) {
            v2 = 1;
            return (uint64_t)v2;
        }
    }
    v2 = 0;
    return (uint64_t)v2;
}
