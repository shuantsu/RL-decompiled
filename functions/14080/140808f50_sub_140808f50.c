/* sub_140808f50 @ 0x140808f50
 * 103 bytes, 11 blocks, 30 instructions; found by CallTarget (High confidence); state ok
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140808f50(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rdx, r8}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140808f50_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140808f50_1) == 12, "");

struct s_140808f50_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140808f50_2) == 24, "");

// 0x140808f50 sub_140808f50 (103 bytes)
// likely: the result (heuristic)
int32_t sub_140808f50(uint64_t a1, struct s_140808f50_1 *a2, struct s_140808f50_2 *a3)
{
    float v1, v3, v4;
    uint32_t v2;

    v1 = a2->f0x0_f32;
    if (!(a3->f0x0_f32 > v1)) {
        if (a3->f0xc_f32 > v1) {
            return 0xffffffff;
        }
        v2 = 0;
    } else {
        v2 = 4;
    }
    v3 = a2->f0x4_f32;
    if (!(a3->f0x4_f32 > v3)) {
        if (a3->f0x10_f32 > v3) {
            return 0xffffffff;
        }
    } else {
        v2 = v2 | 2;
    }
    v4 = a2->f0x8_f32;
    if (!(a3->f0x8_f32 > v4)) {
        if (!(a3->f0x14_f32 > v4)) {
            return v2;
        }
        return 0xffffffff;
    }
    return v2 | 1;
}
