/* sub_140f10bf0 @ 0x140f10bf0
 * 74 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f10c14 sub_1408c09b0
 *   0x140f10c20 sub_1408c4400
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424ff580 g_1424ff580 read|write 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141ee3700 slot 1, class_141ee39f8 slot 1, class_141ee3cf0 slot 1
 * vtable slots:
 *   slot 1 of 0x141ee3700 vtable_141ee3700 [code]
 *   slot 1 of 0x141ee39f8 vtable_141ee39f8 [code]
 *   slot 1 of 0x141ee3cf0 vtable_141ee3cf0 [code]
 * interface:
 *   signature: i8@rax sub_140f10bf0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f10bf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f10bf0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f10bf0_0) == 88, "");

struct s_140f10bf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f10bf0_32) == 136, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x140f10bf0 sub_140f10bf0 (74 bytes)
// likely: the result (heuristic)
int8_t sub_140f10bf0(struct s_140f10bf0_0 *a1)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_1424ff580;
    v2 = *(uint64_u *)(a1->f0x50_64 + 128);
    if (v1 == 0) {
        *(uint64_u *)&g_1424ff580 = sub_1408c09b0(u"Engine");
        sub_1408c4400();
        v1 = *(uint64_u *)&g_1424ff580;
    }
    return v2 != v1;
}
