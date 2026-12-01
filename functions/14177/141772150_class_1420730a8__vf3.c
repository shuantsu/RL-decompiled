/* class_1420730a8::vf3 @ 0x141772150
 * name: class_1420730a8::vf3 (vtable); C name class_1420730a8__vf3
 * 130 bytes, 6 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141772160 sub_141746350
 *   0x141772182 sub_141791f80
 *   0x14177219e class_142074a38::vf3
 *   0x1417721b1 sub_1417721e0
 *   0x1417721bd sub_14179e920
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420730a8 (slot 3, overrides class_142074a38::vf3) [likely]
 * vtable slots:
 *   slot 3 of 0x1420730a8 vtable_1420730a8 [code]
 * interface:
 *   signature: i8@rax class_1420730a8__vf3(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142071428; /* likely: a class, its layout is in types.h */

struct class_1420730a8; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_14179e920_0; /* likely: accessed elsewhere (types.h) */

// 0x141772150 class_1420730a8__vf3 (130 bytes)
// likely: the result; parameter a3, a4 (heuristic)
int8_t class_1420730a8__vf3(struct class_1420730a8 *this, struct class_142071428 *a2, uint64_t a3, uint64_t a4)
{
    uint8_t v1;
    bool v2;

    v1 = (uint8_t)sub_141746350();
    if ((uint8_t)sub_141791f80(67, 76, 72, 76, 0, v1, a2) /* likely */ == 0) {
        return 0;
    }
    if ((uint8_t)class_142074a38__vf3((struct class_142074a38 *)this, a2, __noarg, __noarg) /* likely */ != 0) {
        if (this->f0x20_64 == 0) {
            sub_1417721e0(this);
        }
        v2 = (uint8_t)sub_14179e920(this->f0x20_64, a2, __noarg, __noarg) /* likely */ != 0;
        return v2;
    }
    return 0;
}
