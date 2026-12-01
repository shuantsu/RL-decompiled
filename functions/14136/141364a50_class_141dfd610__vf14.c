/* class_141dfd610::vf14 @ 0x141364a50
 * name: class_141dfd610::vf14 (vtable); C name class_141dfd610__vf14
 * 61 bytes, 6 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141364a80 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141dfd610 (slot 14, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 14 of 0x141dfd610 vtable_141dfd610 [code]
 *   slot 14 of 0x141dff4a8 vtable_141dff4a8 [code]
 * interface:
 *   signature: i8@rax class_141dfd610__vf14(i64 a0@rcx, i64 a1@rdx (unused, likely), i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfd610; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x48_64 */

struct s_141364a50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141364a50_32) == 24, "");

// 0x141364a50 class_141dfd610__vf14 (61 bytes)
// likely: the result; parameter a2, a3 (heuristic)
int8_t class_141dfd610__vf14(struct class_141dfd610 *this, uint64_t a2, uint64_t a3)
{
    struct s_141364a50_32 *v1;
    void *v2;

    if (this->f0x48_64 == 0) {
        return 0;
    }
    v1 = (struct s_141364a50_32 *)this->f0x20_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x10_64;
    }
    VCALL(v2, 22)(v2, this, 1) /* likely */;
    return 1;
}
