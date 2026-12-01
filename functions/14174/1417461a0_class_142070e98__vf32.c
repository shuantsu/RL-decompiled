/* class_142070e98::vf32 @ 0x1417461a0
 * name: class_142070e98::vf32 (vtable); C name class_142070e98__vf32
 * 62 bytes, 3 blocks, 15 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1425574b0 g_1425574b0 write 8
 *   0x1425574b8 g_1425574b8 write 4
 *   0x1425574bc g_1425574bc read 4
 *   0x1425574c0 g_1425574c0 write|addr|indexed 8
 *   0x1425574c8 g_1425574c8 write|addr|indexed 4
 * class: class_142070e98 (slot 32, introduced)
 * vtable slots:
 *   slot 32 of 0x142070e98 vtable_142070e98 [code]
 * interface:
 *   signature: i8@rax class_142070e98__vf32(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax, xmm0}; preserves {rdx, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417461a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417461a0_1) == 12, "");

// 0x1417461a0 class_142070e98__vf32 (62 bytes)
// likely: the result (heuristic)
int8_t class_142070e98__vf32(uint64_t a1, struct s_1417461a0_1 *a2)
{
    uint64_t v1, v4;
    uint32_t v2, v3;

    v1 = a2->f0x0_64;
    v2 = *(uint32_u *)&g_1425574bc;
    *(uint64_u *)&g_1425574b0 = v1;
    v3 = a2->f0x8_32;
    *(uint32_u *)&g_1425574b8 = v3;
    if (v2 != 0) {
        v4 = (int64_t)(int32_t)(v2 - 1) << 5;
        *(uint64_u *)(g_1425574c0 + v4) = v1;
        *(uint32_u *)(g_1425574c8 + v4) = v3;
    }
    return 1;
}
