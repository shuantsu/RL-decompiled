/* class_141ca1700::vf79 @ 0x1407b9820
 * name: class_141ca1700::vf79 (vtable); C name class_141ca1700__vf79
 * 520 bytes, 31 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407b9838 sub_1407cc660
 *   0x1407b9859 sub_14077ed20
 *   0x1407b9897 sub_140324c10
 *   0x1407b98f9 sub_1407eac80
 *   0x1407b9956 sub_1407a6370
 *   0x1407b999a sub_14079f8f0
 *   0x1407b99e1 sub_140324c10
 *   0x1407b9a10 sub_1407dba00
 * structure: 16 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ca1700 (slot 79, introduced)
 * vtable slots:
 *   slot 79 of 0x141ca1700 vtable_141ca1700 [code]
 * interface:
 *   signature: void class_141ca1700__vf79(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ca1700; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_32, f0xf0_64, f0xf8_32, f0xfc_32, f0x2e0_64, f0x2f0_32 */

struct s_1407eac80_0; /* likely: accessed elsewhere (types.h) */

// 0x1407b9820 class_141ca1700__vf79 (520 bytes)
// likely: that there is no result (heuristic)
void class_141ca1700__vf79(struct class_141ca1700 *this)
{
    uint64_t v1, v3, v6, v8, v10, v13, v19, v20, v21;
    int32_t v2, v7, v9, v17, v18;
    void *v4, *v5, *v12;
    struct s_1407eac80_0 *v11;
    float v14, v15, v16;
    uint8_t local_38[16];
    uint128_t local_28;

    sub_1407cc660(this);
    if ((int32_t)this->f0xf8_32 >= 1) {
        sub_14077ed20((void *)this + 192);
        if ((int32_t)this->f0x68_32 >= 1) {
            v1 = 0;
            v2 = 0;
            do {
                v3 = v1 + this->f0x60_64;
                *(uint32_u *)(v3 + 24) = 0;
                v4 = (void *)(v3 + 28);
                if (*(uint32_u *)v4 == 0) goto continue_b6;
                *(uint32_u *)v4 = 0;
                v5 = (void *)(v3 + 16);
                v6 = *(uint64_u *)v5;
                if (v6 != 0) {
                    *(uint64_u *)v5 = sub_140324c10(v6, 0, 8) /* likely */;
                }
            continue_b6:
                v7 = v2 + 1;
                v1 = v1 + 56;
                v2 = v7;
            } while (v2 < (int32_t)this->f0x68_32);
        }
        if ((int32_t)this->f0xf8_32 >= 1) {
            v8 = 0;
            v9 = 0;
            do {
                v10 = v8 + this->f0xf0_64 + 120;
                if (*(uint64_u *)v10 != 0) {
                    v11 = (struct s_1407eac80_0 *)this->f0x2e0_64;
                    if (v11 != NULL) {
                        local_28 = *(uint128_u *)v10;
                        sub_1407eac80(v11, &local_28);
                        *(uint64_u *)local_38 = 0;
                        *(uint32_u *)&local_38[8] = 0xffffffff;
                        *(uint128_u *)v10 = *(uint128_u *)local_38;
                    }
                }
                v12 = (void *)this->f0xf0_64;
                v13 = v8 + (uint64_t)v12;
                v14 = *(float_u *)(v13 + 76);
                if (!f32_unordered(v14, 0.0f) && !f32_lessgreater(v14, 0.0f)) {
                    v15 = *(float_u *)(v13 + 80);
                    if (!f32_unordered(v15, 0.0f) && !f32_lessgreater(v15, 0.0f)) {
                        v16 = *(float_u *)(v13 + 84);
                        if (!f32_unordered(v16, 0.0f) && !f32_lessgreater(v16, 0.0f)) goto continue_b19;
                    }
                }
                sub_1407a6370(this, v12 + 16 + v8, *(uint32_u *)(v13 + 160));
            continue_b19:
                v17 = v9 + 1;
                v8 = v8 + 176;
                v9 = v17;
            } while (v9 < (int32_t)this->f0xf8_32);
        }
    }
    v18 = this->f0xf8_32;
    if (v18 >= 1) {
        v19 = 0;
        v20 = (uint32_t)v18;
        do {
            sub_14079f8f0(this->f0xf0_64 + v19);
            v19 = v19 + 176;
            v20 = v20 - 1;
        } while (v20 != 0);
    }
    this->f0xf8_32 = 0;
    if (this->f0xfc_32 != 0) {
        this->f0xfc_32 = 0;
        v21 = this->f0xf0_64;
        if (v21 != 0) {
            this->f0xf0_64 = sub_140324c10(v21, 0, 8) /* likely */;
        }
    }
    *(uint32_u *)local_38 = 0x3f800000;
    *(uint32_u *)&local_38[4] = 0x3f800000;
    *(uint32_u *)&local_38[8] = 0x3f800000;
    sub_1407dba00(this, local_38, 0);
    this->f0x2f0_32 = 0;
    return;
}
