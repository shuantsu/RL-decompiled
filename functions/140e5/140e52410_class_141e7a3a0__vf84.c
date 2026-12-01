/* class_141e7a3a0::vf84 @ 0x140e52410
 * name: class_141e7a3a0::vf84 (vtable); C name class_141e7a3a0__vf84
 * 75 bytes, 7 blocks, 17 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1403963c0
 *   (through a pointer)
 *   (through a pointer)
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141e5d1c0 u"Unsupported WebSocketState %d"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * class: class_141e7a3a0 (slot 84, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 84 of 0x141e7a3a0 vtable_141e7a3a0 [code]
 *   slot 84 of 0x141e7a6d0 vtable_141e7a6d0 [code]
 * interface:
 *   signature: void class_141e7a3a0__vf84(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e7a3a0::vf80 at 0x140e68bd0, through class_141e7a3a0::vf84
 */
struct class_141e7a3a0; /* likely: a class, its layout is in types.h; fields used here: f0x81_8 */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140e52410 class_141e7a3a0__vf84 (75 bytes)
// likely: that there is no result (heuristic)
void class_141e7a3a0__vf84(struct class_141e7a3a0 *this)
{
    uint8_t v1;

    v1 = this->f0x81_8;
    if (v1 == 0) {
        this->vt->vf85(this) /* likely */; return;
    }
    if (v1 == 1) {
        this->vt->vf86(this) /* likely */; return;
    }
    if (v1 == 2) {
        this->vt->vf87(this) /* likely */; return;
    }
    sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Unsupported WebSocketState %d", v1) /* likely */; return;
}
