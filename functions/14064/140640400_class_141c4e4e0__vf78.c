/* class_141c4e4e0::vf78 @ 0x140640400
 * name: class_141c4e4e0::vf78 (vtable); C name class_141c4e4e0__vf78
 * 91 bytes, 5 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140640439 sub_1403a9c70
 *   0x14064044c (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fbb18 g_1424fbb18 read 8
 * class: class_141c4e4e0 (slot 78, introduced)
 * vtable slots:
 *   slot 78 of 0x141c4e4e0 vtable_141c4e4e0 [code]
 * interface:
 *   signature: i32@rax class_141c4e4e0__vf78(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4e4e0; /* likely: a class, its layout is in types.h; fields used here: f0x60_8, f0x7c_32 */

// 0x140640400 class_141c4e4e0__vf78 (91 bytes)
// likely: the result (heuristic)
int32_t class_141c4e4e0__vf78(struct class_141c4e4e0 *this)
{
    void *v1;
    uint64_t v2, v3;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if ((this->f0x60_8 & 2) != 0) {
        if (0.0f >= this->f0x7c_f32) {
            v1 = (void *)(uint64_t)this->vt;
            v2 = *(uint64_u *)&g_1424fbb18;
            shadow_0 = 1;
            v3 = *(uint64_u *)(v1 + 536);
            ((fn_t)v3)(this, sub_1403a9c70(this, v2, 0), &shadow_0, 0) /* likely */;
        }
    }
    return 0;
}
