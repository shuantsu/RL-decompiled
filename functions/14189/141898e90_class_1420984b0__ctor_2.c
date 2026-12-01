/* class_1420984b0::class_1420984b0 (2) @ 0x141898e90
 * name: class_1420984b0::class_1420984b0 (2) (vtable); C name class_1420984b0__ctor_2
 * 116 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141898ebb class_142093a48::vf119
 *   0x141898ed6 sub_1418604e0
 * tail calls:
 *   class_142093738::class_142093738
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420984b0 g_1420984b0 arg|stored
 * constructor candidate of class_1420984b0 [likely: installs]
 * interface:
 *   signature: void class_1420984b0__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420984b0; /* likely: a class, its layout is in types.h */

// 0x141898e90 class_1420984b0__ctor_2 (116 bytes)
// likely: that there is no result (heuristic)
void class_1420984b0__ctor_2(struct class_1420984b0 *this)
{
    void *v1;
    uint64_t v2;
    uint32_t v3;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_1420984b0;
    class_142093a48__vf119((struct class_142093a48 *)this);
    v1 = (void *)this + 424;
    v2 = 3;
    do {
        v3 = *(uint32_u *)v1;
        if (v3 != 0) {
            sub_1418604e0(v3);
            *(uint32_u *)v1 = 0;
        }
        v1 = v1 + 4;
        v2 = v2 - 1;
    } while (v2 != 0);
    class_142093738__ctor((struct class_142093738 *)this, __noarg, __noarg, __noarg) /* likely */; return;
}
