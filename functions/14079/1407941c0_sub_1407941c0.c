/* sub_1407941c0 @ 0x1407941c0
 * 69 bytes, 1 blocks, 15 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c13d48 slot 6, class_141c19050 slot 6, class_141c19850 slot 6, class_141ed8fa8 slot 6
 * vtable slots:
 *   slot 6 of 0x141c144f8 vtable_141c144f8 [code]
 *   slot 6 of 0x141c19800 vtable_141c19800 [code]
 *   slot 6 of 0x141c1a000 vtable_141c1a000 [code]
 *   slot 6 of 0x141ed9758 vtable_141ed9758 [code]
 * interface:
 *   signature: void sub_1407941c0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407941c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint64_t f0x1c_64;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint64_t f0x2c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407941c0_1) == 52, "");

struct class_141c13cf8; /* likely: a class, its layout is in types.h */

// 0x1407941c0 sub_1407941c0 (69 bytes)
// likely: that there is no result (heuristic)
void sub_1407941c0(struct class_141c13cf8 *this, struct s_1407941c0_1 *a2)
{
    uint32_t v1;

    a2->f0x8_32 = a2->f0x8_32 | 4;
    a2->f0xc_64 = *(uint64_u *)((void *)this + 252);
    v1 = *(uint32_u *)((void *)this + 260);
    a2->f0x8_32 = a2->f0x8_32 & 0xfffffffc;
    a2->f0x14_32 = v1;
    a2->f0x18_32 = 0;
    a2->f0x28_32 = 0;
    a2->f0x2c_64 = 0x3f333333;
    a2->f0x1c_64 = *(uint64_u *)((void *)this + 264);
    a2->f0x24_32 = *(uint32_u *)((void *)this + 272);
    return;
}
