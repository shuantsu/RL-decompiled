/* class_141d09fa0::vf1 @ 0x1409d7fb0
 * name: class_141d09fa0::vf1 (vtable); C name class_141d09fa0__vf1
 * 74 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409d7fd4 sub_140a20fc0
 *   0x1409d7fe0 sub_140a23490
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x142500b70 g_142500b70 read|write 8
 * class: class_141d09fa0 (slot 1, overrides class_141b72ed8::vf1; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 1 of 0x141ca7890 vtable_141ca7890 [code]
 *   slot 1 of 0x141d08cd8 vtable_141d08cd8 [code]
 *   slot 1 of 0x141d09fa0 vtable_141d09fa0 [code]
 * interface:
 *   signature: i8@rax class_141d09fa0__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d09fa0; /* likely: a class, its layout is in types.h; fields used here: f0x50_64 */

struct s_1409d7fb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d7fb0_32) == 136, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x1409d7fb0 class_141d09fa0__vf1 (74 bytes)
// likely: the result (heuristic)
int8_t class_141d09fa0__vf1(struct class_141d09fa0 *this)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_142500b70;
    v2 = *(uint64_u *)(this->f0x50_64 + 128);
    if (v1 == 0) {
        *(uint64_u *)&g_142500b70 = sub_140a20fc0(u"Engine");
        sub_140a23490();
        v1 = *(uint64_u *)&g_142500b70;
    }
    return v2 != v1;
}
