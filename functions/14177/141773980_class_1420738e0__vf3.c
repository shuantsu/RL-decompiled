/* class_1420738e0::vf3 @ 0x141773980
 * name: class_1420738e0::vf3 (vtable); C name class_1420738e0__vf3
 * 120 bytes, 7 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fba5f
 * calls:
 *   0x1417739a6 sub_141773420
 *   0x1417739bb (indirect)
 *   0x1417739d1 (indirect)
 *   0x1417739e3 sub_1417734d0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420738e0 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x1420738e0 vtable_1420738e0 [code]
 * interface:
 *   signature: i8@rax class_1420738e0__vf3(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_1420738e0::vf4 at 0x141773a34, through class_1420738e0::vf3
 * virtual caller (likely): class_1420738e0::vf5 at 0x141773c11, through class_1420738e0::vf3
 * virtual caller (likely): class_1420738e0::vf6 at 0x141773cfa, through class_1420738e0::vf3
 * virtual caller (likely): class_1420738e0::vf7 at 0x141773de3, through class_1420738e0::vf3
 * virtual caller (likely): class_1420738e0::vf8 at 0x141773e93, through class_1420738e0::vf3
 * virtual caller (likely): class_1420738e0::vf18 at 0x141773f60, through class_1420738e0::vf3
 * virtual caller (likely): class_1420738e0::vf17 at 0x141774140, through class_1420738e0::vf3
 * virtual caller (likely): class_1420738e0::vf16 at 0x141774310, through class_1420738e0::vf3
 * virtual callers: 7 more (xrefs --function)
 */
struct class_1420738e0; /* likely: a class, its layout is in types.h; fields used here: f0x8080_64, f0x8088_64 */

// 0x141773980 class_1420738e0__vf3 (120 bytes)
// likely: the result (heuristic)
int8_t class_1420738e0__vf3(struct class_1420738e0 *this)
{
    void *v1, *v2, *v4;
    uint8_t v3;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    v1 = (void *)this + 0x80c8;
    sub_141773420(v1);
    v2 = (void *)this->f0x8080_64;
    if (v2 != NULL) {
        if ((uint8_t)VCALL(v2, 1)(v2) /* likely */ != 0) {
            v3 = 1;
            sub_1417734d0(v1);
            return v3;
        }
    }
    v4 = (void *)this->f0x8088_64;
    if (v4 != NULL) {
        if ((uint8_t)VCALL(v4, 1)(v4) /* likely */ != 0) {
            v3 = 1;
            sub_1417734d0(v1);
            return v3;
        }
    }
    v3 = 0;
    sub_1417734d0(v1);
    return v3;
}
