/* sub_140451970 @ 0x140451970
 * 74 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140451994 sub_1405b61e0
 *   0x1404519a0 sub_1405ba710
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7ea8 g_1424f7ea8 read|write 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b8eca0 slot 1, class_141b8fa10 slot 1, class_141b99500 slot 1, class_141ba4ce8 slot 1, class_141ba5a18 slot 1, class_141ba7550 slot 1, class_141baeaf0 slot 1, class_141bd5ae0 slot 1, … (55 in all)
 * vtable slots:
 *   slot 1 of 0x141b8eca0 vtable_141b8eca0 [code]
 *   slot 1 of 0x141b8fa10 vtable_141b8fa10 [code]
 *   slot 1 of 0x141b99500 vtable_141b99500 [code]
 *   slot 1 of 0x141ba4ce8 vtable_141ba4ce8 [code]
 *   slot 1 of 0x141ba5a18 vtable_141ba5a18 [code]
 *   slot 1 of 0x141ba7550 vtable_141ba7550 [code]
 *   slot 1 of 0x141baeaf0 vtable_141baeaf0 [code]
 *   slot 1 of 0x141bd5ae0 vtable_141bd5ae0 [code]
 *   slot 1 of 0x141bff928 vtable_141bff928 [code]
 *   slot 1 of 0x141c20438 vtable_141c20438 [code]
 *   slot 1 of 0x141c4cc18 vtable_141c4cc18 [code]
 *   slot 1 of 0x141c4d2d0 vtable_141c4d2d0 [code]
 *   slot 1 of 0x141c54100 vtable_141c54100 [code]
 *   slot 1 of 0x141c547e8 vtable_141c547e8 [code]
 *   slot 1 of 0x141c7b378 vtable_141c7b378 [code]
 *   slot 1 of 0x141c7c0c8 vtable_141c7c0c8 [code]
 * interface:
 *   signature: i8@rax sub_140451970(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140451970_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140451970_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140451970_0) == 88, "");

struct s_140451970_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140451970_32) == 136, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x140451970 sub_140451970 (74 bytes)
// likely: the result (heuristic)
int8_t sub_140451970(struct s_140451970_0 *a1)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_1424f7ea8;
    v2 = *(uint64_u *)(a1->f0x50_64 + 128);
    if (v1 == 0) {
        *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
        sub_1405ba710();
        v1 = *(uint64_u *)&g_1424f7ea8;
    }
    return v2 != v1;
}
