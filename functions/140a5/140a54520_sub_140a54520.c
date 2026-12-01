/* sub_140a54520 @ 0x140a54520
 * 163 bytes, 3 blocks, 35 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * globals:
 *   0x1422c427c g_1422c427c read 4
 *   0x1422c4280 g_1422c4280 read 4
 *   0x1423c1760 g_1423c1760 read 8
 *   0x142501e80 g_142501e80 read|write|addr|indexed 8,16
 *   0x142501e90 g_142501e90 read|write 4
 * interface:
 *   signature: i64@rax sub_140a54520(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, r8, r9}; writes {rax, xmm0}; preserves {rcx, r8, r9, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a54520_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a54520_0) == 12, "");

// 0x140a54520 sub_140a54520 (163 bytes)
// likely: the result (heuristic)
struct s_140a54520_0 *sub_140a54520(struct s_140a54520_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    float v1, v4;
    uint32_t v2;
    uint64_t v3;

    v1 = as_f32(a5);
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    v2 = *(uint32_u *)&g_142501e90;
    if (((uint8_t)v2 & 1) == 0) {
        *(uint32_u *)&g_142501e90 = v2 | 1;
        *(uint64_u *)g_142501e80 = 0xbe800000be800000;
        *(uint64_u *)(g_142501e80 + 8) = 0x3e8000003e800000;
    }
    v3 = *(uint64_u *)(g_142501e80 + ((uint64_t)((uint32_t)*(uint64_u *)&g_1423c1760 & 1) << 3));
    a1->f0x0_64 = v3;
    v4 = a1->f0x4_f32;
    a1->f0x0_f32 = as_f32((uint32_t)v3) / ((float)(int64_t)(uint64_t)a3 * 0.5f);
    a1->f0x4_f32 = v4 / ((float)(int64_t)(uint64_t)a4 * 0.5f);
    a1->f0x8_f32 = f32_max_x86(*(float_u *)&g_1422c427c, v1 * *(float_u *)&g_1422c4280);
    return a1;
}
