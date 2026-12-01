/* class_141c81e08::vf1 @ 0x14070f150
 * name: class_141c81e08::vf1 (vtable); C name class_141c81e08__vf1
 * 74 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14070f174 sub_14087e4a0
 *   0x14070f180 sub_140885bf0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424fefe8 g_1424fefe8 read|write 8
 * class: class_141c81e08 (slot 1, overrides class_141cb82a0::vf1) [likely]
 * vtable slots:
 *   slot 1 of 0x141c81e08 vtable_141c81e08 [code]
 * interface:
 *   signature: i8@rax class_141c81e08__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c81e08; /* likely: a class, its layout is in types.h; fields used here: f0x50_64 */

struct s_14070f150_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14070f150_32) == 136, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x14070f150 class_141c81e08__vf1 (74 bytes)
// likely: the result (heuristic)
int8_t class_141c81e08__vf1(struct class_141c81e08 *this)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_1424fefe8;
    v2 = *(uint64_u *)(this->f0x50_64 + 128);
    if (v1 == 0) {
        *(uint64_u *)&g_1424fefe8 = sub_14087e4a0(u"Engine");
        sub_140885bf0();
        v1 = *(uint64_u *)&g_1424fefe8;
    }
    return v2 != v1;
}
