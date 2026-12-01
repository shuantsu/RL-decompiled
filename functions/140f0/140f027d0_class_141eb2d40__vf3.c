/* class_141eb2d40::vf3 @ 0x140f027d0
 * name: class_141eb2d40::vf3 (vtable); C name class_141eb2d40__vf3
 * 96 bytes, 4 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f027e6 sub_14038f5c0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * globals:
 *   0x141eb2d90 g_141eb2d90 stored
 * class: class_141eb2d40 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x141eb2d40 vtable_141eb2d40 [code]
 * interface:
 *   signature: i64@rax class_141eb2d40__vf3(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_140f6e110 at 0x140f6e13b, through class_141eb2d40::vf3
 */
struct class_141eb2d40; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

struct s_140f027d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2072];
    uint8_t f0x818_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f027d0_32) == 2073, "");

struct class_141eb2d90; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x40_64, f0x48_64 */

// 0x140f027d0 class_141eb2d40__vf3 (96 bytes)
// likely: the result (heuristic)
uint64_t class_141eb2d40__vf3(struct class_141eb2d40 *this)
{
    struct class_141eb2d90 *v1;

    if ((*(uint8_t *)(this->f0x18_64 + 2072) & 1) != 0) {
        v1 = (struct class_141eb2d90 *)sub_14038f5c0(80) /* likely */;
        if (v1 != NULL) {
            v1->f0x8_64 = 0;
            v1->f0x10_64 = 0;
            v1->f0x18_64 = 0;
            *(uint128_u *)((void *)v1 + 32) = 0;
            *(uint128_u *)((void *)v1 + 48) = 0;
            v1->vt = (void *)&g_141eb2d90;
            v1->f0x40_64 = 0;
            v1->f0x48_64 = 0;
            return (uint64_t)v1;
        }
        this = NULL;
    }
    return (uint64_t)this;
}
