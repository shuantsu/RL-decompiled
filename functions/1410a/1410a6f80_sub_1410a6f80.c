/* sub_1410a6f80 @ 0x1410a6f80
 * 131 bytes, 5 blocks, 29 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1410a6f80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410a6f80_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t f0xd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a6f80_1) == 14, "");

struct class_141f24298; /* likely: a class, its layout is in types.h; fields used here: f0x74_8, f0x98_64, f0xa0_64, f0xac_32, f0xb4_32, f0xb8_32, f0xbc_32, f0xbc_64, f0xc0_64, f0xc4_32, f0xe9_8 */

struct s_1410a6f80_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a6f80_2) == 12, "");

// 0x1410a6f80 sub_1410a6f80 (131 bytes)
// likely: that there is no result (heuristic)
void sub_1410a6f80(struct class_141f24298 *a1, struct s_1410a6f80_1 *a2, struct s_1410a6f80_2 *a3)
{
    uint8_t v1, v2;

    a1->f0xac_f32 = f32_max_x86(a2->f0x0_f32, 1.0f);
    a1->f0xb4_32 = a2->f0x4_32;
    a1->f0xb8_32 = a2->f0x8_32;
    v1 = a2->f0xc_8;
    a1->f0xe9_8 = v1 != 0 ? (uint32_t)v1 : 1;
    v2 = a2->f0xd_8;
    if (v2 <= 100) {
        a1->f0x74_8 = v2;
    }
    a1->f0x98_64 = 0;
    a1->f0xa0_64 = 0;
    if (a3 == NULL) {
        a1->f0xc0_64 = 0;
        a1->f0xbc_32 = 0;
        return;
    }
    a1->f0xbc_64 = a3->f0x0_64;
    a1->f0xc4_32 = a3->f0x8_32;
    return;
}
