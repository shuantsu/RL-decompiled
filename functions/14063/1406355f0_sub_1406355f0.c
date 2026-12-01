/* sub_1406355f0 @ 0x1406355f0
 * 69 bytes, 5 blocks, 20 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1406355f0(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, xmm2}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406355f0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406355f0_0) == 12, "");

struct s_1406355f0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406355f0_1) == 12, "");

// 0x1406355f0 sub_1406355f0 (69 bytes)
// likely: the result (heuristic)
int32_t sub_1406355f0(struct s_1406355f0_0 *a1, struct s_1406355f0_1 *a2, float a3)
{
    if (a3 > as_f32((uint32_t)((uint128_t)as_u32(a1->f0x0_f32 - a2->f0x0_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
        if (a3 > as_f32((uint32_t)((uint128_t)as_u32(a1->f0x4_f32 - a2->f0x4_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            if (a3 > as_f32((uint32_t)((uint128_t)as_u32(a1->f0x8_f32 - a2->f0x8_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                return 1;
            }
        }
    }
    return 0;
}
