/* class_141ec5b88::vf9 @ 0x140ed6180
 * name: class_141ec5b88::vf9 (vtable); C name class_141ec5b88__vf9
 * 68 bytes, 5 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ed6189 sub_1403a7810
 *   0x140ed619e sub_14031e4e0
 *   0x140ed61b4 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e89c40 g_141e89c40 arg
 * class: class_141ec5b88 (slot 9, overrides sub_1403a7810) [likely]
 * vtable slots:
 *   slot 9 of 0x141ec5b88 vtable_141ec5b88 [code]
 * interface:
 *   signature: i64@rax class_141ec5b88__vf9(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ec5b88; /* likely: a class, its layout is in types.h; fields used here: f0x60_64 */

// 0x140ed6180 class_141ec5b88__vf9 (68 bytes)
// likely: the result (heuristic)
uint64_t class_141ec5b88__vf9(struct class_141ec5b88 *this)
{
    uint64_t v1;
    void *v2, *v3;

    v1 = sub_1403a7810(this);
    v2 = (void *)this->f0x60_64;
    if (v2 != NULL) {
        v1 = sub_14031e4e0(v2, &g_141e89c40) /* likely */;
        v3 = (void *)this->f0x60_64;
        if (v3 != NULL) {
            v1 = VCALL(v3, 0)(v3, 1) /* likely */;
        }
        this->f0x60_64 = 0;
    }
    return v1;
}
