/* class_141be9200::vf83 @ 0x14053b1a0
 * name: class_141be9200::vf83 (vtable); C name class_141be9200__vf83
 * 100 bytes, 6 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14053b1ca sub_1403c4d50
 *   0x14053b1f6 memcpy (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141be9200 (slot 83, introduced; also inherited by 15 classes)
 * vtable slots:
 *   slot 83 of 0x141be9200 vtable_141be9200 [code]
 *   slot 83 of 0x141be9738 vtable_141be9738 [code]
 *   slot 83 of 0x141be9a00 vtable_141be9a00 [code]
 *   slot 83 of 0x141be9cc8 vtable_141be9cc8 [code]
 *   slot 83 of 0x141be9f90 vtable_141be9f90 [code]
 *   slot 83 of 0x141bea520 vtable_141bea520 [code]
 *   slot 83 of 0x141bea7e8 vtable_141bea7e8 [code]
 *   slot 83 of 0x141beaab0 vtable_141beaab0 [code]
 *   slot 83 of 0x141bead78 vtable_141bead78 [code]
 *   slot 83 of 0x141beb040 vtable_141beb040 [code]
 *   slot 83 of 0x141beb308 vtable_141beb308 [code]
 *   slot 83 of 0x141beb5d0 vtable_141beb5d0 [code]
 *   slot 83 of 0x141beb898 vtable_141beb898 [code]
 *   slot 83 of 0x141bebe28 vtable_141bebe28 [code]
 *   slot 83 of 0x141bec0f0 vtable_141bec0f0 [code]
 *   slot 83 of 0x141bec3c0 vtable_141bec3c0 [code]
 * interface:
 *   signature: i64@rax class_141be9200__vf83(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14053b1a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053b1a0_1) == 16, "");

struct class_141be9200; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_32 */

// 0x14053b1a0 class_141be9200__vf83 (100 bytes)
// likely: the result (heuristic)
struct s_14053b1a0_1 *class_141be9200__vf83(struct class_141be9200 *this, struct s_14053b1a0_1 *a2, int32_t a3)
{
    if (a3 < 0 || a3 >= (int32_t)this->f0x68_32) {
        a2->f0x0_64 = 0;
        a2->f0x8_64 = 0;
        return a2;
    }
    sub_1403c4d50(this->f0x60_64 + (((int64_t)a3 * 3 + 1) << 3), a2);
    return a2;
}
