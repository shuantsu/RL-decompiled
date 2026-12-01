/* class_141e1c400::vf11 @ 0x140d390e0
 * name: class_141e1c400::vf11 (vtable); C name class_141e1c400__vf11
 * 184 bytes, 4 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d39127 sub_14038eaa0
 *   0x140d39138 sub_1402e3790
 *   0x140d39162 sub_14038f780
 *   0x140d39182 __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_141e1c400 (slot 11, introduced)
 * vtable slots:
 *   slot 11 of 0x141e1c400 vtable_141e1c400 [code]
 * interface:
 *   signature: i32@rax class_141e1c400__vf11(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e1c400::vf10 at 0x140d46915, through class_141e1c400::vf11
 */
struct s_140d390e0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[264];
    uint64_t f0x120_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d390e0_1) == 296, "");

struct class_141e1c400; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0x40_64, f0x48_32, f0x4c_32, f0x60_64 */

struct s_140d390e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d390e0_32) == 264, "");

// 0x140d390e0 class_141e1c400__vf11 (184 bytes)
// likely: the result (heuristic)
int32_t class_141e1c400__vf11(struct class_141e1c400 *this, struct s_140d390e0_1 *a2)
{
    void *v1;
    uint8_t local_128[256];
    uint64_t local_28;

    this->f0x38_32 = a2->f0x0_32;
    this->f0x40_64 = a2->f0x8_64;
    this->f0x48_32 = a2->f0x10_32;
    this->f0x4c_32 = a2->f0x14_32;
    sub_1402e3790((void *)this + 80, *(uint64_u *)(sub_14038eaa0(local_128, (void *)a2 + 24) + 256));
    v1 = (void *)local_28;
    if (v1 != NULL) {
        *(uint16_u *)v1 = 0;
        if (local_28 != (uint64_t)local_128) {
            sub_14038f780();
        }
    }
    this->f0x60_64 = a2->f0x120_64;
    return 1;
}
