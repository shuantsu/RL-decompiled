/* class_141e1c9a0::vf8 @ 0x140d375d0
 * name: class_141e1c9a0::vf8 (vtable); C name class_141e1c9a0__vf8
 * 107 bytes, 4 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d375fa sub_140396550
 *   0x140d37624 sub_140396550
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e1ca30 u"Gamepad text: dialog was dismissed with no input."
 *   0x141e1caa0 u"Gamepad text: input is ready, %d bytes."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141e1c9a0 (slot 8, introduced)
 * vtable slots:
 *   slot 8 of 0x141e1c9a0 vtable_141e1c9a0 [code]
 * interface:
 *   signature: i32@rax class_141e1c9a0__vf8(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_140d236a0 at 0x140d2371a, through class_141e1c9a0::vf8
 */
struct class_141e1c9a0; /* likely: a class, its layout is in types.h; fields used here: f0x18_32 */

struct s_140d375d0_1 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d375d0_1) == 8, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d375d0 class_141e1c9a0__vf8 (107 bytes)
// likely: the result (heuristic)
int32_t class_141e1c9a0__vf8(struct class_141e1c9a0 *this, struct s_140d375d0_1 *a2)
{
    if (a2 == NULL || a2->f0x0_8 == 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Gamepad text: dialog was dismissed with no input.") /* likely */;
        this->f0x18_32 = 1;
        return 1;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Gamepad text: input is ready, %d bytes.", a2->f0x4_32) /* likely */;
    this->f0x18_32 = 0;
    return 1;
}
