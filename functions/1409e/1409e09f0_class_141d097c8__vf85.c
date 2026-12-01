/* class_141d097c8::vf85 @ 0x1409e09f0
 * name: class_141d097c8::vf85 (vtable); C name class_141d097c8__vf85
 * 96 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409e0a09 sub_1403b2ec0
 *   0x1409e0a34 (indirect)
 * tail calls:
 *   sub_1403b2ec0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8df0 g_1423b8df0 read 8
 * class: class_141d097c8 (slot 85, introduced)
 * vtable slots:
 *   slot 85 of 0x141d097c8 vtable_141d097c8 [code]
 * interface:
 *   signature: ? class_141d097c8__vf85(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d097c8; /* likely: a class, its layout is in types.h; fields used here: f0x120_64, f0x138_64 */

struct s_1403b2ec0_0; /* likely: accessed elsewhere (types.h) */

// 0x1409e09f0 class_141d097c8__vf85 (96 bytes)
uint64_t class_141d097c8__vf85(struct class_141d097c8 *this)
{
    struct s_1403b2ec0_0 *v1;
    void *v2;

    v1 = (struct s_1403b2ec0_0 *)this->f0x138_64;
    if (v1 != NULL) {
        sub_1403b2ec0(v1);
    }
    this->f0x138_64 = 0;
    v2 = *(ptr_u *)&g_1423b8df0;
    if (v2 != NULL) {
        VCALL(v2, 12)(v2, this == NULL ? 0 : (uint64_t)this + 256) /* likely */;
    }
    this->f0x120_64 = 0;
    return sub_1403b2ec0(this);
}
