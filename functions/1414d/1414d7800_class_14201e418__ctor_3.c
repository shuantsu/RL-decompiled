/* class_14201e418::class_14201e418 (3) @ 0x1414d7800
 * name: class_14201e418::class_14201e418 (3) (vtable); C name class_14201e418__ctor_3
 * 104 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d7820 sub_1415206f0
 *   0x1414d7847 (indirect)
 *   0x1414d7858 (indirect)
 * tail calls:
 *   class_14201a638::class_14201a638 (2)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201e418 g_14201e418 stored
 *   0x14201e460 g_14201e460 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_14201e418 [likely: installs]
 * interface:
 *   signature: void class_14201e418__ctor_3(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201e418; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x70_64, f0x88_64 */

// 0x1414d7800 class_14201e418__ctor_3 (104 bytes)
// likely: that there is no result (heuristic)
void class_14201e418__ctor_3(struct class_14201e418 *this)
{
    void *v1, *v2, *v4, *v5;
    uint32_t v3;

    this->vt = (void *)&g_14201e418;
    this->f0x20_64 = (uint64_t)&g_14201e460;
    sub_1415206f0(this, 0);
    v1 = (void *)(this->f0x88_64 & 0xfffffffffffffffc);
    v2 = v1 + 8;
    v3 = *(uint32_u *)v2;
    *(uint32_u *)v2 = v3 - 1;
    if (v3 == 1) {
        v4 = *(ptr_u *)&g_14251f348;
        VCALL(v4, 12)(v4, v1) /* likely */;
    }
    v5 = *(ptr_u *)&g_14251f348;
    VCALL(v5, 12)(v5, this->f0x70_64) /* likely */;
    class_14201a638__ctor_2((struct class_14201a638 *)this); return;
}
