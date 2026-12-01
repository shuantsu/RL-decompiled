/* class_141a60a38::vf1 @ 0x140273610
 * name: class_141a60a38::vf1 (vtable); C name class_141a60a38__vf1
 * 251 bytes, 3 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140273678 sub_140271b20
 *   0x1402736c8 (indirect)
 *   0x1402736e7 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a60a38 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x141a60a38 vtable_141a60a38 [code]
 * interface:
 *   signature: i64@rax class_141a60a38__vf1(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9 (likely), i64 a4@stack+0x28, i16 a5@stack+0x30, i16 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters likely; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14027bd10_2; /* likely: accessed elsewhere (types.h) */

struct class_141a60a38; /* likely: a class, its layout is in types.h; fields used here: f0x48_64, f0xa0_64 */

struct class_141a609d0; /* likely: a class, its layout is in types.h */

// 0x140273610 class_141a60a38__vf1 (251 bytes)
// likely: the result; parameter a4 (heuristic)
void *class_141a60a38__vf1(struct class_141a60a38 *this, struct s_14027bd10_2 *a2, struct s_14027bd10_2 *a3, uint32_t a4, uint64_t a5, uint16_t a6, uint16_t a7, uint64_t a8, uint64_t a9)
{
    uint16_t v1, v3;
    uint64_t v2, v4, v5;
    struct class_141a609d0 *v6;
    void *v7;

    v1 = a6;
    v2 = a5;
    v3 = a7;
    v4 = a8;
    v5 = sub_140271b20(this, a2, a3, v2, v1, v3, v4, a9);
    v6 = (struct class_141a609d0 *)this->f0xa0_64;
    v7 = (void *)((uint64_t)(uint16_t)v5 * 96 + this->f0x48_64);
    if (v6 != NULL) {
        *(uint64_u *)(v7 + 80) = v6->vt->vf1(v6, a2, a3, a4, v2, v1, v3, v4, 0) /* likely */;
    }
    this->vt->vf3(this, v7, a2, a3, v4) /* likely */;
    return v7;
}
