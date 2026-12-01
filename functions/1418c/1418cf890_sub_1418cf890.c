/* sub_1418cf890 @ 0x1418cf890
 * 104 bytes, 10 blocks, 30 instructions; found by GapScan (Low confidence); state ok
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1418cf890(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418cf890_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cf890_0) == 104, "");

struct s_1418cf890_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cf890_2) == 12, "");

struct s_1418cf890_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cf890_32) == 32, "");

// 0x1418cf890 sub_1418cf890 (104 bytes)
// likely: the result (heuristic)
uint64_t sub_1418cf890(struct s_1418cf890_0 *a1, uint32_t a2, struct s_1418cf890_2 *a3)
{
    uint64_t v1, v2;
    struct s_1418cf890_32 *v3;
    uint32_t v4;

    if ((uint32_t)((a1->f0x60_64 - a1->f0x58_64) >> 3) == 0) {
        return 0;
    }
    v1 = a1->f0x58_64;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1 + (v2 << 3));
        if (v3->f0x0_64 == 0 || v3->f0x1c_32 != a2) goto continue_b7;
        if (f32_lessgreater(a3->f0x0_f32, v3->f0x10_f32)) goto continue_b7;
        if (!f32_lessgreater(a3->f0x4_f32, v3->f0x14_f32)) {
            if (!f32_lessgreater(a3->f0x8_f32, v3->f0x18_f32)) {
                return (uint64_t)v3;
            }
        }
    continue_b7:
        v4 = (uint32_t)v2 + 1;
        v2 = v4;
    } while (v4 < (uint32_t)((a1->f0x60_64 - v1) >> 3));
    return 0;
}
