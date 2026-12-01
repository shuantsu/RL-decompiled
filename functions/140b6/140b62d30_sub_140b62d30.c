/* sub_140b62d30 @ 0x140b62d30
 * 74 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b62d54 sub_1402eeb50
 *   0x140b62d60 sub_1402f17e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x1423d20d8 g_1423d20d8 read|write 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d57690 slot 1, class_141d84460 slot 1, class_141e2a1a0 slot 1, class_141e64ea8 slot 1, class_141eb48b0 slot 1
 * vtable slots:
 *   slot 1 of 0x141d57690 vtable_141d57690 [code]
 *   slot 1 of 0x141d84460 vtable_141d84460 [code]
 *   slot 1 of 0x141e2a1a0 vtable_141e2a1a0 [code]
 *   slot 1 of 0x141e64ea8 vtable_141e64ea8 [code]
 *   slot 1 of 0x141eb48b0 vtable_141eb48b0 [code]
 * interface:
 *   signature: i8@rax sub_140b62d30(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b62d30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b62d30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b62d30_0) == 88, "");

struct s_140b62d30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b62d30_32) == 136, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x140b62d30 sub_140b62d30 (74 bytes)
// likely: the result (heuristic)
int8_t sub_140b62d30(struct s_140b62d30_0 *a1)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_1423d20d8;
    v2 = *(uint64_u *)(a1->f0x50_64 + 128);
    if (v1 == 0) {
        *(uint64_u *)&g_1423d20d8 = sub_1402eeb50(u"Core");
        sub_1402f17e0();
        v1 = *(uint64_u *)&g_1423d20d8;
    }
    return v2 != v1;
}
