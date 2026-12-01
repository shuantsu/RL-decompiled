/* class_141c97d50::vf13 @ 0x140777540
 * name: class_141c97d50::vf13 (vtable); C name class_141c97d50__vf13
 * 82 bytes, 6 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140777550 sub_1403b6a50
 *   0x140777565 sub_140760b00
 *   0x140777582 sub_1402d7cd0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e04 g_1423b8e04 read 4
 * class: class_141c97d50 (slot 13, overrides sub_1403b6a50) [likely]
 * vtable slots:
 *   slot 13 of 0x141c97d50 vtable_141c97d50 [code]
 * interface:
 *   signature: void class_141c97d50__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c97d50::vf61 at 0x14076f9f2, through class_141c97d50::vf13
 */
struct s_140777540_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140777540_1) == 12, "");

struct class_141c97d50; /* likely: a class, its layout is in types.h */

struct s_140760b00_0; /* likely: accessed elsewhere (types.h) */

// 0x140777540 class_141c97d50__vf13 (82 bytes)
// likely: that there is no result (heuristic)
void class_141c97d50__vf13(struct class_141c97d50 *this, struct s_140777540_1 *a2)
{
    sub_1403b6a50(this, a2);
    if ((int32_t)a2->f0x8_32 >= 814) {
        sub_140760b00(a2, (void *)this + 120);
    }
    if (*(uint32_u *)&g_1423b8e00 == 0 || *(uint32_u *)&g_1423b8e04 != 0) {
        sub_1402d7cd0((void *)this + 120, 0);
    }
    return;
}
