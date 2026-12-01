/* class_142056170::vf3_off16 @ 0x141685fd0
 * name: class_142056170::vf3_off16 (vtable); C name class_142056170__vf3_off16
 * 15 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142056170 (slot 3 of its table at +0x10, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 3 of 0x142056178 vtable_142056178 [code]
 * interface:
 *   signature: i64@rax class_142056170__vf3_off16(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141685fd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141685fd0_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141685fd0_0) == 24, "");

struct s_141685fd0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141685fd0_16) == 112, "");

// 0x141685fd0 class_142056170__vf3_off16 (15 bytes)
// likely: the result (heuristic)
uint64_t class_142056170__vf3_off16(struct s_141685fd0_0 *a1)
{
    struct s_141685fd0_16 *v1;

    v1 = (struct s_141685fd0_16 *)a1->f0x10_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    return v1->f0x68_64;
}
