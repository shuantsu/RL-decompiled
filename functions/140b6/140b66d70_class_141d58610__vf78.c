/* class_141d58610::vf78 @ 0x140b66d70
 * name: class_141d58610::vf78 (vtable); C name class_141d58610__vf78
 * 279 bytes, 12 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b66d88 sub_140b5e710
 *   0x140b66dc7 sub_1402d7bd0
 *   0x140b66de8 sub_140324c10
 *   0x140b66e4f sub_140b5cdf0
 * tail calls:
 *   sub_140b5e270
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d58610 (slot 78, overrides class_141d58398::vf78) [likely]
 * vtable slots:
 *   slot 78 of 0x141d58610 vtable_141d58610 [code]
 * interface:
 *   signature: void class_141d58610__vf78(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d58610; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_32, f0x7c_32, f0xa8_64, f0xb0_32 */

// 0x140b66d70 class_141d58610__vf78 (279 bytes)
// likely: that there is no result (heuristic)
void class_141d58610__vf78(struct class_141d58610 *this)
{
    uint64_t v1, v6, v7, v8, v9, v10, v11;
    int32_t v2, v3, v4, v5, v14;
    void *v12, *v13;

    sub_140b5e710((void *)this + 112, 0);
    if ((int32_t)this->f0xb0_32 < 1) {
        sub_140b5e270(this); return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = this->f0x78_32;
        v4 = this->f0x7c_32;
        v5 = v3 + 1;
        this->f0x78_32 = v5;
        if (v5 > v4) {
            v6 = sub_1402d7bd0((uint32_t)v5, (uint32_t)v4, 40);
            this->f0x7c_32 = v6;
            v7 = this->f0x70_64;
            if (v7 != 0 || (int32_t)v6 >= 1) {
                this->f0x70_64 = sub_140324c10(v7, (uint32_t)(v6 * 5) << 3, 8) /* likely */;
            }
        }
        v8 = (int64_t)v3 * 40;
        v9 = this->f0x70_64 + v8;
        *(uint128_u *)v9 = 0;
        *(uint128_u *)(v9 + 16) = 0;
        *(uint64_u *)(v9 + 32) = 0;
        v10 = this->f0xa8_64 + v1;
        v11 = this->f0x70_64 + v8;
        if (v10 == v11) goto continue_b9;
        v12 = (void *)(v10 + 8);
        *(uint8_t *)v11 = *(uint8_t *)v10;
        v13 = (void *)(v11 + 8);
        if (v12 != v13) {
            *(uint32_u *)v13 = *(uint32_u *)v12;
            *(uint8_t *)(v11 + 32) = *(uint8_t *)(v10 + 32);
            sub_140b5cdf0(v11 + 16, v10 + 16);
        }
    continue_b9:
        v14 = v2 + 1;
        v1 = v1 + 40;
        v2 = v14;
    } while (v2 < (int32_t)this->f0xb0_32);
    sub_140b5e270(this); return;
}
