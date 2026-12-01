/* class_141eee1b8::vf94 @ 0x140f59860
 * name: class_141eee1b8::vf94 (vtable); C name class_141eee1b8__vf94
 * 117 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f59899 sub_140754c10
 *   0x140f598a5 sub_140f2dfb0
 *   0x140f598ad sub_140f2aaf0
 *   0x140f598c1 sub_140f2dfb0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141eee1b8 (slot 94, overrides class_141b7eaa0::vf94) [likely]
 * vtable slots:
 *   slot 94 of 0x141eee1b8 vtable_141eee1b8 [code]
 * interface:
 *   signature: i32@rax class_141eee1b8__vf94(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eee1b8; /* likely: a class, its layout is in types.h; fields used here: f0xf8_32 */

struct s_140f59860_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[484];
    uint32_t f0x1e4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f59860_32) == 488, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

// 0x140f59860 class_141eee1b8__vf94 (117 bytes)
// likely: the result (heuristic)
int32_t class_141eee1b8__vf94(struct class_141eee1b8 *this, uint128_t a2)
{
    uint32_t v1;

    v1 = this->f0xf8_32;
    this->f0xf8_32 = (((*(uint32_u *)(*(uint64_u *)&g_1424ffc98 + 484) << 5) ^ v1) & 0x20) ^ v1;
    if ((uint32_t)sub_140754c10(*(uint64_u *)&g_1424ffc98) == 0) {
        sub_140f2dfb0();
        return 1;
    }
    sub_140f2dfb0();
    sub_140f2aaf0(a2);
    return 1;
}
