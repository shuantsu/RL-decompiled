/* class_1420a0bf0::vf4 @ 0x1418eba70
 * name: class_1420a0bf0::vf4 (vtable); C name class_1420a0bf0__vf4
 * 84 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418eba93 sub_141793820
 *   0x1418eba99 sub_141747170
 *   0x1418ebaa7 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420a0bf0 (slot 4, overrides class_1420a2fe8::vf4) [likely]
 * vtable slots:
 *   slot 4 of 0x1420a0bf0 vtable_1420a0bf0 [code]
 * interface:
 *   signature: i8@rax class_1420a0bf0__vf4(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a0bf0; /* likely: a class, its layout is in types.h; fields used here: f0x2c_32, f0x30_64 */

struct s_141793820_0; /* likely: accessed elsewhere (types.h) */

// 0x1418eba70 class_1420a0bf0__vf4 (84 bytes)
// likely: the result (heuristic)
int8_t class_1420a0bf0__vf4(struct class_1420a0bf0 *this)
{
    struct s_141793820_0 *v1;
    void *v2;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    v1 = (struct s_141793820_0 *)this->f0x30_64;
    if (v1 != NULL) {
        sub_141793820(v1);
        v2 = (void *)sub_141747170();
        VCALL(v2, 3)(v2, v1) /* likely */;
        this->f0x30_64 = 0;
    }
    this->f0x2c_32 = this->f0x2c_32 + 1;
    return 1;
}
