/* sub_140881710 @ 0x140881710
 * 38 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140881721 sub_1406ce580
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141ccd2b0 slot 1, class_141ccd618 slot 1, class_141ccd980 slot 1, class_141ccdce8 slot 1, class_141cce050 slot 1, class_141cce3b8 slot 1, class_141cce720 slot 1, class_141ccea88 slot 1, … (17 in all)
 * vtable slots:
 *   slot 1 of 0x141ccd2b0 vtable_141ccd2b0 [code]
 *   slot 1 of 0x141ccd618 vtable_141ccd618 [code]
 *   slot 1 of 0x141ccd980 vtable_141ccd980 [code]
 *   slot 1 of 0x141ccdce8 vtable_141ccdce8 [code]
 *   slot 1 of 0x141cce050 vtable_141cce050 [code]
 *   slot 1 of 0x141cce3b8 vtable_141cce3b8 [code]
 *   slot 1 of 0x141cce720 vtable_141cce720 [code]
 *   slot 1 of 0x141ccea88 vtable_141ccea88 [code]
 *   slot 1 of 0x141ccedf0 vtable_141ccedf0 [code]
 *   slot 1 of 0x141ccf158 vtable_141ccf158 [code]
 *   slot 1 of 0x141ccf4c0 vtable_141ccf4c0 [code]
 *   slot 1 of 0x141ccf830 vtable_141ccf830 [code]
 *   slot 1 of 0x141ccfb98 vtable_141ccfb98 [code]
 *   slot 1 of 0x141ccff00 vtable_141ccff00 [code]
 *   slot 1 of 0x141cd0268 vtable_141cd0268 [code]
 *   slot 1 of 0x141cd05f0 vtable_141cd05f0 [code]
 * interface:
 *   signature: i8@rax sub_140881710(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140881710_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140881710_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140881710_0) == 88, "");

struct s_140881710_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140881710_32) == 136, "");

// 0x140881710 sub_140881710 (38 bytes)
// likely: the result (heuristic)
int8_t sub_140881710(struct s_140881710_0 *a1)
{
    uint64_t v1;
    bool v2;

    v1 = *(uint64_u *)(a1->f0x50_64 + 128);
    v2 = v1 != sub_1406ce580();
    return v2;
}
