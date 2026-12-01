/* sub_1404b3b70 @ 0x1404b3b70
 * 74 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404b3b94 sub_1405b8080
 *   0x1404b3ba0 sub_1405bb9b0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7c90 g_1424f7c90 read|write 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141babf38 slot 1, class_141bdead8 slot 1, class_141be84b0 slot 1, class_141bf0350 slot 1, class_141c72380 slot 1, class_141c72a38 slot 1, class_141c730f0 slot 1, class_141c99db8 slot 1, … (15 in all)
 * vtable slots:
 *   slot 1 of 0x141babf38 vtable_141babf38 [code]
 *   slot 1 of 0x141bdead8 vtable_141bdead8 [code]
 *   slot 1 of 0x141be84b0 vtable_141be84b0 [code]
 *   slot 1 of 0x141bf0350 vtable_141bf0350 [code]
 *   slot 1 of 0x141c72380 vtable_141c72380 [code]
 *   slot 1 of 0x141c72a38 vtable_141c72a38 [code]
 *   slot 1 of 0x141c730f0 vtable_141c730f0 [code]
 *   slot 1 of 0x141c99db8 vtable_141c99db8 [code]
 *   slot 1 of 0x141c9a550 vtable_141c9a550 [code]
 *   slot 1 of 0x141ca9d98 vtable_141ca9d98 [code]
 *   slot 1 of 0x141cfd4d8 vtable_141cfd4d8 [code]
 *   slot 1 of 0x141cfdb90 vtable_141cfdb90 [code]
 *   slot 1 of 0x141e34820 vtable_141e34820 [code]
 *   slot 1 of 0x141eb6430 vtable_141eb6430 [code]
 *   slot 1 of 0x141ebe358 vtable_141ebe358 [code]
 * interface:
 *   signature: i8@rax sub_1404b3b70(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404b3b70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1404b3b70_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b3b70_0) == 88, "");

struct s_1404b3b70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b3b70_32) == 136, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x1404b3b70 sub_1404b3b70 (74 bytes)
// likely: the result (heuristic)
int8_t sub_1404b3b70(struct s_1404b3b70_0 *a1)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_1424f7c90;
    v2 = *(uint64_u *)(a1->f0x50_64 + 128);
    if (v1 == 0) {
        *(uint64_u *)&g_1424f7c90 = sub_1405b8080(u"Engine");
        sub_1405bb9b0();
        v1 = *(uint64_u *)&g_1424f7c90;
    }
    return v2 != v1;
}
