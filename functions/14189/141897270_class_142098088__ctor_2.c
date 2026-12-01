/* class_142098088::class_142098088 (2) @ 0x141897270
 * name: class_142098088::class_142098088 (2) (vtable); C name class_142098088__ctor_2
 * 116 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14189729b class_142093a48::vf119
 *   0x1418972b6 sub_1418604e0
 * tail calls:
 *   class_142093738::class_142093738
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142098088 g_142098088 arg|stored
 * constructor candidate of class_142098088 [likely: installs]
 * interface:
 *   signature: void class_142098088__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142098088; /* likely: a class, its layout is in types.h */

// 0x141897270 class_142098088__ctor_2 (116 bytes)
// likely: that there is no result (heuristic)
void class_142098088__ctor_2(struct class_142098088 *this)
{
    void *v1;
    uint64_t v2;
    uint32_t v3;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_142098088;
    class_142093a48__vf119((struct class_142093a48 *)this);
    v1 = (void *)this + 368;
    v2 = 4;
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
