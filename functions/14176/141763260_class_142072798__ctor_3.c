/* class_142072798::class_142072798 (3) @ 0x141763260
 * name: class_142072798::class_142072798 (3) (vtable); C name class_142072798__ctor_3
 * 65 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14176328f (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142072798 g_142072798 addr|stored
 *   0x1425578d0 g_1425578d0 read 8
 * constructor candidate of class_142072798 [likely: installs]
 * interface:
 *   signature: void class_142072798__ctor_3(i64 a0@rcx, i64 a1@rdx (unused, likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142072798; /* likely: a class, its layout is in types.h; fields used here: f0x70_64 */

// 0x141763260 class_142072798__ctor_3 (65 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void class_142072798__ctor_3(struct class_142072798 *this, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1;
    void *v2;

    this->vt = (void *)&g_142072798;
    v1 = this->f0x70_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1425578d0;
        VCALL(v2, 5)(v2, v1, a3, a4, 0xfffffffffffffffe) /* likely */;
        this->f0x70_64 = 0;
    }
    return;
}
