/* class_141bad690::vf32 @ 0x1404b36f0
 * name: class_141bad690::vf32 (vtable); C name class_141bad690__vf32
 * 120 bytes, 4 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404b3723 class_141b9cd78::vf32
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bad690 (slot 32, overrides class_141b9cd78::vf32) [likely]
 * vtable slots:
 *   slot 32 of 0x141bad690 vtable_141bad690 [code]
 * interface:
 *   signature: i32@rax class_141bad690__vf32(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i8 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b9cd78::vf4 at 0x14093671d, through class_141b9cd78::vf32
 */
struct class_141bad690; /* likely: a class, its layout is in types.h; fields used here: f0x1d0_64, f0x1d8_32 */

struct class_141b98500; /* likely: a class, its layout is in types.h */

struct s_1404b36f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b36f0_32) == 288, "");

// 0x1404b36f0 class_141bad690__vf32 (120 bytes)
// likely: the result (heuristic)
int32_t class_141bad690__vf32(struct class_141bad690 *this, int32_t a2, struct class_141b98500 *a3, uint8_t a4, uint64_t a5, uint64_t a6)
{
    struct s_1404b36f0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1404b36f0_32 *)a6;
    v2 = a5;
    if (a2 < (int32_t)this->f0x1d8_32) {
        if ((uint32_t)class_141b9cd78__vf32((struct class_141b9cd78 *)this, (uint32_t)a2, a3, a4, v2, v1) != 0) {
            v1->f0x118_64 = (int64_t)a2 * 1080 + this->f0x1d0_64;
            return 1;
        }
    }
    return 0;
}
