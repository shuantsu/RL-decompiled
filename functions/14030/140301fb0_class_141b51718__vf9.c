/* class_141b51718::vf9 @ 0x140301fb0
 * name: class_141b51718::vf9 (vtable); C name class_141b51718__vf9
 * 211 bytes, 8 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140301fc4 sub_14030e6e0
 *   0x140301fea sub_14030e6e0
 *   0x140302024 sub_140324c10
 *   0x14030203b sub_140310300
 *   0x140302051 sub_14030d350
 *   0x140302067 sub_14030d350
 * tail calls:
 *   sub_1403a7810
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423db6f0 g_1423db6f0 arg
 *   0x1423db700 g_1423db700 arg
 * class: class_141b51718 (slot 9, overrides sub_1403a7810) [likely]
 * vtable slots:
 *   slot 9 of 0x141b51718 vtable_141b51718 [code]
 * interface:
 *   signature: i64@rax class_141b51718__vf9(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b51718; /* likely: a class, its layout is in types.h; fields used here: f0x168_64, f0x170_32, f0x174_32 */

struct s_14030e6e0_0; /* likely: accessed elsewhere (types.h) */

// 0x140301fb0 class_141b51718__vf9 (211 bytes)
// likely: the result (heuristic)
uint64_t class_141b51718__vf9(struct class_141b51718 *this)
{
    void *v1, *v2;
    struct s_14030e6e0_0 *v3;
    int32_t v4;
    uint64_t v5;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    sub_14030e6e0(this, 0);
    v1 = (void *)this->f0x168_64;
    v2 = v1 + ((int64_t)(int32_t)this->f0x170_32 << 3);
    for (; v1 != v2; v1 = (uint64_t)v1 + 8) {
        v3 = *(ptr_u *)v1;
        if (v3 != NULL) {
            sub_14030e6e0(v3, 0);
        }
    }
    v4 = this->f0x174_32;
    this->f0x170_32 = 0;
    if (v4 <= -1) {
        this->f0x174_32 = 0;
        v5 = this->f0x168_64;
        if (v5 != 0) {
            this->f0x168_64 = sub_140324c10(v5, 0, 8) /* likely */;
        }
    }
    sub_140310300(this == NULL ? 0 : (uint64_t)this + 112);
    shadow_0 = (uint64_t)this;
    sub_14030d350(&g_1423db6f0, &shadow_0);
    shadow_0 = (uint64_t)this;
    sub_14030d350(&g_1423db700, &shadow_0);
    return sub_1403a7810(this);
}
