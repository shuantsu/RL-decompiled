/* class_141f41fa8::vf2 @ 0x14111b860
 * name: class_141f41fa8::vf2 (vtable); C name class_141f41fa8__vf2
 * 370 bytes, 20 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14111b946 memset (import)
 *   0x14111b962 memset (import)
 * structure: 12 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_141f41fa8 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x141f41fa8 vtable_141f41fa8 [code]
 * interface:
 *   signature: i32@rax class_141f41fa8__vf2(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f41fa8; /* likely: a class, its layout is in types.h; fields used here: f0x1c_32, f0x28_32, f0x48_64 */

// 0x14111b860 class_141f41fa8__vf2 (370 bytes)
// likely: the result (heuristic)
int32_t class_141f41fa8__vf2(struct class_141f41fa8 *this)
{
    uint64_t v1, v3, v6, v8, v10, v11, v13;
    uint32_t v2, v4, v5, v9, v14, v15;
    void *v7, *v12;

    if (this->f0x48_64 == 0) {
        return 1;
    }
    if (this->f0x1c_32 == 0) {
        return 1;
    }
    v1 = 0;
    v2 = 0;
    do {
        if (this->f0x28_32 != 0) {
            v3 = 0;
            v4 = 0;
            do {
                v3 = v3 + 8;
                v5 = v4 + 1;
                v6 = this->f0x48_64 + v1;
                *(uint32_u *)(v3 + *(uint64_u *)(v6 + 56) - 8) = ((uint128_t)*(uint32_u *)(v6 + 16) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) ^ 0x80000000;
                *(uint32_u *)(*(uint64_u *)(this->f0x48_64 + v1 + 56) + v3 - 4) = 0;
                v4 = v5;
            } while (v4 < this->f0x28_32);
        }
        if (this->f0x1c_32 < 2) goto continue_b16;
        v7 = (void *)this->f0x48_64;
        if (*(uint32_u *)(v7 + v1 + 48) == 0) goto continue_b16;
        v8 = 0;
        v9 = 0;
        do {
            v10 = *(uint64_u *)(v7 + v1 + 40) + v8;
            v11 = *(uint64_u *)v10;
            if (v11 == 0) goto continue_b15;
            v12 = (void *)(v10 + 40);
            if (*(uint64_u *)v12 == 0 && *(uint8_t *)(v10 + 80) != 0) goto continue_b15;
            memset(v11, 0, *(uint32_u *)(v10 + 24)) /* likely */;
            if (*(uint8_t *)(v10 + 80) == 0) goto continue_b15;
            v13 = *(uint64_u *)v12;
            if (v13 != 0) {
                memset(v13, 0, *(uint32_u *)(v10 + 64)) /* likely */;
            }
        continue_b15:
            v7 = (void *)this->f0x48_64;
            v14 = v9 + 1;
            v8 = v8 + 88;
            v9 = v14;
        } while (v9 < *(uint32_u *)(v7 + v1 + 48));
    continue_b16:
        v15 = v2 + 1;
        v1 = v1 + 64;
        v2 = v15;
    } while (v2 < this->f0x1c_32);
    return 1;
}
