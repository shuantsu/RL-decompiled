/* sub_141268b60 @ 0x141268b60
 * 515 bytes, 32 blocks, 142 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141268b71 __chkstk
 *   0x141268b96 sub_141252c40
 *   0x141268bbb sub_1411f9cb0
 *   0x141268bce sub_141213b40
 *   0x141268be5 sub_14121ad20
 *   0x141268c0a sub_141239270
 *   0x141268c45 sub_1411f3af0
 *   0x141268c54 sub_141296850
 *   0x141268c85 sub_1412beb80
 *   0x141268cb4 sub_1412bfa00
 *   0x141268cc5 sub_141239180
 *   0x141268cd5 sub_141213b10
 *   0x141268cef sub_1411f9cb0
 *   0x141268cfb sub_141239270
 *   0x141268d0b sub_141213b10
 *   0x141268d20 sub_1412bd4a0
 *   0x141268d2a sub_141213b10
 *   0x141268d3e sub_1411f9cb0
 *   0x141268d48 sub_141239180
 * structure: 15 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141268b60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141268b60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[48];
    uint64_t f0x98_64; /* struct s_141268b60_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141268b60_0) == 160, "");

struct s_1411f9cb0_0; /* likely: accessed elsewhere (types.h) */

struct s_141268b60_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_1411f3af0_0 * */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141268b60_32) == 36, "");

struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

struct s_141213ba0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f3af0_0; /* likely: accessed elsewhere (types.h) */

// 0x141268b60 sub_141268b60 (515 bytes)
// likely: the result (heuristic)
int32_t sub_141268b60(struct s_141268b60_0 *a1, struct s_1411f9cb0_0 *a2)
{
    struct s_141268b60_32 *v1;
    int32_t v2, v4, v8, v10, v12;
    struct s_141213ba0_0 *v3;
    struct s_1402790a0_0 *v5;
    uint64_t v6, v13;
    uint32_t v7;
    struct s_1402790a0_0 *v9;
    struct s_1411f3af0_0 *v11;
    struct s_1402790a0_0 *v14;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    __chkstk();
    v1 = (struct s_141268b60_32 *)a1->f0x98_64;
    v2 = v1->f0x20_32;
    if (v2 == 0) {
        if (a1->f0x60_64 == 0) {
            v3 = NULL;
        } else {
            v3 = (struct s_141213ba0_0 *)sub_141213b40();
            if (v3 == NULL) {
                return 0;
            }
            sub_14121ad20(v3, a1);
        }
        v4 = v1->f0x8_32;
        if (v4 < 1) {
            v5 = (struct s_1402790a0_0 *)sub_141239270();
            if (v5 != NULL) {
                v6 = sub_1412bd4a0(v5, v1->f0x0_32, v1->f0x4_32, v3);
                sub_141213b10(v3);
                if ((uint32_t)v6 == 0) {
                    sub_141239180(v5);
                } else {
                    sub_1411f9cb0(a2, 28, v5);
                }
                return v6;
            }
            sub_141213b10(v3);
        } else {
            v7 = v1->f0xc_32;
            v8 = v1->f0x0_32;
            if (v4 > 2) {
                v9 = NULL;
            } else {
                v9 = (struct s_1402790a0_0 *)sub_141239270();
                if (v9 != NULL) {
                    if (v7 != -1) {
                        v10 = v7;
                    } else {
                        v10 = v8 > 2047 ? (uint32_t)256 : 160;
                    }
                    v11 = (struct s_1411f3af0_0 *)v1->f0x18_64;
                    if (v11 != NULL) {
                        sub_141296850((void *)v9 + 8, sub_1411f3af0(v11), 0);
                    }
                    v12 = v1->f0x8_32;
                    if (v12 != 1) {
                        if (v12 < 1) {
                            sub_141239180(v9);
                            v9 = NULL;
                            goto L_b21;
                        }
                        v13 = sub_1412bfa00(0, (void *)v9 + 8, 1, (int64_t)v8, (int64_t)v10, shadow_0, v3);
                    } else {
                        v13 = sub_1412beb80(0, (void *)v9 + 8, 1, (int64_t)v8, (int64_t)v10, shadow_0, v3);
                    }
                    if ((int32_t)v13 < 1) {
                        sub_141239180(v9);
                        v9 = NULL;
                    }
                }
            }
        L_b21:
            sub_141213b10(v3);
            if (v9 != NULL) {
                sub_1411f9cb0(a2, 920, v9);
                return 1;
            }
        }
    } else {
        v14 = (struct s_1402790a0_0 *)sub_141252c40((uint32_t)v2);
        if (v14 != NULL) {
            sub_1411f9cb0(a2, v2 < 4 ? (uint32_t)920 : 28, v14);
            return 1;
        }
    }
    return 0;
}
