/* class_14207a490::vf149 @ 0x1417cae60
 * name: class_14207a490::vf149 (vtable); C name class_14207a490__vf149
 * 283 bytes, 12 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417caead sub_14180be50
 *   0x1417caeef sub_14180be50
 *   0x1417caf3b sub_14180be50
 *   0x1417caf5f sub_14180c8f0
 *   0x1417caf6b sub_14180c8f0
 * structure: 7 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14207a490 (slot 149, introduced)
 * vtable slots:
 *   slot 149 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: void class_14207a490__vf149(i64 a0@rcx)  [parameters likely, at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x788_64, f0x790_64, f0x7a0_64, f0x7a8_64, f0x7b8_64, f0x7c0_64, f0x898_64 */

struct s_14180be50_0; /* likely: accessed elsewhere (types.h) */

// 0x1417cae60 class_14207a490__vf149 (283 bytes)
// likely: that there is no result (heuristic)
void class_14207a490__vf149(struct class_14207a490 *this)
{
    uint64_t rdx; // = rdx at entry
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry
    uint32_t v1, v2, v3, v4, v6;
    uint64_t v5;

    if (this->f0x898_64 != 0) {
        return;
    }
    if ((uint32_t)((this->f0x790_64 - this->f0x788_64) >> 3) != 0) {
        v1 = 0;
        do {
            sub_14180be50(*(uint64_u *)(this->f0x788_64 + ((uint64_t)v1 << 3)));
            v2 = v1 + 1;
            v1 = v2;
        } while (v1 < (uint32_t)((this->f0x790_64 - this->f0x788_64) >> 3));
    }
    if ((uint32_t)((this->f0x7a8_64 - this->f0x7a0_64) >> 3) != 0) {
        v3 = 0;
        do {
            sub_14180be50(*(uint64_u *)(this->f0x7a0_64 + ((uint64_t)v3 << 3)));
            v4 = v3 + 1;
            v3 = v4;
        } while (v3 < (uint32_t)((this->f0x7a8_64 - this->f0x7a0_64) >> 3));
    }
    if ((uint32_t)((this->f0x7c0_64 - this->f0x7b8_64) >> 3) != 0) {
        v5 = 0;
        do {
            sub_14180be50(*(uint64_u *)(this->f0x7b8_64 + (v5 << 3)));
            v6 = (uint32_t)v5 + 1;
            v5 = v6;
        } while (v6 < (uint32_t)((this->f0x7c0_64 - this->f0x7b8_64) >> 3));
    }
    sub_14180c8f0((void *)this + 1640, rdx, r8, r9) /* likely */;
    sub_14180c8f0((void *)this + 1784, __noarg, __noarg, __noarg) /* likely */;
    return;
}
