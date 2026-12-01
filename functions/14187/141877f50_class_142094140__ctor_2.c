/* class_142094140::class_142094140 (2) @ 0x141877f50
 * name: class_142094140::class_142094140 (2) (vtable); C name class_142094140__ctor_2
 * 101 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141877f8d (indirect)
 * tail calls:
 *   class_142091f08::class_142091f08
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142094140 g_142094140 stored
 *   0x1420945a8 g_1420945a8 stored
 *   0x1425578d0 g_1425578d0 read 8
 * constructor candidate of class_142094140 [likely: installs]
 * interface:
 *   signature: void class_142094140__ctor_2(i64 a0@rcx, i64 a1@rdx (unused, likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142094140; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x1e8_64, f0x1f0_64, f0x1f8_64 */

// 0x141877f50 class_142094140__ctor_2 (101 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void class_142094140__ctor_2(struct class_142094140 *this, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1;
    void *v2;

    this->vt = (void *)&g_142094140;
    this->f0x8_64 = (uint64_t)&g_1420945a8;
    v1 = this->f0x1e8_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1425578d0;
        VCALL(v2, 5)(v2, v1, a3, a4, 0xfffffffffffffffe) /* likely */;
    }
    this->f0x1e8_64 = 0;
    this->f0x1f0_64 = 0;
    this->f0x1f8_64 = 0;
    class_142091f08__ctor((struct class_142091f08 *)this); return;
}
