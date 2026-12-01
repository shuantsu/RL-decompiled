/* sub_1413cb470 @ 0x1413cb470
 * 109 bytes, 3 blocks, 26 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * globals:
 *   0x1423a0ffc g_1423a0ffc read 4
 * interface:
 *   signature: v128@xmm0 sub_1413cb470(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413cb470_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cb470_0) == 80, "");

struct s_1413cb470_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[92];
    union { uint32_t f0x5c_32; float f0x5c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cb470_32) == 96, "");

// 0x1413cb470 sub_1413cb470 (109 bytes)
// likely: the result (heuristic)
uint128_t sub_1413cb470(struct s_1413cb470_0 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x48_64;
    if (v1 == 0) {
        return v_fconvert32to64x2((uint64_t)as_u32(*(float_u *)&g_1423a0ffc * 100.0f));
    }
    v2 = v1 & 0xfffffffffffff000;
    return v_fconvert32to64x2((uint64_t)as_u32(*(float_u *)(*(uint64_u *)(*(uint64_u *)(v2 + 32) + ((uint64_t)(uint32_t)((int64_t)(v1 - v2 - 56) / 56) << 3) + 40) + 92) * 100.0f));
}
