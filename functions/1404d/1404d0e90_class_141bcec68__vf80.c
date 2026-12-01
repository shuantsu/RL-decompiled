/* class_141bcec68::vf80 @ 0x1404d0e90
 * name: class_141bcec68::vf80 (vtable); C name class_141bcec68__vf80
 * 193 bytes, 3 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404d0eb3 (indirect)
 *   0x1404d0eef (indirect)
 *   0x1404d0f12 (indirect)
 *   0x1404d0f1d (indirect)
 * tail calls:
 *   (through a pointer)
 *   sub_1404f1820
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bcec68 (slot 80, overrides sub_14044f570) [likely]
 * vtable slots:
 *   slot 80 of 0x141bcec68 vtable_141bcec68 [code]
 * interface:
 *   signature: i64@rax class_141bcec68__vf80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bcec68; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0x138_64 */

struct s_1404d0e90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint8_t f0xe0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d0e90_32) == 225, "");

// 0x1404d0e90 class_141bcec68__vf80 (193 bytes)
// likely: the result (heuristic)
uint64_t class_141bcec68__vf80(struct class_141bcec68 *this, void *a2)
{
    void *v1, *v6;
    uint64_t v2, v3, v4, v7;
    struct s_1404d0e90_32 *v5;

    if (this->f0xc0_64 != 0) {
        v1 = *(ptr_u *)a2;
        v2 = VTCALL(v1, 37)(a2, 0, 0, 0) /* likely */;
        v3 = VCALL(a2, 40)(a2, this->f0x138_64, this->f0xc0_64) /* likely */;
        v4 = VTCALL(v1, 38)(a2, (uint32_t)v3, (uint32_t)v2) /* likely */;
        v5 = (struct s_1404d0e90_32 *)this->f0xc0_64;
        return sub_1404f1820(a2, (uint32_t)v4, v5, v5->f0xe0_8);
    }
    v6 = (void *)(uint64_t)this->vt;
    v7 = ((struct class_141bcec68_vtbl *)v6)->vf101(this) /* likely */;
    return ((struct class_141bcec68_vtbl *)v6)->vf95(this, a2, v7) /* likely */;
}
