/* class_14201fcd0::class_14201fcd0 (2) @ 0x1414d7650
 * name: class_14201fcd0::class_14201fcd0 (2) (vtable); C name class_14201fcd0__ctor_2
 * 141 bytes, 3 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d7683 class_14201b088::~class_14201b088
 *   0x1414d76bf (indirect)
 *   0x1414d76c6 sub_1413d2830
 * tail calls:
 *   class_14201a638::class_14201a638 (2)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201fcd0 g_14201fcd0 stored
 *   0x14201fd18 g_14201fd18 stored
 *   0x14201fdc0 g_14201fdc0 stored
 *   0x14201fe08 g_14201fe08 stored
 *   0x14201feb0 g_14201feb0 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_14201fcd0 [likely: installs]
 * interface:
 *   signature: void class_14201fcd0__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201fcd0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x80_64, f0x90_64 */

// 0x1414d7650 class_14201fcd0__ctor_2 (141 bytes)
// likely: that there is no result (heuristic)
void class_14201fcd0__ctor_2(struct class_14201fcd0 *this)
{
    void *v1, *v2, *v4;
    uint32_t v3;

    this->vt = (void *)&g_14201fdc0;
    this->f0x20_64 = (uint64_t)&g_14201fe08;
    this->f0x90_64 = (uint64_t)&g_14201feb0;
    class_14201b088__dtor((struct class_14201b088 *)&this->f0x90_64);
    this->vt = (void *)&g_14201fcd0;
    this->f0x20_64 = (uint64_t)&g_14201fd18;
    v1 = (void *)(this->f0x80_64 & 0xfffffffffffffffc);
    v2 = v1 + 8;
    v3 = *(uint32_u *)v2;
    *(uint32_u *)v2 = v3 - 1;
    if (v3 == 1) {
        v4 = *(ptr_u *)&g_14251f348;
        VCALL(v4, 12)(v4, v1) /* likely */;
    }
    sub_1413d2830((void *)this + 104);
    class_14201a638__ctor_2((struct class_14201a638 *)this); return;
}
