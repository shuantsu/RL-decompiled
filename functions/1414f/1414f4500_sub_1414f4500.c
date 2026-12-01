/* sub_1414f4500 @ 0x1414f4500
 * 51 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414f4520 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14201abf8 slot 32, class_14201b370 slot 32, class_14201c340 slot 32, class_14201c9c8 slot 32
 * vtable slots:
 *   slot 32 of 0x14201abf8 vtable_14201abf8 [code]
 *   slot 32 of 0x14201b370 vtable_14201b370 [code]
 *   slot 32 of 0x14201c340 vtable_14201c340 [code]
 *   slot 32 of 0x14201c9c8 vtable_14201c9c8 [code]
 * interface:
 *   signature: i64@rax sub_1414f4500(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414f4500_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1414f4500_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f4500_0) == 40, "");

struct s_1414f4500_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1414f4500_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f4500_32) == 64, "");

struct s_1414f4500_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_1414f4500_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f4500_33) == 40, "");

struct s_1414f4500_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f4500_34) == 33, "");

struct s_1414f4500_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f4500_35) == 110, "");

// 0x1414f4500 sub_1414f4500 (51 bytes)
// likely: the result (heuristic)
void *sub_1414f4500(struct s_1414f4500_0 *a1)
{
    struct s_1414f4500_33 *v1;
    struct s_1414f4500_35 *v2;

    v1 = *(ptr_u *)(a1->f0x20_64 + 56);
    if (*(uint8_t *)(v1->f0x20_64 + 32) == 1) {
        v2 = (struct s_1414f4500_35 *)VCALL(v1, 69)(v1) /* likely */;
        return (void *)v2 + ((uint64_t)v2->f0x6d_8 << 2);
    }
    return NULL;
}
