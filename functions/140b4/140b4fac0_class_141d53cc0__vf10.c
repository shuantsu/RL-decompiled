/* class_141d53cc0::vf10 @ 0x140b4fac0
 * name: class_141d53cc0::vf10 (vtable); C name class_141d53cc0__vf10
 * 121 bytes, 11 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b4facd class_141b842f8::vf10
 *   0x140b4fb05 sub_14054ea00
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422fc554 g_1422fc554 read 4
 * class: class_141d53cc0 (slot 10, overrides class_141b842f8::vf10) [likely]
 * vtable slots:
 *   slot 10 of 0x141d53cc0 vtable_141d53cc0 [code]
 * interface:
 *   signature: i32@rax class_141d53cc0__vf10(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d53cc0; /* likely: a class, its layout is in types.h; fields used here: f0x350_64 */

struct s_140b4fac0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4820];
    uint32_t f0x12d4_32;
    uint32_t f0x12d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4fac0_32) == 4828, "");

// 0x140b4fac0 class_141d53cc0__vf10 (121 bytes)
// likely: the result (heuristic)
int32_t class_141d53cc0__vf10(struct class_141d53cc0 *this)
{
    struct s_140b4fac0_32 *v1;
    uint32_t v2;

    if ((uint32_t)class_141b842f8__vf10((struct class_141b842f8 *)this) == 0) {
        return 0;
    }
    v1 = (struct s_140b4fac0_32 *)this->f0x350_64;
    if (v1 == NULL) {
        return 1;
    }
    if (v1->f0x12d8_32 == 0 || *(uint32_u *)&g_1422fc554 == 0) {
        v2 = 0;
    } else {
        v2 = 1;
    }
    if ((uint32_t)sub_14054ea00((void *)v1 + 468) != 0 || v2 != 0 || v1->f0x12d4_32 != 0) {
        return 0;
    }
    return 1;
}
