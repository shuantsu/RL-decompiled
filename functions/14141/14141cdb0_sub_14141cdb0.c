/* sub_14141cdb0 @ 0x14141cdb0
 * 128 bytes, 6 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14141cde5 (indirect)
 *   0x14141cdfd sub_14147e7f0
 *   0x14141ce20 sub_14147e7f0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142014750 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14141cdb0(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142014750; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x48_64 */

struct s_14147e7f0_1; /* likely: accessed elsewhere (types.h) */

// 0x14141cdb0 sub_14141cdb0 (128 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void sub_14141cdb0(struct class_142014750 *this, void *a2)
{
    void *v1;
    struct s_14147e7f0_1 *v2, *v3;
    uint128_t local_28;
    uint32_t local_18;

    v1 = (void *)this->f0x48_64;
    if (v1 == NULL) {
        v2 = (struct s_14147e7f0_1 *)this->f0x40_64;
        if (v2 != NULL) {
            sub_14147e7f0((void *)this + 64, v2, a2, 0) /* likely */;
        }
    } else {
        local_18 = 0;
        local_28 = 0;
        VCALL(v1, 10)(v1, &local_28, 0) /* likely */;
        v3 = (struct s_14147e7f0_1 *)this->f0x40_64;
        if (v3 != NULL) {
            sub_14147e7f0((void *)this + 64, v3, a2, &local_28) /* likely */;
            return;
        }
    }
    return;
}
