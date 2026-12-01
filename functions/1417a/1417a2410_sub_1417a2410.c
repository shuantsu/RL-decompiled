/* sub_1417a2410 @ 0x1417a2410
 * 326 bytes, 15 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417a24b7 cosf (import)
 *   0x1417a24c7 sinf (import)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1417a2410(i32 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417a2410_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a2410_1) == 12, "");

// 0x1417a2410 sub_1417a2410 (326 bytes)
// likely: the result (heuristic)
int8_t sub_1417a2410(uint32_t a1, struct s_1417a2410_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    float v1, v2, v6, v7;
    bool v3;
    uint32_t v4, v8;
    uint128_t v5;

    v1 = as_f32(a6);
    v2 = as_f32(a5);
    v3 = a1 == 0;
    if (v3) {
        return 0;
    }
    if (a2 == NULL) {
        return 0;
    }
    if (v3) {
        return 1;
    }
    v4 = 0;
    do {
        v5 = (uint128_t)as_u32((float)(int64_t)(uint64_t)v4 * (6.2831855f / (float)(int64_t)(uint64_t)a1) + v1);
        v6 = as_f32((uint32_t)cosf(v5) /* likely */) * v2;
        v7 = as_f32((uint32_t)sinf(v5) /* likely */) * v2;
        if (a4 != 0) {
            if (a4 != 1) {
                if (a4 != 2) goto continue_1417a2505;
                a2->f0x0_32 = 0;
                a2->f0x4_f32 = v7;
            } else {
                a2->f0x0_f32 = v7;
                a2->f0x4_32 = 0;
            }
            a2->f0x8_f32 = v6;
        } else {
            a2->f0x0_f32 = v7;
            a2->f0x4_f32 = v6;
            a2->f0x8_32 = 0;
        }
    continue_1417a2505:
        v8 = v4 + 1;
        v4 = v8;
        a2 = (void *)a2 + a3;
    } while (v4 < a1);
    return 1;
}
