/* class_141c1f360::vf96 @ 0x140662260
 * name: class_141c1f360::vf96 (vtable); C name class_141c1f360__vf96
 * 50 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140662269 class_141b7eaa0::vf96
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c1f360 (slot 96, overrides class_141b7eaa0::vf96; also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 96 of 0x141c1f360 vtable_141c1f360 [code]
 *   slot 96 of 0x141c1fbb0 vtable_141c1fbb0 [code]
 *   slot 96 of 0x141c2a9e0 vtable_141c2a9e0 [code]
 *   slot 96 of 0x141e70d08 vtable_141e70d08 [code]
 *   slot 96 of 0x141e99f10 vtable_141e99f10 [code]
 *   slot 96 of 0x141e9a760 vtable_141e9a760 [code]
 *   slot 96 of 0x141ecc8e0 vtable_141ecc8e0 [code]
 *   slot 96 of 0x141ecd168 vtable_141ecd168 [code]
 * interface:
 *   signature: i32@rax class_141c1f360__vf96(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c1f360; /* likely: a class, its layout is in types.h; fields used here: f0x290_32 */

struct s_140662260_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[500];
    uint32_t f0x1f4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140662260_32) == 504, "");

// 0x140662260 class_141c1f360__vf96 (50 bytes)
// likely: the result (heuristic)
int32_t class_141c1f360__vf96(struct class_141c1f360 *this)
{
    uint64_t v1;
    uint32_t v2, v3;

    class_141b7eaa0__vf96((struct class_141b7eaa0 *)this);
    v1 = *(uint64_u *)&g_1424ffc98 + 500;
    v2 = *(uint32_u *)v1;
    v3 = v2 + 1;
    *(uint32_u *)v1 = v3;
    this->f0x290_32 = v2;
    return v3;
}
