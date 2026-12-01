/* sub_140782870 @ 0x140782870
 * 270 bytes, 20 blocks, 77 instructions; found by CallTarget (High confidence); state ok
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140782870(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140782870_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140782870_0) == 12, "");

struct s_140782870_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140782870_2) == 12, "");

struct s_140782870_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140782870_3) == 12, "");

struct s_140782870_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140782870_1) == 12, "");

// 0x140782870 sub_140782870 (270 bytes)
// likely: the result (heuristic)
int32_t sub_140782870(struct s_140782870_0 *a1, struct s_140782870_1 *a2, struct s_140782870_2 *a3, struct s_140782870_3 *a4, uint32_t a5)
{
    float v1, v2, v3, v5;
    uint32_t v4, v6;

    v1 = as_f32(a5);
    v2 = a1->f0x0_f32;
    v3 = a3->f0x0_f32;
    if ((!(v1 > as_f32(as_u32(v2 - v3) & 0x7fffffff)) || !(v1 > as_f32(as_u32(a1->f0x4_f32 - a3->f0x4_f32) & 0x7fffffff)) || !(v1 > as_f32(as_u32(a1->f0x8_f32 - a3->f0x8_f32) & 0x7fffffff))) && (!(v1 > as_f32(as_u32(v2 - a4->f0x0_f32) & 0x7fffffff)) || !(v1 > as_f32(as_u32(a1->f0x4_f32 - a4->f0x4_f32) & 0x7fffffff)) || !(v1 > as_f32(as_u32(a1->f0x8_f32 - a4->f0x8_f32) & 0x7fffffff)))) {
        v4 = 0;
    } else {
        v4 = 1;
    }
    v5 = a2->f0x0_f32;
    if (v1 > as_f32((uint32_t)((uint128_t)as_u32(v5 - v3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
        if (v1 > as_f32((uint32_t)((uint128_t)as_u32(a2->f0x4_f32 - a3->f0x4_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            if (v1 > as_f32((uint32_t)((uint128_t)as_u32(a2->f0x8_f32 - a3->f0x8_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                v6 = 1;
                if (v4 == 0 || v6 == 0) {
                    return 0;
                }
                return 1;
            }
        }
    }
    if (v1 > as_f32(as_u32(v5 - a4->f0x0_f32) & 0x7fffffff)) {
        if (v1 > as_f32((uint32_t)((uint128_t)as_u32(a2->f0x4_f32 - a4->f0x4_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            if (v1 > as_f32((uint32_t)((uint128_t)as_u32(a2->f0x8_f32 - a4->f0x8_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                v6 = 1;
                if (v4 == 0 || v6 == 0) {
                    return 0;
                }
                return 1;
            }
        }
    }
    v6 = 0;
    if (v4 == 0 || v6 == 0) {
        return 0;
    }
    return 1;
}
