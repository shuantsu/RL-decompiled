/* class_142071f18::class_142071f18 (2) @ 0x14174a670
 * name: class_142071f18::class_142071f18 (2) (vtable); C name class_142071f18__ctor_2
 * 127 bytes, 5 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14174a6a8 (indirect)
 *   0x14174a6b3 sub_1417733d0
 *   0x14174a6d7 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142071ec8 g_142071ec8 stored
 *   0x142071f18 g_142071f18 stored
 *   0x142071f20 g_142071f20 stored
 *   0x1425578d0 g_1425578d0 read 8
 * constructor candidate of class_142071f18 [likely: installs]
 * interface:
 *   signature: i32@rax class_142071f18__ctor_2(i64 a0@rcx, i64 a1@rdx (unused, likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142071f18; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x30_64 */

struct class_1420738e0; /* likely: a class, its layout is in types.h */

// 0x14174a670 class_142071f18__ctor_2 (127 bytes)
// likely: the result; parameter a2, a3, a4 (heuristic)
int32_t class_142071f18__ctor_2(struct class_142071f18 *this, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct class_1420738e0 *v1;
    uint64_t v2;
    void *v3;

    this->vt = (void *)&g_142071f18;
    this->f0x20_64 = (uint64_t)&g_142071f20;
    v1 = (struct class_1420738e0 *)this->f0x30_64;
    if (v1 != NULL) {
        v1->vt->vf25_deleting_dtor(v1, 1, a3, a4, 0xfffffffffffffffe) /* likely */;
        a2 = __clobbered_rdx;
        a3 = __clobbered_r8;
        a4 = __clobbered_r9;
    }
    sub_1417733d0((void *)this + 72, a2, a3, a4) /* likely */;
    this->f0x20_64 = (uint64_t)&g_142071ec8;
    v2 = this->f0x8_64;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_1425578d0;
        VCALL(v3, 5)(v3, v2) /* likely */;
    }
    this->f0x8_64 = 0;
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    return 0;
}
