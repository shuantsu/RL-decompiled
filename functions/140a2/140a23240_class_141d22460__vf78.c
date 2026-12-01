/* class_141d22460::vf78 @ 0x140a23240
 * name: class_141d22460::vf78 (vtable); C name class_141d22460__vf78
 * 97 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a23280 sub_1403a9c70
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fbea0 g_1424fbea0 read 8
 * class: class_141d22460 (slot 78, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 78 of 0x141d22460 vtable_141d22460 [code]
 *   slot 78 of 0x141d22738 vtable_141d22738 [code]
 * interface:
 *   signature: void class_141d22460__vf78(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d22460; /* likely: a class, its layout is in types.h; fields used here: f0x110_64 */

struct s_140a23240_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1512];
    uint64_t f0x5e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a23240_32) == 1520, "");

// 0x140a23240 class_141d22460__vf78 (97 bytes)
// likely: that there is no result (heuristic)
void class_141d22460__vf78(struct class_141d22460 *this)
{
    uint64_t v1;

    if (this->f0x110_64 == 0) {
        this->f0x110_64 = *(uint64_u *)(*(uint64_u *)&g_1424fb810 + 1512);
    }
    v1 = (uint64_t)this->vt->vf67;
    ((fn_t)v1)(this, sub_1403a9c70(this, *(uint64_u *)&g_1424fbea0, 0), 0, 0) /* likely */; return;
}
