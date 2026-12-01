/* sub_140381900 @ 0x140381900
 * 61 bytes, 1 blocks, 15 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140381900(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140381900_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140381900_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140381900_1) == 12, "");

struct s_140381900_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140381900_0) == 12, "");

// 0x140381900 sub_140381900 (61 bytes)
// likely: the result (heuristic)
struct s_140381900_1 *sub_140381900(struct s_140381900_0 *a1, struct s_140381900_1 *a2)
{
    float v1;
    uint128_t v2;

    v1 = as_f32((uint32_t)v_sitof32x4((uint128_t)a1->f0x4_32)) * 0.005493164f;
    a2->f0x0_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)a1->f0x8_32)) * 0.005493164f;
    v2 = v_sitof32x4((uint128_t)a1->f0x0_32);
    a2->f0x8_f32 = v1;
    a2->f0x4_f32 = as_f32((uint32_t)v2) * 0.005493164f;
    return a2;
}
