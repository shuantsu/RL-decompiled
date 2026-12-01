/* class_141bad458::~class_141bad458 @ 0x1404a9c40
 * name: class_141bad458::~class_141bad458 (vtable); C name class_141bad458__dtor
 * 138 bytes, 8 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404a9c75 sub_140324c10
 *   0x1404a9c8b sub_140324820
 *   0x1404a9cb1 (indirect)
 * tail calls:
 *   class_141b7b258::~class_141b7b258
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b83ce8 g_141b83ce8 stored
 *   0x141bad458 g_141bad458 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 * destructor of class_141bad458 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141bad458__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bad458; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_64, f0x38_32, f0x38_64, f0x3c_32 */

// 0x1404a9c40 class_141bad458__dtor (138 bytes)
// likely: that there is no result (heuristic)
void class_141bad458__dtor(struct class_141bad458 *this)
{
    uint64_t v1, v2, v3;
    void *v4;

    this->vt = (void *)&g_141bad458;
    this->f0x38_32 = 0;
    if (this->f0x3c_32 != 0) {
        this->f0x3c_32 = 0;
        v1 = this->f0x30_64;
        if (v1 != 0) {
            this->f0x30_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    this->f0x38_64 = 0;
    v2 = this->f0x30_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x30_64 = 0;
    }
    this->vt = (void *)&g_141b83ce8;
    v3 = this->f0x28_64;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_1424f43b0;
        VCALL(v4, 228)(v4, v3) /* likely */;
    }
    class_141b7b258__dtor((struct class_141b7b258 *)this); return;
}
