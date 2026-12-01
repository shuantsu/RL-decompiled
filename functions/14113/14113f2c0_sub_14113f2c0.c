/* sub_14113f2c0 @ 0x14113f2c0
 * 106 bytes, 14 blocks, 35 instructions; found by CallTarget (High confidence); state ok
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f480f0 g_141f480f0 read|addr|indexed 4
 * interface:
 *   signature: i8@rax sub_14113f2c0(i32 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, r8}; writes {rax}; preserves {rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14113f2c0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14113f2c0_2) == 72, "");

// 0x14113f2c0 sub_14113f2c0 (106 bytes)
// likely: the result (heuristic)
int8_t sub_14113f2c0(int32_t a1, int32_t a2, struct s_14113f2c0_2 *a3)
{
    int32_t v1;
    bool v2;

    v1 = a3->f0x44_32;
    if (v1 >= 1) {
        if (a2 >= (int32_t)((uint32_t)1 << ((uint8_t)v1 & 0x1f)) && a1 < (int32_t)a3->f0x40_32) {
            return 0;
        }
    }
    if (a2 < 1048576) {
        if (a1 < 6) {
            return a2 < *(int32_u *)(g_141f480f0 + ((int64_t)a1 << 2));
        }
        return 1;
    }
    if (a2 < 4194304) {
        if (a2 < 2097152) {
            v2 = a1 < 5;
        } else {
            v2 = a1 < 6;
        }
    } else {
        v2 = a1 < 8;
    }
    if (v2) {
        return 0;
    }
    if (a1 < 6) {
        return a2 < *(int32_u *)(g_141f480f0 + ((int64_t)a1 << 2));
    }
    return 1;
}
