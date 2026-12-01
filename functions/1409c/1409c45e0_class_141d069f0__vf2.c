/* class_141d069f0::vf2 @ 0x1409c45e0
 * name: class_141d069f0::vf2 (vtable); C name class_141d069f0__vf2
 * 108 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409c4642 sub_1409c4100
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d069f0 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141d069f0 vtable_141d069f0 [code]
 * interface:
 *   signature: void class_141d069f0__vf2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r8, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d069f0; /* likely: a class, its layout is in types.h */

struct s_1409c45e0_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c45e0_3) == 12, "");

struct s_1409c4100_1; /* likely: accessed elsewhere (types.h) */

struct s_1409c4100_2; /* likely: accessed elsewhere (types.h) */

struct s_1409c45e0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c45e0_32) == 12, "");

// 0x1409c45e0 class_141d069f0__vf2 (108 bytes)
// likely: that there is no result (heuristic)
void class_141d069f0__vf2(struct class_141d069f0 *this, struct s_1409c4100_1 *a2, struct s_1409c4100_2 *a3, struct s_1409c45e0_3 *a4, uint64_t a5)
{
    struct s_1409c45e0_32 *v1;
    uint32_t v2, v3, v4, v5, v6;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t local_18;
    uint32_t local_14;

    v1 = (struct s_1409c45e0_32 *)a5;
    v2 = v1->f0x4_32;
    local_28 = v1->f0x0_32;
    v3 = v1->f0x8_32;
    local_24 = v2;
    v4 = a4->f0x0_32;
    local_20 = v3;
    v5 = a4->f0x4_32;
    local_1c = v4;
    v6 = a4->f0x8_32;
    local_18 = v5;
    local_14 = v6;
    sub_1409c4100((void *)this + 16, a2, a3, &local_1c, &local_28);
    return;
}
