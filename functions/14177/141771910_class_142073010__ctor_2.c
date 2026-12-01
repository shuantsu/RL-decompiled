/* class_142073010::class_142073010 (2) @ 0x141771910
 * name: class_142073010::class_142073010 (2) (vtable); C name class_142073010__ctor_2
 * 151 bytes, 7 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141771933 sub_141747170
 *   0x141771943 (indirect)
 *   0x141771959 sub_141747170
 *   0x141771969 (indirect)
 *   0x14177197d sub_141747170
 *   0x14177198d (indirect)
 * tail calls:
 *   class_1420748e8::class_1420748e8 (2)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142073010 g_142073010 stored
 * constructor candidate of class_142073010 [likely: installs]
 * interface:
 *   signature: void class_142073010__ctor_2(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142073010; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x20_64, f0x28_64 */

// 0x141771910 class_142073010__ctor_2 (151 bytes)
// likely: that there is no result (heuristic)
void class_142073010__ctor_2(struct class_142073010 *this)
{
    void *v1, *v2, *v3;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_142073010;
    if (this->f0x10_64 == 0) {
        if (this->f0x28_64 != 0) {
            v1 = (void *)sub_141747170();
            VCALL(v1, 3)(v1, this->f0x28_64) /* likely */;
            this->f0x28_64 = 0;
        }
        if (this->f0x20_64 != 0) {
            v2 = (void *)sub_141747170();
            VCALL(v2, 3)(v2, this->f0x20_64) /* likely */;
            this->f0x20_64 = 0;
        }
    } else {
        v3 = (void *)sub_141747170();
        VCALL(v3, 3)(v3, this->f0x10_64) /* likely */;
        this->f0x10_64 = 0;
    }
    class_1420748e8__ctor_2((struct class_1420748e8 *)this); return;
}
