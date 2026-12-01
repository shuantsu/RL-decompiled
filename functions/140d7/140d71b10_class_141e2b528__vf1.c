/* class_141e2b528::vf1 @ 0x140d71b10
 * name: class_141e2b528::vf1 (vtable); C name class_141e2b528__vf1
 * 74 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d71b34 sub_140c1f320
 *   0x140d71b40 sub_140c27a50
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d84450 u"IpDrv"
 * globals:
 *   0x14250ac68 g_14250ac68 read|write 8
 * class: class_141e2b528 (slot 1, overrides sub_1402d9780) [likely]
 * vtable slots:
 *   slot 1 of 0x141e2b528 vtable_141e2b528 [code]
 * interface:
 *   signature: i8@rax class_141e2b528__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e2b528; /* likely: a class, its layout is in types.h; fields used here: f0x50_64 */

struct s_140d71b10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d71b10_32) == 136, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x140d71b10 class_141e2b528__vf1 (74 bytes)
// likely: the result (heuristic)
int8_t class_141e2b528__vf1(struct class_141e2b528 *this)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_14250ac68;
    v2 = *(uint64_u *)(this->f0x50_64 + 128);
    if (v1 == 0) {
        *(uint64_u *)&g_14250ac68 = sub_140c1f320(u"IpDrv");
        sub_140c27a50();
        v1 = *(uint64_u *)&g_14250ac68;
    }
    return v2 != v1;
}
