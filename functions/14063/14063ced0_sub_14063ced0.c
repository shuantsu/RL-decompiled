/* sub_14063ced0 @ 0x14063ced0
 * 130 bytes, 6 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14063cf13 sub_140396550
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * strings:
 *   0x141c4b100 u"Invalid DisplayGamma! Resetting to the default of 2.2"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424fb810 g_1424fb810 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c070f0 slot 4, class_141c072a0 slot 4, class_141c4b9c0 slot 4, class_141c4ef18 slot 4, class_141ca7e50 slot 4, class_141e42290 slot 4
 * vtable slots:
 *   slot 4 of 0x141c070f0 vtable_141c070f0 [code]
 *   slot 4 of 0x141c07300 vtable_141c07300 [code]
 *   slot 4 of 0x141c4b9c0 vtable_141c4b9c0 [code]
 *   slot 4 of 0x141c4ef18 vtable_141c4ef18 [code]
 *   slot 4 of 0x141ca7e50 vtable_141ca7e50 [code]
 *   slot 4 of 0x141e422a8 vtable_141e422a8 [code]
 * interface:
 *   signature: void sub_14063ced0()  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14063ced0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* struct s_14063ced0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14063ced0_32) == 1888, "");

struct s_14063ced0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[108];
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14063ced0_33) == 112, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_14063ced0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* struct s_14063ced0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14063ced0_34) == 1888, "");

struct s_14063ced0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[108];
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14063ced0_35) == 112, "");

// 0x14063ced0 sub_14063ced0 (130 bytes)
// likely: that there is no result (heuristic)
void sub_14063ced0(void)
{
    struct s_14063ced0_32 *v1;
    struct s_14063ced0_33 *v2;

    v1 = *(ptr_u *)&g_1424fb810;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14063ced0_33 *)v1->f0x758_64;
    if (v2 != NULL) {
        if (0.0f >= as_f32((uint32_t)((uint128_t)v2->f0x6c_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"Invalid DisplayGamma! Resetting to the default of 2.2") /* likely */;
            *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_1424fb810 + 1880) + 108) = 0x400ccccd;
        }
        return;
    }
    return;
}
