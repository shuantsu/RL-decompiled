/* class_14208c238::class_14208c238 (11) @ 0x14184f970
 * name: class_14208c238::class_14208c238 (11) (vtable); C name class_14208c238__ctor_11
 * 100 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14184f9a8 (indirect)
 *   0x14184f9af sub_141853410
 *   0x14184f9b9 class_14208bc40::class_14208bc40 (2)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14208c238 g_14208c238 addr|stored
 *   0x14208f580 g_14208f580 stored
 *   0x14208f680 g_14208f680 stored
 * constructor candidate of class_14208c238 [likely: installs]
 * interface:
 *   signature: void class_14208c238__ctor_11(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14208c238; /* likely: a class, its layout is in types.h */

// 0x14184f970 class_14208c238__ctor_11 (100 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void class_14208c238__ctor_11(struct class_14208c238 *this, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v2;

    this->vt = (void *)&g_14208f580;
    v1 = (void *)this + 24;
    *(ptr_u *)v1 = (void *)&g_14208f680;
    v2 = *(ptr_u *)((void *)this + 72);
    if (v2 != NULL) {
        VCALL(v2, 10)(v2, a2, a3, a4, 0xfffffffffffffffe) /* likely */;
    }
    sub_141853410(this) /* likely */;
    class_14208bc40__ctor_2((struct class_14208bc40 *)v1);
    this->vt = (void *)&g_14208c238;
    return;
}
