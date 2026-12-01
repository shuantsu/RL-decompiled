/* sub_1402ad920 @ 0x1402ad920
 * 194 bytes, 3 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402ad976 (indirect)
 *   0x1402ad9a3 (indirect)
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a61e08 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_1402ad920(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a61e08; /* likely: a class, its layout is in types.h; fields used here: f0x18_32 */

// 0x1402ad920 sub_1402ad920 (194 bytes)
// likely: the result (heuristic)
void *sub_1402ad920(struct class_141a61e08 *this)
{
    int64_t v1;
    void *v2, *v7;
    uint64_t v3, v4, v6;
    float v5;
    uint8_t local_58[32];
    uint128_t local_38;
    uint128_t local_28;
    uint8_t local_18[16];

    v1 = 0;
    do {
        v2 = (void *)(uint64_t)this->vt;
        local_38 = 0;
        v3 = (uint64_t)&local_38 + v1;
        *(uint32_u *)v3 = 0x3f800000;
        ((struct class_141a61e08_vtbl *)v2)->vf17(this, &local_28, &local_38) /* likely */;
        v4 = (uint64_t)local_58 + v1 + 48;
        v5 = this->f0x18_f32 + *(float_u *)v4;
        *(uint32_u *)v3 = 0xbf800000;
        v6 = v3 + ((uint64_t)this - (uint64_t)&local_38);
        *(float_u *)(v6 + 48) = v5;
        v7 = (void *)this->vt->vf17(this, local_18, &local_38) /* likely */;
        local_28 = *(uint128_u *)v7;
        v1 = v1 + 4;
        *(float_u *)(v6 + 32) = *(float_u *)v4 - this->f0x18_f32;
    } while (v1 < 12);
    return v7;
}
