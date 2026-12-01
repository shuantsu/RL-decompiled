/* sub_14047ac60 @ 0x14047ac60
 * 74 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14047ac84 sub_14091e470
 *   0x14047ac90 sub_140921d40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424ffb08 g_1424ffb08 read|write 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b9f2c0 slot 1, class_141be8b68 slot 1, class_141ebea10 slot 1
 * vtable slots:
 *   slot 1 of 0x141b9f2c0 vtable_141b9f2c0 [code]
 *   slot 1 of 0x141be8b68 vtable_141be8b68 [code]
 *   slot 1 of 0x141ebea10 vtable_141ebea10 [code]
 * interface:
 *   signature: i8@rax sub_14047ac60(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14047ac60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14047ac60_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047ac60_0) == 88, "");

struct s_14047ac60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047ac60_32) == 136, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x14047ac60 sub_14047ac60 (74 bytes)
// likely: the result (heuristic)
int8_t sub_14047ac60(struct s_14047ac60_0 *a1)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_1424ffb08;
    v2 = *(uint64_u *)(a1->f0x50_64 + 128);
    if (v1 == 0) {
        *(uint64_u *)&g_1424ffb08 = sub_14091e470(u"Engine");
        sub_140921d40();
        v1 = *(uint64_u *)&g_1424ffb08;
    }
    return v2 != v1;
}
