/* class_141c945d0::vf1 @ 0x1407541e0
 * name: class_141c945d0::vf1 (vtable); C name class_141c945d0__vf1
 * 74 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140754204 sub_1405b7220
 *   0x140754210 sub_1405bb0f0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7e28 g_1424f7e28 read|write 8
 * class: class_141c945d0 (slot 1, overrides sub_1405b9a40) [likely]
 * vtable slots:
 *   slot 1 of 0x141c945d0 vtable_141c945d0 [code]
 * interface:
 *   signature: i8@rax class_141c945d0__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c945d0; /* likely: a class, its layout is in types.h; fields used here: f0x50_64 */

struct s_1407541e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407541e0_32) == 136, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x1407541e0 class_141c945d0__vf1 (74 bytes)
// likely: the result (heuristic)
int8_t class_141c945d0__vf1(struct class_141c945d0 *this)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_1424f7e28;
    v2 = *(uint64_u *)(this->f0x50_64 + 128);
    if (v1 == 0) {
        *(uint64_u *)&g_1424f7e28 = sub_1405b7220(u"Engine");
        sub_1405bb0f0();
        v1 = *(uint64_u *)&g_1424f7e28;
    }
    return v2 != v1;
}
