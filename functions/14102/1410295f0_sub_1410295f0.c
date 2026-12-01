/* sub_1410295f0 @ 0x1410295f0
 * 458 bytes, 23 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410296da sub_140fe03e0
 *   0x141029721 (indirect)
 *   0x14102973f (indirect)
 *   0x14102977a sub_140fe0560
 *   0x14102979e sub_140fe0aa0
 * structure: 10 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x142517c10 g_142517c10 read 8
 * interface:
 *   signature: void sub_1410295f0(i64 a0@rcx, i8 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm1, xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410295f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[600];
    uint64_t f0x270_64; /* struct s_140fe0560_1 * */
    uint64_t f0x278_64; /* struct s_140fe0560_1 * */
    uint8_t _pad_0x280[126];
    uint8_t f0x2fe_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410295f0_0) == 767, "");

struct s_140fe0560_1; /* likely: accessed elsewhere (types.h) */

struct s_140fe03e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1410295f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410295f0_32) == 33, "");

// 0x1410295f0 sub_1410295f0 (458 bytes)
// likely: that there is no result (heuristic)
void sub_1410295f0(struct s_1410295f0_0 *a1, uint8_t a2, uint64_t a3, uint64_t a4)
{
    bool v1, v3;
    struct s_140fe0560_1 *v2, *v8;
    uint32_t v4, v6;
    uint128_t v5;
    struct s_140fe03e0_0 *v7;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint16_t local_34;
    uint8_t local_32;
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    *(uint64_u *)shadow_3 = a4;
    v1 = a2 == 0;
    if (v1) {
        v2 = (struct s_140fe0560_1 *)a1->f0x278_64;
    } else {
        v2 = (struct s_140fe0560_1 *)a1->f0x270_64;
    }
    v3 = (uint32_t)a3 == 0x4000000;
    if (v3 || (uint32_t)a3 == 0x8000000) {
        if (v3) {
            v4 = 30;
            goto L_b8;
        }
        v5 = 0x3f800000;
        v4 = 30;
    } else {
        v5 = 0x3f800000;
        v4 = 29;
    }
    if ((uint32_t)a3 == 0x2000000) {
    L_b8:
        v5 = 0;
    }
    if (v2 != NULL) {
        sub_140fe0560(*(uint64_u *)&g_142517c10, v2, a3, v5, (uint32_t)a4, *(uint32_u *)&shadow_3[4], 0);
        if ((uint32_t)a4 != 0) {
            return;
        }
        if (*(uint8_t *)(*(uint64_u *)&g_142517c10 + 32) == 0) {
            sub_140fe0aa0(__noarg, v2, a1 == NULL ? 0 : (uint64_t)&a1->f0x10_64);
            if (v1) {
                a1->f0x278_64 = 0;
            } else {
                a1->f0x270_64 = 0;
            }
        }
    } else {
        v6 = *(uint32_u *)((void *)a1 + (((uint64_t)a2 ^ 1) << 2) + 680);
        local_38 = v4;
        v7 = *(ptr_u *)&g_142517c10;
        local_58 = a1 == NULL ? 0 : (uint64_t)&a1->f0x10_64;
        local_3c = (uint32_t)(a4 >> 32);
        local_48 = v6;
        local_44 = v5;
        local_50 = a3;
        local_40 = a4;
        local_34 = 256;
        local_32 = 0;
        v8 = (struct s_140fe0560_1 *)sub_140fe03e0(v7, &local_58, 0);
        if (v1) {
            a1->f0x278_64 = (uint64_t)v8;
        } else {
            a1->f0x2fe_8 = a1->f0x2fe_8 & 0xf7;
            a1->f0x270_64 = (uint64_t)v8;
            a1->f0x2fe_8 = a1->f0x2fe_8 | (uint8_t)((uint32_t)a3 == 0x1000000 ? (uint32_t)8 : 0);
        }
        VCALL(a1, 12)(a1, 14, (uint32_t)a4) /* likely */;
        if (v8 == NULL) {
            VCALL(&a1->f0x10_64, 0)((void *)a1 + 16, local_50, local_44, 1) /* likely */;
        }
    }
    return;
}
