/* class_141cbdc10::vf98 @ 0x14089d170
 * name: class_141cbdc10::vf98 (vtable); C name class_141cbdc10__vf98
 * 46 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14089d184 sub_1403d6300
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141cbdc10 (slot 98, overrides class_141c813f8::vf98) [likely]
 * vtable slots:
 *   slot 98 of 0x141cbdc10 vtable_141cbdc10 [code]
 * interface:
 *   signature: i32@rax class_141cbdc10__vf98()  [parameters proven; result likely]
 *   summary: reads {}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14089d170_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[584];
    uint32_t f0x248_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089d170_32) == 588, "");

// 0x14089d170 class_141cbdc10__vf98 (46 bytes)
// likely: the result (heuristic)
int32_t class_141cbdc10__vf98(void)
{
    bool v1;

    if (*(uint32_u *)(*(uint64_u *)&g_1424ffc98 + 584) != 0) {
        return 0;
    }
    v1 = (uint32_t)sub_1403d6300() == 0;
    return v1;
}
