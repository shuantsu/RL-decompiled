/* sub_141288aa0 @ 0x141288aa0
 * 744 bytes, 33 blocks, 172 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141288ab9 __chkstk
 *   0x141288acd sub_140278d80
 *   0x141288af3 sub_14128b4a0
 *   0x141288b1e sub_1412da780
 *   0x141288bb0 sub_1412daf50
 *   0x141288be3 sub_14005a900
 *   0x141288c13 sub_1412db2e0
 *   0x141288c2d sub_1412daf50
 *   0x141288c8c sub_1412da8d0
 *   0x141288cbf sub_14005a580
 *   0x141288cef sub_1412dac40
 *   0x141288d09 sub_1412da8d0
 *   0x141288d41 sub_1412db5f0
 *   0x141288d6c sub_1412db9e0
 * structure: 17 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141288aa0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r12, r13, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140278d80_0 (likely: the first parameter of 121 functions, structs.tsv)
 */
struct s_1412da8d0_1; /* likely: accessed elsewhere (types.h) */

struct s_1411f4bb0_3; /* likely: accessed elsewhere (types.h) */

struct s_141288aa0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141288aa0_0) == 20, "");

struct s_141288aa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[56];
    uint64_t f0x138_64;
    uint8_t _pad_0x140[296];
    uint64_t f0x268_64;
    uint32_t f0x270_32;
    uint8_t _pad_0x274[12];
    uint64_t f0x280_64; /* struct s_14005a58d_3 * */
    uint8_t _pad_0x288[60];
    uint32_t f0x2c4_32;
    uint8_t _pad_0x2c8[8];
    uint32_t f0x2d0_32;
    uint8_t _pad_0x2d4[12];
    uint64_t f0x2e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141288aa0_32) == 744, "");

struct s_14005a58d_3; /* likely: accessed elsewhere (types.h) */

// 0x141288aa0 sub_141288aa0 (744 bytes)
// likely: the result (heuristic)
int32_t sub_141288aa0(struct s_141288aa0_0 *a1, struct s_1411f4bb0_3 *a2, struct s_1412da8d0_1 *a3, uint64_t a4)
{
    struct s_141288aa0_32 *v1;
    uint64_t v2, v4, v5, v7, v8, v9, v10, v12, v13;
    int32_t v3;
    void *v6, *v11;

    __chkstk();
    v1 = (struct s_141288aa0_32 *)sub_140278d80(a1);
    if (v1->f0xf8_32 == 0) {
        return 0xffffffff;
    }
    if ((int32_t)v1->f0x2d0_32 >= 0) {
        v2 = sub_14128b4a0(a1, a2, a3, a4);
        return v2;
    }
    if (v1->f0xfc_32 == 0) {
        return 0xffffffff;
    }
    if (a3 == NULL) {
        if (a1->f0x10_32 != 0) {
            sub_1412db9e0((void *)v1 + 256, (void *)a1 + 56, 16) /* likely */;
            v1->f0x2c4_32 = 16;
            v1->f0xfc_32 = 0;
            return 0;
        }
        v3 = v1->f0x2c4_32;
        if (v3 >= 0) {
            if ((uint32_t)sub_1412db5f0((void *)v1 + 256, (void *)a1 + 56, (int64_t)v3) == 0) {
                v1->f0xfc_32 = 0;
                return 0;
            }
        }
    } else {
        if (a2 != NULL) {
            v4 = v1->f0x2e0_64;
            if (a1->f0x10_32 == 0) {
                if (v4 == 0) {
                    if ((uint32_t)sub_1412da8d0((void *)v1 + 256, a3, a2, a4) != 0) {
                        return 0xffffffff;
                    }
                    return (uint64_t)(uint32_t)a4;
                }
                if (a4 < 16 || v4 != (uint64_t)sub_1400563a0 || v1->f0x268_64 != (uint64_t)sub_14005c560) {
                    v5 = 0;
                } else {
                    v6 = (void *)v1 + 256;
                    v7 = -v1->f0x270_32 & 0xf;
                    if ((uint32_t)sub_1412da8d0(v6, a3, a2, v7) != 0) {
                        return 0xffffffff;
                    }
                    v8 = sub_14005a580((void *)a3 + v7, (void *)a2 + v7, a4 - v7, v1->f0x280_64, v6, (void *)v1 + 320, /*out rsi*/ &a3, /*out rdi*/ &a4);
                    v1->f0x138_64 = v1->f0x138_64 + v8;
                    v4 = v1->f0x2e0_64;
                    v5 = v8 + v7;
                }
                v9 = sub_1412dac40((void *)v1 + 256, (void *)a3 + v5, (void *)a2 + v5, a4 - v5, v4);
            } else if (v4 == 0) {
                v9 = sub_1412daf50((void *)v1 + 256, a3, a2, a4);
            } else {
                if (a4 < 32 || v4 != (uint64_t)sub_1400563a0 || v1->f0x268_64 != (uint64_t)sub_14005c560) {
                    v10 = 0;
                } else {
                    v11 = (void *)v1 + 256;
                    v12 = -v1->f0x270_32 & 0xf;
                    if ((uint32_t)sub_1412daf50(v11, a3, a2, v12) != 0) {
                        return 0xffffffff;
                    }
                    v13 = sub_14005a900((void *)a3 + v12, (void *)a2 + v12, a4 - v12, v1->f0x280_64, v11, (void *)v1 + 320, /*out rsi*/ &a3, /*out rdi*/ &a4);
                    v1->f0x138_64 = v1->f0x138_64 + v13;
                    v4 = v1->f0x2e0_64;
                    v10 = v13 + v12;
                }
                v9 = sub_1412db2e0((void *)v1 + 256, (void *)a3 + v10, (void *)a2 + v10, a4 - v10, v4);
            }
        } else {
            v9 = sub_1412da780((void *)v1 + 256, a3, a4);
        }
        if ((uint32_t)v9 == 0) {
            return (uint64_t)(uint32_t)a4;
        }
    }
    return 0xffffffff;
}
