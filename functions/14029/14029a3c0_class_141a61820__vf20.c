/* class_141a61820::vf20 @ 0x14029a3c0
 * name: class_141a61820::vf20 (vtable); C name class_141a61820__vf20
 * 128 bytes, 4 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14029a3e1 (indirect)
 *   0x14029a3f3 (indirect)
 *   0x14029a40b (indirect)
 *   0x14029a42d (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a61820 (slot 20, introduced)
 * vtable slots:
 *   slot 20 of 0x141a61820 vtable_141a61820 [code]
 * interface:
 *   signature: void class_141a61820__vf20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a61820; /* likely: a class, its layout is in types.h; fields used here: f0x50_64 */

struct class_141b860c8; /* likely: a class, its layout is in types.h */

struct s_14029a3c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029a3c0_32) == 16, "");

// 0x14029a3c0 class_141a61820__vf20 (128 bytes)
// likely: that there is no result (heuristic)
void class_141a61820__vf20(struct class_141a61820 *this, void *a2)
{
    struct class_141b860c8 *v1, *v4;
    uint64_t v2, v5;
    struct s_14029a3c0_32 *v3;

    v1 = (struct class_141b860c8 *)this->f0x50_64;
    if (v1 != NULL) {
        v2 = v1->vt->vf1(v1) /* likely */;
        v3 = (struct s_14029a3c0_32 *)VCALL(a2, 3)(a2, (int64_t)(int32_t)v2, 1) /* likely */;
        v4 = (struct class_141b860c8 *)this->f0x50_64;
        v5 = v4->vt->vf2(v4, v3->f0x8_64, a2) /* likely */;
        VCALL(a2, 4)(a2, v3, v5, 0x50414d54, this->f0x50_64) /* likely */;
    }
    return;
}
