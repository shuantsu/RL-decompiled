/* class_1420a1978::class_1420a1978 (2) @ 0x1418f6bf0
 * name: class_1420a1978::class_1420a1978 (2) (vtable); C name class_1420a1978__ctor_2
 * 124 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418f6c30 sub_141773270
 *   0x1418f6c4a sub_141773270
 * tail calls:
 *   class_1420767b0::class_1420767b0 (4)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142093f70 g_142093f70 stored
 *   0x1420a1978 g_1420a1978 stored
 * constructor candidate of class_1420a1978 [likely: installs]
 * interface:
 *   signature: void class_1420a1978__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a1978; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x48_64, f0x50_64 */

// 0x1418f6bf0 class_1420a1978__ctor_2 (124 bytes)
// likely: that there is no result (heuristic)
void class_1420a1978__ctor_2(struct class_1420a1978 *this)
{
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry
    void *v1, *v2;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_1420a1978;
    this->f0x8_64 = (uint64_t)&g_142093f70;
    v1 = (void *)this->f0x48_64;
    if (v1 != NULL) {
        sub_141773270(v1 + 248, (void *)this + 8);
        r8 = __clobbered_r8;
        r9 = __clobbered_r9;
    }
    v2 = (void *)this->f0x50_64;
    if (v2 != NULL) {
        sub_141773270(v2 + 248, (void *)this + 8);
        r8 = __clobbered_r8;
        r9 = __clobbered_r9;
    }
    this->f0x48_64 = 0;
    this->f0x50_64 = 0;
    class_1420767b0__ctor_4((struct class_1420767b0 *)this, __noarg, r8, r9) /* likely */; return;
}
