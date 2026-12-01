/* sub_140852fe0 @ 0x140852fe0
 * 56 bytes, 3 blocks, 13 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: f64@xmm0 sub_140852fe0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, r8}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140852fe0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_140852fe0_32 * */
    uint8_t _pad_0x28[360];
    union { uint32_t f0x190_32; float f0x190_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140852fe0_0) == 404, "");

struct s_140852fe0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[92];
    uint16_t f0x5c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140852fe0_32) == 94, "");

// 0x140852fe0 sub_140852fe0 (56 bytes)
// likely: the result (heuristic)
double sub_140852fe0(struct s_140852fe0_0 *a1, uint64_t a2, void *a3)
{
    float v1, v2;
    double v3;

    v1 = *(float_u *)a3;
    v2 = a1->f0x190_f32 - v1;
    a1->f0x190_f32 = v2;
    v3 = as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v1))) * 0.5;
    if (v3 > as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v2)))) {
        *(uint16_u *)(a1->f0x20_64 + 92) = 0;
    }
    return v3;
}
