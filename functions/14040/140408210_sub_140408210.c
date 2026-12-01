/* sub_140408210 @ 0x140408210
 * 74 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140408234 sub_1405b6f00
 *   0x140408240 sub_1405baf10
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7c40 g_1424f7c40 read|write 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b7f7d0 slot 1, class_141b9d680 slot 1, class_141c2ee48 slot 1, class_141c514e8 slot 1, class_141ca3b58 slot 1, class_141d5a4d0 slot 1, class_141d5df70 slot 1, class_141d85b98 slot 1
 * vtable slots:
 *   slot 1 of 0x141b7f7d0 vtable_141b7f7d0 [code]
 *   slot 1 of 0x141b9d680 vtable_141b9d680 [code]
 *   slot 1 of 0x141c2ee48 vtable_141c2ee48 [code]
 *   slot 1 of 0x141c514e8 vtable_141c514e8 [code]
 *   slot 1 of 0x141ca3b58 vtable_141ca3b58 [code]
 *   slot 1 of 0x141d5a4d0 vtable_141d5a4d0 [code]
 *   slot 1 of 0x141d5df70 vtable_141d5df70 [code]
 *   slot 1 of 0x141d85b98 vtable_141d85b98 [code]
 * interface:
 *   signature: i8@rax sub_140408210(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140408210_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140408210_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140408210_0) == 88, "");

struct s_140408210_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140408210_32) == 136, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x140408210 sub_140408210 (74 bytes)
// likely: the result (heuristic)
int8_t sub_140408210(struct s_140408210_0 *a1)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_1424f7c40;
    v2 = *(uint64_u *)(a1->f0x50_64 + 128);
    if (v1 == 0) {
        *(uint64_u *)&g_1424f7c40 = sub_1405b6f00(u"Engine");
        sub_1405baf10();
        v1 = *(uint64_u *)&g_1424f7c40;
    }
    return v2 != v1;
}
