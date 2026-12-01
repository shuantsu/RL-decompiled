/* sub_14041b9c0 @ 0x14041b9c0
 * 74 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14041b9e4 sub_14053af80
 *   0x14041b9f0 sub_14053e2c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f66d0 g_1424f66d0 read|write 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b86320 slot 1, class_141b900a8 slot 1, class_141b98a80 slot 1, class_141ba6390 slot 1, class_141bac5f0 slot 1, class_141baf820 slot 1, class_141be0240 slot 1, class_141be0780 slot 1, … (26 in all)
 * vtable slots:
 *   slot 1 of 0x141b86320 vtable_141b86320 [code]
 *   slot 1 of 0x141b900a8 vtable_141b900a8 [code]
 *   slot 1 of 0x141b98a80 vtable_141b98a80 [code]
 *   slot 1 of 0x141ba6390 vtable_141ba6390 [code]
 *   slot 1 of 0x141bac5f0 vtable_141bac5f0 [code]
 *   slot 1 of 0x141baf820 vtable_141baf820 [code]
 *   slot 1 of 0x141be0240 vtable_141be0240 [code]
 *   slot 1 of 0x141be0780 vtable_141be0780 [code]
 *   slot 1 of 0x141bf1028 vtable_141bf1028 [code]
 *   slot 1 of 0x141bfe170 vtable_141bfe170 [code]
 *   slot 1 of 0x141c00d20 vtable_141c00d20 [code]
 *   slot 1 of 0x141c4c108 vtable_141c4c108 [code]
 *   slot 1 of 0x141c90c58 vtable_141c90c58 [code]
 *   slot 1 of 0x141c95e20 vtable_141c95e20 [code]
 *   slot 1 of 0x141cf8a38 vtable_141cf8a38 [code]
 *   slot 1 of 0x141cf8f78 vtable_141cf8f78 [code]
 * interface:
 *   signature: i8@rax sub_14041b9c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14041b9c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14041b9c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041b9c0_0) == 88, "");

struct s_14041b9c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041b9c0_32) == 136, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x14041b9c0 sub_14041b9c0 (74 bytes)
// likely: the result (heuristic)
int8_t sub_14041b9c0(struct s_14041b9c0_0 *a1)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_1424f66d0;
    v2 = *(uint64_u *)(a1->f0x50_64 + 128);
    if (v1 == 0) {
        *(uint64_u *)&g_1424f66d0 = sub_14053af80(u"Engine");
        sub_14053e2c0();
        v1 = *(uint64_u *)&g_1424f66d0;
    }
    return v2 != v1;
}
