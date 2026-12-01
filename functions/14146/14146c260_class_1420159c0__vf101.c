/* class_1420159c0::vf101 @ 0x14146c260
 * name: class_1420159c0::vf101 (vtable); C name class_1420159c0__vf101
 * 112 bytes, 4 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14146c28d (indirect)
 *   0x14146c2a6 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420159c0 (slot 101, overrides sub_1413d2540) [likely]
 * vtable slots:
 *   slot 101 of 0x1420159c0 vtable_1420159c0 [code]
 * interface:
 *   signature: i64@rax class_1420159c0__vf101(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420159c0; /* likely: a class, its layout is in types.h; fields used here: f0x6d_8, f0xd8_64 */

struct s_14146c260_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint16_t f0x80_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146c260_32) == 130, "");

// 0x14146c260 class_1420159c0__vf101 (112 bytes)
// likely: the result; parameter a2 (heuristic)
uint64_t class_1420159c0__vf101(struct class_1420159c0 *this, uint64_t a2)
{
    struct s_14146c260_32 *v1;
    uint8_t v2;
    void *v3, *v4;

    v1 = (struct s_14146c260_32 *)this->f0xd8_64;
    if (((uint8_t)(v1->f0x80_16 >> 12) & 1) == 0) {
        this->vt->vf100(this, a2) /* likely */;
        v2 = this->f0x6d_8;
        if (v2 != 0) {
            v3 = (void *)this + ((uint64_t)v2 << 2);
            v4 = (void *)VCALL(v3, 4)(v3) /* likely */;
            return VCALL(v4, 26)(v4, a2) /* likely */;
        }
        v1 = (struct s_14146c260_32 *)(uint64_t)v2;
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | 0;
}
