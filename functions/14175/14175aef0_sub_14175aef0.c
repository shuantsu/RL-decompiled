/* sub_14175aef0 @ 0x14175aef0
 * 76 bytes, 3 blocks, 19 instructions; found by GapScan (Low confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * globals:
 *   0x1423ab990 g_1423ab990 read 4
 * interface:
 *   signature: i32@rax sub_14175aef0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14175aef0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175aef0_0) == 16, "");

struct s_14175aef0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175aef0_1) == 12, "");

// 0x14175aef0 sub_14175aef0 (76 bytes)
// likely: the result (heuristic)
int32_t sub_14175aef0(struct s_14175aef0_0 *a1, struct s_14175aef0_1 *a2)
{
    float v1, v2;

    v1 = *(float_u *)&g_1423ab990;
    v2 = a1->f0x4_f32 * a2->f0x4_f32 + a1->f0x0_f32 * a2->f0x0_f32 + a1->f0x8_f32 * a2->f0x8_f32 + a1->f0xc_f32;
    if (!(v2 > v1)) {
        return as_f32((uint32_t)((uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000))) > v2;
    }
    return 2;
}
