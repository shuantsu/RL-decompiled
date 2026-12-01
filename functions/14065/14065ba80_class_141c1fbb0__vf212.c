/* class_141c1fbb0::vf212 @ 0x14065ba80
 * name: class_141c1fbb0::vf212 (vtable); C name class_141c1fbb0__vf212
 * 48 bytes, 4 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14065ba97 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c1fbb0 (slot 212, overrides sub_14028edf0; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 212 of 0x141c1fbb0 vtable_141c1fbb0 [code]
 *   slot 212 of 0x141e70d08 vtable_141e70d08 [code]
 *   slot 212 of 0x141ecc8e0 vtable_141ecc8e0 [code]
 *   slot 212 of 0x141ecd168 vtable_141ecd168 [code]
 * interface:
 *   signature: i64@rax class_141c1fbb0__vf212(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c1fbb0; /* likely: a class, its layout is in types.h; fields used here: f0x130_64 */

struct s_14065ba80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1496];
    uint8_t f0x5d8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065ba80_32) == 1497, "");

// 0x14065ba80 class_141c1fbb0__vf212 (48 bytes)
// likely: the result (heuristic)
uint64_t class_141c1fbb0__vf212(struct class_141c1fbb0 *this)
{
    uint64_t v1;

    if (*(uint8_t *)(this->f0x130_64 + 1496) != 0) {
        v1 = this->vt->vf211_Bytes(this) /* likely */;
        if ((uint32_t)v1 == 0) {
            return v1;
        }
    }
    return 1;
}
