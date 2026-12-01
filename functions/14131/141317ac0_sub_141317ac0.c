/* sub_141317ac0 @ 0x141317ac0
 * 611 bytes, 21 blocks, 175 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141317ada __chkstk
 *   0x141317b0a sub_1413181f0
 *   0x141317b2d sub_1413178f0
 *   0x141317b66 sub_1413181f0
 *   0x141317b70 sub_1413181f0
 *   0x141317b90 sub_1413178f0
 *   0x141317baf memset (import)
 *   0x141317bd9 sub_1411f59d0
 *   0x141317cdb sub_1411f5a10
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141317ac0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413178f0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141317ac0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64; /* struct s_141317ac0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141317ac0_0) == 256, "");

struct s_141317ac0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411f5a10_0 * */
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[32];
    uint8_t f0x54_8;
    uint8_t f0x55_8;
    uint8_t f0x56_8;
    uint8_t f0x57_8;
    uint8_t f0x58_8;
    uint8_t f0x59_8;
    uint8_t f0x5a_8;
    uint8_t f0x5b_8;
    uint8_t f0x5c_8;
    uint8_t f0x5d_8;
    uint8_t f0x5e_8;
    uint8_t f0x5f_8;
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141317ac0_32) == 100, "");

struct s_1411f5a10_0; /* likely: accessed elsewhere (types.h) */

// 0x141317ac0 sub_141317ac0 (611 bytes)
// likely: the result (heuristic)
int32_t sub_141317ac0(struct s_141317ac0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_141317ac0_32 *v1;
    uint64_t v2, v3, v24;
    bool v4, v11;
    uint32_t v5, v6, v7, v8, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    int32_t v10;
    uint16_t v22;
    struct s_1411f5a10_0 *v23;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    __chkstk();
    v1 = (struct s_141317ac0_32 *)a1->f0xf8_64;
    if (a4 == 0) {
        v2 = 0;
    } else {
        v3 = a5;
        if (v3 == 0) {
            v2 = 0;
        } else {
            sub_1413181f0(v1);
            if ((uint32_t)sub_1413178f0(a1, a4, v3, 0, 0, 0, 0) == 0) {
                return 0;
            }
            v4 = v1->f0x30_32 == 0;
            a1 = (struct s_141317ac0_0 *)shadow_0;
            a4 = v4 ? a4 : 0;
            v2 = v4 ? v3 : 1;
        }
    }
    sub_1413181f0(v1);
    if (a3 != 0) {
        memset(a2, 0) /* likely */;
        for (;;) {
            if ((uint32_t)sub_1411f59d0(v1->f0x8_64, 0, 0, 0, (void *)v1 + 84, 0xffffffff) == 0) {
                return 0;
            }
            v5 = a3 > 0x40000000 ? 0x40000000 : (uint32_t)a3;
            v6 = (int32_t)(v5 + 15) / 16;
            v7 = bswap32(v1->f0x60_32);
            v8 = v7 + v6;
            if (v8 >= v6) {
                v9 = v8;
                v10 = v5;
            } else {
                v11 = v8 == 0;
                if (v11) {
                    v10 = v5;
                } else {
                    v10 = -v7 << 4;
                }
                v12 = (uint32_t)v1->f0x5f_8 + 1;
                v1->f0x5f_8 = v12;
                v13 = (v12 >> 8) + v1->f0x5e_8;
                v1->f0x5e_8 = v13;
                v14 = (v13 >> 8) + v1->f0x5d_8;
                v1->f0x5d_8 = v14;
                v15 = (v14 >> 8) + v1->f0x5c_8;
                v1->f0x5c_8 = v15;
                v16 = (v15 >> 8) + v1->f0x5b_8;
                v1->f0x5b_8 = v16;
                v17 = (v16 >> 8) + v1->f0x5a_8;
                v1->f0x5a_8 = v17;
                v18 = (v17 >> 8) + v1->f0x59_8;
                v1->f0x59_8 = v18;
                v19 = (v18 >> 8) + v1->f0x58_8;
                v1->f0x58_8 = v19;
                v20 = (v19 >> 8) + v1->f0x57_8;
                v1->f0x57_8 = v20;
                v21 = (v20 >> 8) + v1->f0x56_8;
                v1->f0x56_8 = v21;
                v22 = (v21 >> 8) + v1->f0x55_8;
                v1->f0x55_8 = v22;
                v1->f0x54_8 = v1->f0x54_8 + (uint8_t)(v22 >> 8);
                v9 = v11 ? v8 : 0;
            }
            v23 = (struct s_1411f5a10_0 *)v1->f0x8_64;
            v1->f0x60_32 = bswap32(v9);
            if ((uint32_t)sub_1411f5a10(v23, a2, &shadow_3, a2, v10) == 0 || shadow_3 != (uint32_t)v10) {
                return 0;
            }
            v24 = v10;
            if (a3 != v24) {
                a3 = a3 - v24;
                a2 = a2 + v24;
            } else {
                break;
            }
        }
        a1 = (struct s_141317ac0_0 *)shadow_0;
    } else {
        sub_1413181f0(v1);
    }
    if ((uint32_t)sub_1413178f0(a1, a4, v2, 0, 0, 0, 0) == 0) {
        return 0;
    }
    return 1;
}
