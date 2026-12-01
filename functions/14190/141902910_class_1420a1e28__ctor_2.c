/* class_1420a1e28::class_1420a1e28 (2) @ 0x141902910
 * name: class_1420a1e28::class_1420a1e28 (2) (vtable); C name class_1420a1e28__ctor_2
 * 78 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141902942 (indirect)
 * tail calls:
 *   class_1420a1c48::class_1420a1c48 (2)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420a1e28 g_1420a1e28 stored
 *   0x1425578d0 g_1425578d0 read 8
 * constructor candidate of class_1420a1e28 [likely: installs]
 * interface:
 *   signature: void class_1420a1e28__ctor_2(i64 a0@rcx, i64 a1@rdx (unused, likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a1e28; /* likely: a class, its layout is in types.h; fields used here: f0x178_64 */

// 0x141902910 class_1420a1e28__ctor_2 (78 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void class_1420a1e28__ctor_2(struct class_1420a1e28 *this, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1;
    void *v2;

    this->vt = (void *)&g_1420a1e28;
    v1 = this->f0x178_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1425578d0;
        VCALL(v2, 5)(v2, v1, a3, a4, 0xfffffffffffffffe) /* likely */;
        this->f0x178_64 = 0;
    }
    class_1420a1c48__ctor_2((struct class_1420a1c48 *)this); return;
}
