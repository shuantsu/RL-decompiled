/* sub_14047add0 @ 0x14047add0
 * 74 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14047adf4 sub_1405efd00
 *   0x14047ae00 sub_1405f4100
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424fa030 g_1424fa030 read|write 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b842f8 slot 1, class_141b8be28 slot 1, class_141b9bf90 slot 1, class_141b9e3c0 slot 1, class_141ba3d68 slot 1, class_141ba4048 slot 1, class_141ba4728 slot 1, class_141ba60b0 slot 1, … (30 in all)
 * vtable slots:
 *   slot 1 of 0x141b842f8 vtable_141b842f8 [code]
 *   slot 1 of 0x141b8be28 vtable_141b8be28 [code]
 *   slot 1 of 0x141b9bf90 vtable_141b9bf90 [code]
 *   slot 1 of 0x141b9e3c0 vtable_141b9e3c0 [code]
 *   slot 1 of 0x141ba3d68 vtable_141ba3d68 [code]
 *   slot 1 of 0x141ba4048 vtable_141ba4048 [code]
 *   slot 1 of 0x141ba4728 vtable_141ba4728 [code]
 *   slot 1 of 0x141ba60b0 vtable_141ba60b0 [code]
 *   slot 1 of 0x141bf0a08 vtable_141bf0a08 [code]
 *   slot 1 of 0x141cb6f60 vtable_141cb6f60 [code]
 *   slot 1 of 0x141cd79b0 vtable_141cd79b0 [code]
 *   slot 1 of 0x141cf94b8 vtable_141cf94b8 [code]
 *   slot 1 of 0x141cf9798 vtable_141cf9798 [code]
 *   slot 1 of 0x141e33a60 vtable_141e33a60 [code]
 *   slot 1 of 0x141e33fb8 vtable_141e33fb8 [code]
 *   slot 1 of 0x141e342d0 vtable_141e342d0 [code]
 * interface:
 *   signature: i8@rax sub_14047add0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14047add0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14047add0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047add0_0) == 88, "");

struct s_14047add0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047add0_32) == 136, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x14047add0 sub_14047add0 (74 bytes)
// likely: the result (heuristic)
int8_t sub_14047add0(struct s_14047add0_0 *a1)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_1424fa030;
    v2 = *(uint64_u *)(a1->f0x50_64 + 128);
    if (v1 == 0) {
        *(uint64_u *)&g_1424fa030 = sub_1405efd00(u"Engine");
        sub_1405f4100();
        v1 = *(uint64_u *)&g_1424fa030;
    }
    return v2 != v1;
}
