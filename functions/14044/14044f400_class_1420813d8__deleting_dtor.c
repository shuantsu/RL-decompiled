/* class_1420813d8::~class_1420813d8 (deleting) @ 0x14044f400
 * name: class_1420813d8::~class_1420813d8 (deleting) (vtable); C name class_1420813d8__deleting_dtor
 * 4 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b93eb8 slot 1, class_141b93ee0 slot 1, class_141b93ef8 slot 1, class_141b93f10 slot 1, class_141be2900 slot 1, class_141be2918 slot 1, class_141be2930 slot 1, class_141be2948 slot 1, … (53 in all)
 * vtable slots:
 *   slot 1 of 0x141b93eb8 vtable_141b93eb8 [code]
 *   slot 1 of 0x141b93ee0 vtable_141b93ee0 [code]
 *   slot 1 of 0x141b93ef8 vtable_141b93ef8 [code]
 *   slot 1 of 0x141b93f10 vtable_141b93f10 [code]
 *   slot 1 of 0x141be2900 vtable_141be2900 [code]
 *   slot 1 of 0x141be2918 vtable_141be2918 [code]
 *   slot 1 of 0x141be2930 vtable_141be2930 [code]
 *   slot 1 of 0x141be2948 vtable_141be2948 [code]
 *   slot 1 of 0x141bff7b0 vtable_141bff7b0 [code]
 *   slot 1 of 0x141bff7c8 vtable_141bff7c8 [code]
 *   slot 1 of 0x141bff7e0 vtable_141bff7e0 [code]
 *   slot 1 of 0x141bff7f8 vtable_141bff7f8 [code]
 *   slot 1 of 0x141c02258 vtable_141c02258 [code]
 *   slot 1 of 0x141c02270 vtable_141c02270 [code]
 *   slot 1 of 0x141c02288 vtable_141c02288 [code]
 *   slot 1 of 0x141c022a0 vtable_141c022a0 [code]
 * interface:
 *   signature: i32@rax class_1420813d8__deleting_dtor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14044f400_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044f400_0) == 36, "");

// 0x14044f400 class_1420813d8__deleting_dtor (4 bytes)
// likely: the result (heuristic)
int32_t class_1420813d8__deleting_dtor(struct s_14044f400_0 *a1)
{
    return a1->f0x20_32;
}
