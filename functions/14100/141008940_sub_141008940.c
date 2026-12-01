/* sub_141008940 @ 0x141008940
 * 256 bytes, 7 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141008970 sub_141060520
 *   0x1410089b1 sub_140fe0560
 *   0x141008a05 sub_140fe03e0
 *   0x141008a21 class_141f1cf78::vf0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x142517c10 g_142517c10 read 8
 * interface:
 *   signature: void sub_141008940(i64 a0@rcx (unused), i64 a1@rdx, v128 a2@xmm2, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read r8, xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1cf78; /* likely: a class, its layout is in types.h */

struct s_141008940_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_140fe0560_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141008940_32) == 16, "");

struct s_140fe0560_1; /* likely: accessed elsewhere (types.h) */

struct s_140fe03e0_0; /* likely: accessed elsewhere (types.h) */

// 0x141008940 sub_141008940 (256 bytes)
// likely: that there is no result (heuristic)
void sub_141008940(uint64_t a1, struct class_141f1cf78 *a2, uint128_t a3, uint32_t a4, uint32_t a5)
{
    struct s_141008940_32 *v1;
    struct s_140fe0560_1 *v2, *v5;
    uint32_t v3;
    struct s_140fe03e0_0 *v4;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint16_t local_24;
    uint8_t local_22;

    v1 = (struct s_141008940_32 *)sub_141060520(a2, 7, 1.0f);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140fe0560_1 *)v1->f0x8_64;
    v3 = a5;
    if (v2 == NULL) {
        if (v3 != 0) {
            v4 = *(ptr_u *)&g_142517c10;
            local_38 = v1->f0x0_32;
            local_34 = a3;
            local_48 = (uint64_t)a2;
            local_40 = 7;
            local_30 = v3;
            local_2c = a4;
            local_28 = 15;
            local_24 = 256;
            local_22 = 0;
            v5 = (struct s_140fe0560_1 *)sub_140fe03e0(v4, &local_48, 0);
            v1->f0x8_64 = (uint64_t)v5;
            if (v5 != NULL) {
                return;
            }
        }
        class_141f1cf78__vf0(a2, 7, a3, 1);
    } else {
        sub_140fe0560(*(uint64_u *)&g_142517c10, v2, 7, a3, v3, a4, 0);
    }
    return;
}
