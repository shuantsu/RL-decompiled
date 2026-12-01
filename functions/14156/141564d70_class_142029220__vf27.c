/* class_142029220::vf27 @ 0x141564d70
 * name: class_142029220::vf27 (vtable); C name class_142029220__vf27
 * 122 bytes, 6 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141564da0 (indirect)
 *   0x141564dae (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142029220 (slot 27, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 27 of 0x142029220 vtable_142029220 [code]
 *   slot 27 of 0x1420298a0 vtable_1420298a0 [code]
 * interface:
 *   signature: i32@rax class_142029220__vf27(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141564d70_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141564d70_1) == 72, "");

struct class_142029220; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

// 0x141564d70 class_142029220__vf27 (122 bytes)
// likely: the result (heuristic)
int32_t class_142029220__vf27(struct class_142029220 *this, struct s_141564d70_1 *a2)
{
    uint64_t v1;

    if ((void *)this == a2) {
        return 1;
    }
    v1 = VCALL(a2, 26)(a2) /* likely */;
    if ((uint32_t)this->vt->vf26_Bytes(this) /* likely */ == (uint32_t)v1) {
        return this->f0x40_64 != a2->f0x40_64 ? (uint32_t)2 : 0;
    }
    return 2;
}
