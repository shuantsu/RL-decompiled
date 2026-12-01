/* class_141bad690::vf31 @ 0x1404b2480
 * name: class_141bad690::vf31 (vtable); C name class_141bad690__vf31
 * 174 bytes, 4 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404b24db class_141b9cd78::vf31
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bad690 (slot 31, overrides class_141b9cd78::vf31) [likely]
 * vtable slots:
 *   slot 31 of 0x141bad690 vtable_141bad690 [code]
 * interface:
 *   signature: i32@rax class_141bad690__vf31(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9 (unused), i8 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b9cd78::vf4 at 0x1409368e9, through class_141b9cd78::vf31
 * virtual caller (likely): class_141b9cd78::vf2 at 0x14093761e, through class_141b9cd78::vf31
 * virtual caller (likely): class_141b9cd78::vf2 at 0x140937828, through class_141b9cd78::vf31
 */
struct class_141bad690; /* likely: a class, its layout is in types.h; fields used here: f0x1d0_64, f0x1d8_32 */

struct s_1404b2480_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
    uint8_t _pad_0x120[24];
    uint64_t f0x138_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b2480_32) == 320, "");

// 0x1404b2480 class_141bad690__vf31 (174 bytes)
// likely: the result (heuristic)
int32_t class_141bad690__vf31(struct class_141bad690 *this, int32_t a2, int32_t a3, uint64_t a4, uint8_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9)
{
    uint8_t v1;
    uint64_t v2, v6;
    uint32_t v3, v5;
    struct s_1404b2480_32 *v4;

    v1 = a5;
    v2 = a6;
    v3 = a8;
    v4 = (struct s_1404b2480_32 *)a7;
    v5 = a9;
    if (a2 < (int32_t)this->f0x1d8_32) {
        if ((uint32_t)class_141b9cd78__vf31((struct class_141b9cd78 *)this, (uint32_t)a2, (uint32_t)a3, a4, v1, v2, v4, v3, v5) /* likely */ != 0) {
            v6 = (int64_t)a2 * 1080 + this->f0x1d0_64;
            v4->f0x138_64 = (uint64_t)this + 512;
            v4->f0x118_64 = v6;
            return 1;
        }
    }
    return 0;
}
