/* class_141bad690::~class_141bad690 (deleting) @ 0x1404aaec0
 * name: class_141bad690::~class_141bad690 (deleting) (vtable); C name class_141bad690__deleting_dtor
 * 107 bytes, 5 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404aaed6 sub_1404a9930
 *   0x1404aaef2 sub_140324820
 *   0x1404aaf05 class_141b9cd78::~class_141b9cd78
 *   0x1404aaf18 sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bad690 (slot 0, deleting destructor) [likely]
 * vtable slots:
 *   slot 0 of 0x141bad690 vtable_141bad690 [code]
 * interface:
 *   signature: i64@rax class_141bad690__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bad690; /* likely: a class, its layout is in types.h; fields used here: f0x170_64, f0x178_64 */

// 0x1404aaec0 class_141bad690__deleting_dtor (107 bytes)
// likely: the result (heuristic)
struct class_141bad690 *class_141bad690__deleting_dtor(struct class_141bad690 *this, uint8_t a2)
{
    uint64_t v1;

    sub_1404a9930((void *)this + 384);
    this->f0x178_64 = 0;
    v1 = this->f0x170_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x170_64 = 0;
    }
    class_141b9cd78__dtor((struct class_141b9cd78 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
