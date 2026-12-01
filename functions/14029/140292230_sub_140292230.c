/* sub_140292230 @ 0x140292230
 * 168 bytes, 4 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140292230(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, rdx, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140292230_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140292230_2) == 12, "");

struct s_140292230_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    uint8_t _pad_0x5c[4];
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t _pad_0x6c[4];
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140292230_0) == 124, "");

// 0x140292230 sub_140292230 (168 bytes)
// likely: the result (heuristic)
void *sub_140292230(struct s_140292230_0 *a1, void *a2, struct s_140292230_2 *a3)
{
    float v1, v2, v3, v4, v5, v6;
    uint64_t v7;

    v1 = a3->f0x4_f32;
    v2 = a3->f0x0_f32;
    v3 = a3->f0x8_f32;
    v4 = v1 * a1->f0x54_f32 + v2 * a1->f0x50_f32 + v3 * a1->f0x58_f32;
    v5 = v1 * a1->f0x64_f32 + v2 * a1->f0x60_f32 + v3 * a1->f0x68_f32;
    v6 = v1 * a1->f0x74_f32 + v2 * a1->f0x70_f32 + v3 * a1->f0x78_f32;
    if (!(v5 > v4)) {
        v7 = v6 > v4 ? (uint32_t)2 : 0;
    } else {
        v7 = (uint32_t)(v6 > v5) + 1;
    }
    *(uint128_u *)a2 = *(uint128_u *)((void *)a1 + ((v7 + 5) << 4));
    return a2;
}
