/* sub_140d2d610 @ 0x140d2d610
 * 74 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d2d634 sub_1406b8c00
 *   0x140d2d640 sub_1406bc870
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424fb838 g_1424fb838 read|write 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141e151f8 slot 1, class_141e67020 slot 1
 * vtable slots:
 *   slot 1 of 0x141e151f8 vtable_141e151f8 [code]
 *   slot 1 of 0x141e67020 vtable_141e67020 [code]
 * interface:
 *   signature: i8@rax sub_140d2d610(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d2d610_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140d2d610_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2d610_0) == 88, "");

struct s_140d2d610_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2d610_32) == 136, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x140d2d610 sub_140d2d610 (74 bytes)
// likely: the result (heuristic)
int8_t sub_140d2d610(struct s_140d2d610_0 *a1)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_1424fb838;
    v2 = *(uint64_u *)(a1->f0x50_64 + 128);
    if (v1 == 0) {
        *(uint64_u *)&g_1424fb838 = sub_1406b8c00(u"Engine");
        sub_1406bc870();
        v1 = *(uint64_u *)&g_1424fb838;
    }
    return v2 != v1;
}
