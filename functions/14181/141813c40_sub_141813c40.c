/* sub_141813c40 @ 0x141813c40
 * 167 bytes, 6 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fe2d0
 * calls:
 *   0x141813c78 (indirect)
 *   0x141813c8b class_142080e98::class_142080e98
 *   0x141813cb7 sub_14180bd60
 *   0x141813cc2 sub_14180bf00
 *   0x141813cd4 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142081450 g_142081450 stored
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_142081468 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141813c40(i64 a0@rcx, i32 a1@rdx (likely), i64 a2@r8 (unused, likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142081468; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x80_32 */

struct class_142081450; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64 */

// 0x141813c40 sub_141813c40 (167 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void sub_141813c40(struct class_142081468 *this, uint32_t a2, uint64_t a3, uint64_t a4)
{
    void *v1;
    struct class_142081450 *v2, *v3;

    if (this->f0x78_64 != 0) {
        return;
    }
    v1 = *(ptr_u *)&g_1425578d0;
    v2 = (struct class_142081450 *)VCALL(v1, 2)(v1, 32, 67, a4, 0xfffffffffffffffe) /* likely */;
    if (v2 != NULL) {
        class_142080e98__ctor((struct class_142080e98 *)v2);
        v2->vt = (void *)&g_142081450;
        v2->f0x10_64 = (uint64_t)this + 104;
        v2->f0x18_64 = (uint64_t)this;
    }
    this->f0x78_64 = (uint64_t)v2;
    sub_14180bd60(v2, this->f0x80_32);
    sub_14180bf00(this->f0x78_64, 0);
    v3 = (struct class_142081450 *)this->f0x78_64;
    v3->vt->vf2_SetThreadAffinityMask(v3, a2, 0xffffffff) /* likely */;
    return;
}
