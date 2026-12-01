/* class_1420088c8::class_1420088c8 (2) @ 0x141855c10
 * name: class_1420088c8::class_1420088c8 (2) (vtable); C name class_1420088c8__ctor_2
 * 116 bytes, 5 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141855c3a (indirect)
 *   0x141855c5f (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420088c8 g_1420088c8 addr|stored
 *   0x1425578d0 g_1425578d0 read 8
 * constructor candidate of class_1420088c8 [likely: installs]
 * interface:
 *   signature: void class_1420088c8__ctor_2(i64 a0@rcx, i64 a1@rdx (unused, likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420088c8; /* likely: a class, its layout is in types.h */

// 0x141855c10 class_1420088c8__ctor_2 (116 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void class_1420088c8__ctor_2(struct class_1420088c8 *this, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v3, *v4, *v6;
    uint64_t v2, v5;

    v1 = (void *)this + 32;
    v2 = *(uint64_u *)v1;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_1425578d0;
        VCALL(v3, 5)(v3, v2, a3, a4, 0xfffffffffffffffe) /* likely */;
    }
    *(uint64_u *)v1 = 0;
    *(uint64_u *)((void *)this + 40) = 0;
    *(uint64_u *)((void *)this + 48) = 0;
    v4 = (void *)this + 8;
    v5 = *(uint64_u *)v4;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_1425578d0;
        VCALL(v6, 5)(v6, v5) /* likely */;
    }
    *(uint64_u *)v4 = 0;
    *(uint64_u *)((void *)this + 16) = 0;
    *(uint64_u *)((void *)this + 24) = 0;
    this->vt = (void *)&g_1420088c8;
    return;
}
