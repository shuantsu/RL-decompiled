/* sub_14163aac0 @ 0x14163aac0
 * 66 bytes, 4 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14163aad9 (indirect)
 *   0x14163aaea (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142051230 slot 24, class_142052750 slot 24, class_142052988 slot 24, class_142053610 slot 24, class_142053880 slot 24, class_1420543e0 slot 24
 * vtable slots:
 *   slot 24 of 0x142051230 vtable_142051230 [code]
 *   slot 24 of 0x142052750 vtable_142052750 [code]
 *   slot 24 of 0x142052988 vtable_142052988 [code]
 *   slot 24 of 0x142053610 vtable_142053610 [code]
 *   slot 24 of 0x142053c90 vtable_142053c90 [code]
 *   slot 24 of 0x1420543e0 vtable_1420543e0 [code]
 * interface:
 *   signature: i64@rax sub_14163aac0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051fa8; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

struct s_14163aac0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_14163aac0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163aac0_32) == 64, "");

struct s_14163aac0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_14163aac0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163aac0_33) == 40, "");

struct s_14163aac0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163aac0_34) == 33, "");

struct s_14163aac0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163aac0_35) == 110, "");

// 0x14163aac0 sub_14163aac0 (66 bytes)
// likely: the result (heuristic)
uint64_t sub_14163aac0(struct class_142051fa8 *this)
{
    struct s_14163aac0_33 *v1;
    struct s_14163aac0_35 *v2;
    void *v3;
    uint64_t v4;

    v1 = *(ptr_u *)(this->f0x18_64 + 56);
    if (*(uint8_t *)(v1->f0x20_64 + 32) == 2) {
        v2 = (struct s_14163aac0_35 *)VCALL(v1, 69)(v1) /* likely */;
        v3 = (void *)v2 + ((uint64_t)v2->f0x6d_8 << 2);
        v4 = VCALL(v3, 1)(v3) /* likely */;
        if (v4 != 0) {
            return v4 - 56;
        }
    }
    return 0;
}
