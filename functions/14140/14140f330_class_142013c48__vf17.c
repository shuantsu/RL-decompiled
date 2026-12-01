/* class_142013c48::vf17 @ 0x14140f330
 * name: class_142013c48::vf17 (vtable); C name class_142013c48__vf17
 * 53 bytes, 5 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14140f351 sub_14135f720
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142013c48 (slot 17, introduced)
 * vtable slots:
 *   slot 17 of 0x142013c48 vtable_142013c48 [code]
 * interface:
 *   signature: void class_142013c48__vf17(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14140f330_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140f330_1) == 12, "");

struct class_142013c48; /* likely: a class, its layout is in types.h; fields used here: f0x58_64 */

// 0x14140f330 class_142013c48__vf17 (53 bytes)
// likely: that there is no result (heuristic)
void class_142013c48__vf17(struct class_142013c48 *this, struct s_14140f330_1 *a2)
{
    struct s_14140f330_1 *v1;

    if (a2 != NULL) {
        a2->f0x8_32 = a2->f0x8_32 + 1;
    }
    v1 = (struct s_14140f330_1 *)this->f0x58_64;
    if (v1 != NULL) {
        sub_14135f720(v1);
    }
    this->f0x58_64 = (uint64_t)a2;
    return;
}
