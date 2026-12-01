/* void Scaleform::Render::Matrix3x4<float>::SetIdentity(void) @ 0x1403e1750
 * name: ?SetIdentity@?$Matrix3x4@M@Render@Scaleform@@QEAAXXZ (symbol); C name Scaleform__Render__Matrix3x4_float__SetIdentity
 * 40 bytes, 1 blocks, 9 instructions; found by Export (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax Scaleform__Render__Matrix3x4_float__SetIdentity(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403e1750_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint64_t f0xc_64;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e1750_0) == 48, "");

// 0x1403e1750 Scaleform__Render__Matrix3x4_float__SetIdentity (40 bytes)
// likely: the result (heuristic)
int32_t Scaleform__Render__Matrix3x4_float__SetIdentity(struct s_1403e1750_0 *a1)
{
    a1->f0x4_64 = 0;
    a1->f0xc_64 = 0;
    a1->f0x18_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0x3f800000;
    a1->f0x0_32 = 0x3f800000;
    a1->f0x14_32 = 0x3f800000;
    return 0;
}
