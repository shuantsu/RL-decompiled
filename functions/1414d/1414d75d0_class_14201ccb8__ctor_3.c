/* class_14201ccb8::class_14201ccb8 (3) @ 0x1414d75d0
 * name: class_14201ccb8::class_14201ccb8 (3) (vtable); C name class_14201ccb8__ctor_3
 * 127 bytes, 4 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d75fc class_14201b088::~class_14201b088
 *   0x1414d7624 (indirect)
 *   0x1414d763f (indirect)
 * tail calls:
 *   class_14201a638::class_14201a638 (2)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201ccb8 g_14201ccb8 stored
 *   0x14201cd00 g_14201cd00 stored
 *   0x14201cda8 g_14201cda8 stored
 *   0x14201cdf0 g_14201cdf0 stored
 *   0x14201ce98 g_14201ce98 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_14201ccb8 [likely: installs]
 * interface:
 *   signature: void class_14201ccb8__ctor_3(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201ccb8; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x68_64, f0x70_64, f0x78_64 */

// 0x1414d75d0 class_14201ccb8__ctor_3 (127 bytes)
// likely: that there is no result (heuristic)
void class_14201ccb8__ctor_3(struct class_14201ccb8 *this)
{
    uint64_t v1;
    void *v2, *v3, *v5;
    uint32_t v4;

    this->vt = (void *)&g_14201cda8;
    this->f0x20_64 = (uint64_t)&g_14201cdf0;
    this->f0x78_64 = (uint64_t)&g_14201ce98;
    class_14201b088__dtor((struct class_14201b088 *)&this->f0x78_64);
    v1 = this->f0x70_64;
    this->vt = (void *)&g_14201ccb8;
    this->f0x20_64 = (uint64_t)&g_14201cd00;
    v2 = *(ptr_u *)&g_14251f348;
    VCALL(v2, 12)(v2, v1) /* likely */;
    v3 = (void *)this->f0x68_64;
    if (v3 != NULL) {
        v4 = *(uint32_u *)v3;
        *(uint32_u *)v3 = v4 - 1;
        if (v4 == 1) {
            v5 = *(ptr_u *)&g_14251f348;
            VCALL(v5, 12)(v5, v3) /* likely */;
        }
    }
    class_14201a638__ctor_2((struct class_14201a638 *)this); return;
}
