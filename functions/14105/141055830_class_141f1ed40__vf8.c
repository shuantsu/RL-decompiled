/* class_141f1ed40::vf8 @ 0x141055830
 * name: class_141f1ed40::vf8 (vtable); C name class_141f1ed40__vf8
 * 106 bytes, 8 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141055845 sub_140fb9e80
 *   0x141055875 sub_141083d30
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1ed40 (slot 8, overrides sub_140fb9e80) [likely]
 * vtable slots:
 *   slot 8 of 0x141f1ed40 vtable_141f1ed40 [code]
 * interface:
 *   signature: i32@rax class_141f1ed40__vf8(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1ed40; /* likely: a class, its layout is in types.h; fields used here: f0x108_64, f0x110_32 */

struct s_141083d30_0; /* likely: accessed elsewhere (types.h) */

// 0x141055830 class_141f1ed40__vf8 (106 bytes)
// likely: the result (heuristic)
int32_t class_141f1ed40__vf8(struct class_141f1ed40 *this, uint64_t a2)
{
    uint64_t v1;
    void *v2, *v3;

    v1 = sub_140fb9e80(this, a2);
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    v2 = (void *)this->f0x108_64;
    v3 = v2 + ((uint64_t)this->f0x110_32 << 3);
    if (v2 != v3) {
        do {
            sub_141083d30(*(uint64_u *)v2, (uint32_t)a2);
            v2 = v2 + 8;
        } while (v2 != v3);
        v1 = (uint32_t)v1;
    }
    return v1;
}
