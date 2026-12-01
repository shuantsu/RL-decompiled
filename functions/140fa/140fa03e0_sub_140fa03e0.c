/* sub_140fa03e0 @ 0x140fa03e0
 * 254 bytes, 11 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fa044f sub_140477e10
 *   0x140fa0464 sub_140fb7250
 *   0x140fa046b sub_140903070
 *   0x140fa0480 sub_140fb7250
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x142517b94 g_142517b94 read 1
 *   0x142517c30 g_142517c30 read 8
 * interface:
 *   signature: i32@rax sub_140fa03e0(i32 a0@rcx, v128 a1@xmm1, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i8 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 17 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fb7250_0; /* likely: accessed elsewhere (types.h) */

struct s_140fa03e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint64_t f0x4_64;
    uint32_t f0xc_32;
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa03e0_32) == 33, "");

struct s_140fa03e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[180];
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa03e0_33) == 184, "");

// 0x140fa03e0 sub_140fa03e0 (254 bytes)
// likely: the result (heuristic)
int32_t sub_140fa03e0(uint32_t a1, uint128_t a2, uint64_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    uint32_t v1, v2, v4;
    uint8_t v3;
    uint16_t v5, v7;
    struct s_140fa03e0_32 *v6;
    uint64_t v8;

    v1 = a6;
    v2 = a5;
    v3 = a7;
    if (*(uint8_t *)&g_142517b94 != 0) {
        if (((uint32_t)a2 & 0x7fffffff) > 0x7f7fffff || !f32_lessgreater(as_f32((uint32_t)a2), 3.4028235e38f)) {
            v4 = 95;
        } else {
            if (v2 != 0 || v3 != 0) {
                v5 = (uint16_t)sub_140903070();
                v6 = (struct s_140fa03e0_32 *)sub_140fb7250(*(uint64_u *)&g_142517c30, 3, v5);
                v6->f0x18_32 = v2;
                v6->f0x1c_32 = v1;
                v6->f0x20_8 = v3;
            } else {
                v7 = (uint16_t)sub_140477e10();
                v6 = (struct s_140fa03e0_32 *)sub_140fb7250(*(uint64_u *)&g_142517c30, 2, v7);
            }
            v6->f0xc_32 = a1;
            v6->f0x10_32 = a2;
            v6->f0x4_64 = a3;
            v6->f0x14_32 = a4;
            v8 = *(uint64_u *)&g_142517c30 + 180;
            *(uint32_u *)v8 = *(uint32_u *)v8 - 1;
            v4 = 1;
        }
    } else {
        v4 = 102;
    }
    return v4;
}
