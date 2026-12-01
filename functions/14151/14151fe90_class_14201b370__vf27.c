/* class_14201b370::vf27 @ 0x14151fe90
 * name: class_14201b370::vf27 (vtable); C name class_14201b370__vf27
 * 79 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14151fea3 (indirect)
 *   0x14151febe (indirect)
 *   0x14151fecf (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14201b370 (slot 27, introduced)
 * vtable slots:
 *   slot 27 of 0x14201b370 vtable_14201b370 [code]
 * interface:
 *   signature: i64@rax class_14201b370__vf27(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201b370; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_14151fe90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151fe90_32) == 40, "");

// 0x14151fe90 class_14201b370__vf27 (79 bytes)
// likely: the result (heuristic)
uint64_t class_14201b370__vf27(struct class_14201b370 *this, uint64_t a2, void *a3)
{
    uint64_t v1;
    void *v2;

    v1 = this->vt->vf28(this, a2, a3) /* likely */;
    if ((uint8_t)v1 != 0) {
        VCALL(a3, 74)(a3) /* likely */;
        v2 = *(ptr_u *)(this->f0x20_64 + 32);
        return (VCALL(v2, 7)(v2) /* likely */ & 0xffffffffffffff00) | 1;
    }
    return v1;
}
