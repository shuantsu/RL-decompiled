/* class_141f17088::vf19 @ 0x140f94260
 * name: class_141f17088::vf19 (vtable); C name class_141f17088__vf19
 * 39 bytes, 3 blocks, 10 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14238fe74 g_14238fe74 read 4
 *   0x14238fe7c g_14238fe7c read 2
 *   0x142517b94 g_142517b94 read 1
 * class: class_141f17088 (slot 19, overrides _purecall) [likely]
 * vtable slots:
 *   slot 19 of 0x141f17088 vtable_141f17088 [code]
 * interface:
 *   signature: i32@rax class_141f17088__vf19(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f94260_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f94260_1) == 8, "");

// 0x140f94260 class_141f17088__vf19 (39 bytes)
// likely: the result (heuristic)
int32_t class_141f17088__vf19(uint64_t a1, struct s_140f94260_1 *a2)
{
    if (*(uint8_t *)&g_142517b94 != 0) {
        a2->f0x0_32 = *(uint16_u *)&g_14238fe7c;
        a2->f0x4_32 = *(uint32_u *)&g_14238fe74;
        return 1;
    }
    return 102;
}
