/* sub_14047acb0 @ 0x14047acb0
 * 74 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14047acd4 sub_14053a300
 *   0x14047ace0 sub_14053db40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f66f0 g_1424f66f0 read|write 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b98fc0 slot 1, class_141b9a230 slot 1, class_141c41498 slot 1
 * vtable slots:
 *   slot 1 of 0x141b98fc0 vtable_141b98fc0 [code]
 *   slot 1 of 0x141b9a230 vtable_141b9a230 [code]
 *   slot 1 of 0x141c41498 vtable_141c41498 [code]
 * interface:
 *   signature: i8@rax sub_14047acb0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14047acb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14047acb0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047acb0_0) == 88, "");

struct s_14047acb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047acb0_32) == 136, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x14047acb0 sub_14047acb0 (74 bytes)
// likely: the result (heuristic)
int8_t sub_14047acb0(struct s_14047acb0_0 *a1)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_1424f66f0;
    v2 = *(uint64_u *)(a1->f0x50_64 + 128);
    if (v1 == 0) {
        *(uint64_u *)&g_1424f66f0 = sub_14053a300(u"Engine");
        sub_14053db40();
        v1 = *(uint64_u *)&g_1424f66f0;
    }
    return v2 != v1;
}
