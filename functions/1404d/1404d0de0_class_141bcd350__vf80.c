/* class_141bcd350::vf80 @ 0x1404d0de0
 * name: class_141bcd350::vf80 (vtable); C name class_141bcd350__vf80
 * 170 bytes, 3 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404d0e2f (indirect)
 *   0x1404d0e4b (indirect)
 *   0x1404d0e56 (indirect)
 * tail calls:
 *   (through a pointer)
 *   sub_1404f1820
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bb0a60 u"Requires valid texture"
 * class: class_141bcd350 (slot 80, overrides sub_14044f570) [likely]
 * vtable slots:
 *   slot 80 of 0x141bcd350 vtable_141bcd350 [code]
 * interface:
 *   signature: i64@rax class_141bcd350__vf80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bcd350; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64 */

struct s_1404d0de0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint8_t f0xe0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d0de0_32) == 225, "");

// 0x1404d0de0 class_141bcd350__vf80 (170 bytes)
// likely: the result (heuristic)
uint64_t class_141bcd350__vf80(struct class_141bcd350 *this, void *a2)
{
    void *v1;
    uint64_t v2, v3, v4;
    struct s_1404d0de0_32 *v5;

    if (this->f0xc0_64 != 0) {
        v1 = *(ptr_u *)a2;
        v2 = VTCALL(v1, 37)(a2, 0, 0, 0) /* likely */;
        v3 = VCALL(a2, 39)(a2, this->f0xc0_64) /* likely */;
        v4 = VTCALL(v1, 38)(a2, (uint32_t)v3, (uint32_t)v2) /* likely */;
        v5 = (struct s_1404d0de0_32 *)this->f0xc0_64;
        return sub_1404f1820(a2, (uint32_t)v4, v5, v5->f0xe0_8);
    }
    return this->vt->vf95(this, a2, u"Requires valid texture") /* likely */;
}
