/* class_141c91210::vf21 @ 0x140739b20
 * name: class_141c91210::vf21 (vtable); C name class_141c91210__vf21
 * 137 bytes, 7 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140739b2d sub_1403b2580
 *   0x140739b39 sub_140763770
 *   0x140739b4e sub_140557810
 *   0x140739b82 sub_1405d8450
 * tail calls:
 *   sub_14054d3e0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c91210 (slot 21, overrides sub_1403b2580) [likely]
 * vtable slots:
 *   slot 21 of 0x141c91210 vtable_141c91210 [code]
 * interface:
 *   signature: void class_141c91210__vf21(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c91210; /* likely: a class, its layout is in types.h; fields used here: f0xd8_64, f0xe0_64, f0xe8_32 */

struct s_140763770_0; /* likely: accessed elsewhere (types.h) */

struct s_1405d8450_0; /* likely: accessed elsewhere (types.h) */

// 0x140739b20 class_141c91210__vf21 (137 bytes)
// likely: that there is no result (heuristic)
void class_141c91210__vf21(struct class_141c91210 *this)
{
    uint64_t v1;
    int32_t v2, v4;
    struct s_1405d8450_0 *v3;

    sub_1403b2580(this);
    sub_140763770(this->f0xd8_64);
    sub_140557810(this->f0xd8_64 + 1256, 0);
    if ((int32_t)this->f0xe8_32 < 1) {
        sub_14054d3e0(); return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1 + this->f0xe0_64);
        if (v3 != NULL) {
            sub_1405d8450(v3, 0) /* likely */;
        }
        v4 = v2 + 1;
        v1 = v1 + 8;
        v2 = v4;
    } while (v2 < (int32_t)this->f0xe8_32);
    sub_14054d3e0(); return;
}
