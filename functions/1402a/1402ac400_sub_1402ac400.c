/* sub_1402ac400 @ 0x1402ac400
 * 184 bytes, 7 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: v128@xmm0 sub_1402ac400(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402ac400_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    union { uint32_t f0x60_32; float f0x60_f32; };
    uint8_t _pad_0x64[12];
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ac400_0) == 124, "");

struct s_1402ac400_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ac400_1) == 44, "");

// 0x1402ac400 sub_1402ac400 (184 bytes)
// likely: the result (heuristic)
uint128_t sub_1402ac400(struct s_1402ac400_0 *a1, struct s_1402ac400_1 *a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v9;
    uint128_t v8;

    v1 = a1->f0x70_f32;
    v2 = a1->f0x60_f32;
    v3 = a1->f0x74_f32 * a2->f0x4_f32 + v1 * a2->f0x0_f32 + a1->f0x78_f32 * a2->f0x8_f32;
    if (v3 > v2) {
        a1->f0x60_f32 = v3;
        *(uint128_u *)((void *)a1 + 16) = *(uint128_u *)a2;
        v2 = v3;
    }
    v4 = a1->f0x74_f32;
    v5 = v1 * a2->f0x10_f32;
    v6 = a1->f0x78_f32;
    v7 = v4 * a2->f0x14_f32 + v5 + v6 * a2->f0x18_f32;
    if (!(v7 > v2)) {
        v8 = (uint128_t)as_u32(v5);
    } else {
        a1->f0x60_f32 = v7;
        v8 = *(uint128_u *)&a2->f0x10_32;
        *(uint128_u *)((void *)a1 + 16) = v8;
    }
    v9 = v4 * a2->f0x24_f32 + v1 * a2->f0x20_f32 + v6 * a2->f0x28_f32;
    if (v9 > a1->f0x60_f32) {
        a1->f0x60_f32 = v9;
        v8 = *(uint128_u *)&a2->f0x20_32;
        *(uint128_u *)((void *)a1 + 16) = v8;
    }
    return v8;
}
