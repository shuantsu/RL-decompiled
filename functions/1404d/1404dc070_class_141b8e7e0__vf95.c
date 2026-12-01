/* class_141b8e7e0::vf95 @ 0x1404dc070
 * name: class_141b8e7e0::vf95 (vtable); C name class_141b8e7e0__vf95
 * 68 bytes, 5 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404dc081 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141b8e7e0 (slot 95, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 95 of 0x141b8e7e0 vtable_141b8e7e0 [code]
 *   slot 95 of 0x141b90638 vtable_141b90638 [code]
 * interface:
 *   signature: i64@rax class_141b8e7e0__vf95(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b8e7e0::vf101 at 0x1404e8e47, through class_141b8e7e0::vf95
 */
struct class_141b8e7e0; /* likely: a class, its layout is in types.h */

struct s_1404dc070_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404dc070_16) == 448, "");

// 0x1404dc070 class_141b8e7e0__vf95 (68 bytes)
// likely: the result (heuristic)
uint64_t class_141b8e7e0__vf95(struct class_141b8e7e0 *this)
{
    struct s_1404dc070_16 *v1;

    if (this->vt->vf104(this, 2) /* likely */ != 0) {
        return (uint64_t)this;
    }
    v1 = *(ptr_u *)&g_1424fb810;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    return v1->f0x1b8_64;
}
