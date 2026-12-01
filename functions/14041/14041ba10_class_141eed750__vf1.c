/* class_141eed750::vf1 @ 0x14041ba10
 * name: class_141eed750::vf1 (vtable); C name class_141eed750__vf1
 * 74 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14041ba34 sub_14053b0c0
 *   0x14041ba40 sub_14053e3c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f66a0 g_1424f66a0 read|write 8
 * class: class_141eed750 (slot 1, overrides class_141b852b0::vf1; also inherited by 8 classes) [likely]
 * vtable slots:
 *   slot 1 of 0x141b86860 vtable_141b86860 [code]
 *   slot 1 of 0x141b9f960 vtable_141b9f960 [code]
 *   slot 1 of 0x141ba68d0 vtable_141ba68d0 [code]
 *   slot 1 of 0x141bace08 vtable_141bace08 [code]
 *   slot 1 of 0x141c01358 vtable_141c01358 [code]
 *   slot 1 of 0x141c7a738 vtable_141c7a738 [code]
 *   slot 1 of 0x141ee9310 vtable_141ee9310 [code]
 *   slot 1 of 0x141eeba28 vtable_141eeba28 [code]
 *   slot 1 of 0x141eed750 vtable_141eed750 [code]
 * interface:
 *   signature: i8@rax class_141eed750__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eed750; /* likely: a class, its layout is in types.h; fields used here: f0x50_64 */

struct s_14041ba10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041ba10_32) == 136, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x14041ba10 class_141eed750__vf1 (74 bytes)
// likely: the result (heuristic)
int8_t class_141eed750__vf1(struct class_141eed750 *this)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_1424f66a0;
    v2 = *(uint64_u *)(this->f0x50_64 + 128);
    if (v1 == 0) {
        *(uint64_u *)&g_1424f66a0 = sub_14053b0c0(u"Engine");
        sub_14053e3c0();
        v1 = *(uint64_u *)&g_1424f66a0;
    }
    return v2 != v1;
}
