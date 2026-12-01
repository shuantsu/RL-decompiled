/* sub_141318ad0 @ 0x141318ad0
 * 243 bytes, 18 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141318ae5 __chkstk
 *   0x141318af9 sub_14028edf0
 *   0x141318b15 sub_1407045a0
 *   0x141318b20 sub_1407045a0
 *   0x141318b38 sub_140278d80
 *   0x141318b43 sub_140278d80
 *   0x141318b58 sub_141213fa0
 *   0x141318b7a sub_140279090
 *   0x141318b85 sub_140279090
 *   0x141318b9a sub_141295fa0
 * structure: 10 ifs, 0 switches, 0 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141318ad0(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140278d80_0 (likely: the first parameter of 121 functions, structs.tsv)
 */
struct s_140278d80_0; /* likely: accessed elsewhere (types.h) */

struct s_141213fa0_0; /* likely: accessed elsewhere (types.h) */

struct s_141213fa0_1; /* likely: accessed elsewhere (types.h) */

struct s_141295fa0_0; /* likely: accessed elsewhere (types.h) */

struct s_141295fa0_1; /* likely: accessed elsewhere (types.h) */

// 0x141318ad0 sub_141318ad0 (243 bytes)
// likely: the result (heuristic)
int32_t sub_141318ad0(struct s_140278d80_0 *a1, struct s_140278d80_0 *a2, uint8_t a3)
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
            v3 = (struct s_141213fa0_0 *)sub_1407045a0(a1);
            v4 = (struct s_141213fa0_1 *)sub_1407045a0(a2);
            if (v3 != NULL && v4 != NULL) goto L_b8;
        }
        if ((a3 & 1) != 0) {
            v3 = (struct s_141213fa0_0 *)sub_140278d80(a1);
            v4 = (struct s_141213fa0_1 *)sub_140278d80(a2);
            if (v3 == NULL || v4 == NULL) goto L_141318b6f;
        L_b8:
            if ((uint32_t)sub_141213fa0(v3, v4) == 0) {
                v2 = 1;
                goto L_b11;
            }
        }
    L_141318b6f:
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
