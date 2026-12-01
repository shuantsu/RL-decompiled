/* class_141eee850::vf94 @ 0x140f59820
 * name: class_141eee850::vf94 (vtable); C name class_141eee850__vf94
 * 60 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f5984d sub_140f2aaf0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141eee850 (slot 94, overrides class_141b7eaa0::vf94) [likely]
 * vtable slots:
 *   slot 94 of 0x141eee850 vtable_141eee850 [code]
 * interface:
 *   signature: i32@rax class_141eee850__vf94(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eee850; /* likely: a class, its layout is in types.h; fields used here: f0xf8_32 */

struct s_140f59820_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[484];
    uint32_t f0x1e4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f59820_32) == 488, "");

// 0x140f59820 class_141eee850__vf94 (60 bytes)
// likely: the result (heuristic)
int32_t class_141eee850__vf94(struct class_141eee850 *this, uint128_t a2)
{
    uint32_t v1;

    v1 = this->f0xf8_32;
    this->f0xf8_32 = (((*(uint32_u *)(*(uint64_u *)&g_1424ffc98 + 484) << 5) ^ v1) & 0x20) ^ v1;
    sub_140f2aaf0(a2);
    return 1;
}
