/* sub_140808fc0 @ 0x140808fc0
 * 289 bytes, 23 blocks, 69 instructions; found by CallTarget (High confidence); state ok
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140808fc0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, r9}; writes {rax, xmm0}; preserves {rdx, r8, r9, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140808fc0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140808fc0_2) == 24, "");

struct s_140808fc0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140808fc0_1) == 12, "");

// 0x140808fc0 sub_140808fc0 (289 bytes)
// likely: the result (heuristic)
int32_t sub_140808fc0(uint64_t a1, struct s_140808fc0_1 *a2, struct s_140808fc0_2 *a3, void *a4)
{
    uint64_t v1;

    if (!(a3->f0xc_f32 > a2->f0x0_f32)) {
        v1 = 0;
    } else {
        if (!(a3->f0x10_f32 > a2->f0x4_f32)) {
            v1 = 0;
        } else {
            if (!(a3->f0x14_f32 > a2->f0x8_f32)) {
                v1 = 0;
            } else {
                *(uint32_u *)a4 = 7;
                v1 = 1;
            }
            if (a2->f0x8_f32 >= a3->f0x8_f32) {
                *(uint32_u *)(a4 + ((uint64_t)(uint32_t)v1 << 2)) = 6;
                v1 = (uint32_t)v1 + 1;
            }
        }
        if (a2->f0x4_f32 >= a3->f0x4_f32) {
            if (a3->f0x14_f32 > a2->f0x8_f32) {
                *(uint32_u *)(a4 + ((uint64_t)(uint32_t)v1 << 2)) = 5;
                v1 = (uint32_t)v1 + 1;
            }
            if (a2->f0x8_f32 >= a3->f0x8_f32) {
                *(uint32_u *)(a4 + ((uint64_t)(uint32_t)v1 << 2)) = 4;
                v1 = (uint32_t)v1 + 1;
            }
        }
    }
    if (!(a2->f0x0_f32 >= a3->f0x0_f32)) {
        return v1;
    }
    if (a3->f0x10_f32 > a2->f0x4_f32) {
        if (a3->f0x14_f32 > a2->f0x8_f32) {
            *(uint32_u *)(a4 + ((uint64_t)(uint32_t)v1 << 2)) = 3;
            v1 = (uint32_t)v1 + 1;
        }
        if (a2->f0x8_f32 >= a3->f0x8_f32) {
            *(uint32_u *)(a4 + ((uint64_t)(uint32_t)v1 << 2)) = 2;
            v1 = (uint32_t)v1 + 1;
        }
    }
    if (!(a2->f0x4_f32 >= a3->f0x4_f32)) {
        return v1;
    }
    if (a3->f0x14_f32 > a2->f0x8_f32) {
        *(uint32_u *)(a4 + ((uint64_t)(uint32_t)v1 << 2)) = 1;
        v1 = (uint32_t)v1 + 1;
    }
    if (a2->f0x8_f32 >= a3->f0x8_f32) {
        *(uint32_u *)(a4 + ((int64_t)(int32_t)v1 << 2)) = 0;
        return v1 + 1;
    }
    return v1;
}
