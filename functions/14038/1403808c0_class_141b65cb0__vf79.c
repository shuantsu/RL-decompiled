/* class_141b65cb0::vf79 @ 0x1403808c0
 * name: class_141b65cb0::vf79 (vtable); C name class_141b65cb0__vf79
 * 921 bytes, 49 blocks, 214 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403808d8 (indirect)
 *   0x140380903 sub_140380e90
 *   0x140380927 sub_14030d350
 *   0x140380940 (indirect)
 *   0x140380974 sub_140324c10
 *   0x1403809ab sub_140324c10
 *   0x1403809e6 sub_140324820
 *   0x140380a25 sub_140324c10
 *   0x140380a5c sub_140324c10
 *   0x140380a86 sub_1402dae00
 *   0x140380b0d sub_140324c10
 *   0x140380b37 sub_1402dae00
 *   0x140380bbd sub_140324c10
 *   0x140380be7 sub_1402dae00
 * structure: 28 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f1f80 g_1424f1f80 arg
 * class: class_141b65cb0 (slot 79, introduced)
 * vtable slots:
 *   slot 79 of 0x141b65cb0 vtable_141b65cb0 [code]
 * interface:
 *   signature: void class_141b65cb0__vf79(i64 a0@rcx)  [parameters likely, at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b65cb0::vf9 at 0x14037bc3e, through class_141b65cb0::vf79
 */
struct class_141b65cb0; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x140_64, f0x148_32, f0x14c_32, f0x150_64, f0x158_32, f0x15c_32, f0x160_64, f0x168_32, f0x16c_32, f0x698_64, f0x718_64, f0x720_32, f0x724_32, f0x740_32, f0x744_32, … (35 in all) */

// 0x1403808c0 class_141b65cb0__vf79 (921 bytes)
// likely: that there is no result (heuristic)
void class_141b65cb0__vf79(struct class_141b65cb0 *this)
{
    uint64_t rdx; // = rdx at entry
    uint64_t v1, v5, v6, v8, v9, v10, v12, v13, v14, v18, v21, v25, v28, v32;
    uint32_t v2;
    int32_t v3, v7, v15, v16, v17, v19, v20, v22, v23, v24, v26, v27, v29, v30, v31, v33, v34;
    void *v4, *v11;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    this->vt->vf78(this, rdx) /* likely */;
    if ((int32_t)this->f0x168_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            if (*(uint64_u *)(v1 + this->f0x160_64 + 64) != 0) {
                sub_140380e90(this, v2);
            }
            v3 = v2 + 1;
            v1 = v1 + 120;
            v2 = v3;
        } while ((int32_t)v2 < (int32_t)this->f0x168_32);
    }
    shadow_0 = (uint64_t)this;
    sub_14030d350(&g_1424f1f80, &shadow_0);
    v4 = (void *)this->f0x698_64;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1) /* likely */;
    }
    this->f0x698_64 = 0;
    this->f0x148_32 = 0;
    if (this->f0x14c_32 != 0) {
        this->f0x14c_32 = 0;
        v5 = this->f0x140_64;
        if (v5 != 0) {
            this->f0x140_64 = sub_140324c10(v5, 0, 8) /* likely */;
        }
    }
    this->f0x158_32 = 0;
    if (this->f0x15c_32 != 0) {
        this->f0x15c_32 = 0;
        v6 = this->f0x150_64;
        if (v6 != 0) {
            this->f0x150_64 = sub_140324c10(v6, 0, 8) /* likely */;
        }
    }
    v7 = this->f0x168_32;
    if (v7 >= 1) {
        v8 = 0;
        v9 = v7;
        do {
            v10 = this->f0x160_64 + v8;
            *(uint64_u *)(v10 + 88) = 0;
            v11 = (void *)(v10 + 80);
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_140324820(v12) /* likely */;
                *(uint64_u *)v11 = 0;
            }
            v8 = v8 + 120;
            v9 = v9 - 1;
        } while (v9 != 0);
    }
    this->f0x168_32 = 0;
    if (this->f0x16c_32 != 0) {
        this->f0x16c_32 = 0;
        v13 = this->f0x160_64;
        if (v13 != 0) {
            this->f0x160_64 = sub_140324c10(v13, 0, 8) /* likely */;
        }
    }
    this->f0x720_32 = 0;
    if (this->f0x724_32 != 0) {
        this->f0x724_32 = 0;
        v14 = this->f0x718_64;
        if (v14 != 0) {
            this->f0x718_64 = sub_140324c10(v14, 0, 8) /* likely */;
        }
    }
    this->f0x748_64 = 0;
    this->f0x740_32 = 0;
    if (this->f0x744_32 != 0) {
        this->f0x744_32 = 0;
        sub_1402dae00((void *)this + 1832, 0);
    }
    v15 = this->f0x760_32;
    if (v15 != 0 && v15 >= 1) {
        v16 = v15;
        v17 = 0;
        do {
            v18 = this->f0x758_64;
            *(uint32_u *)(((v18 == 0 ? (uint64_t)this + 1872 : 0) | v18) + ((((int64_t)v16 - 1) & v17) << 2)) = 0xffffffff;
            v19 = v17 + 1;
            v20 = this->f0x760_32;
            v16 = v20;
            v17 = v19;
        } while (v17 < v16);
    }
    this->f0x770_32 = 0;
    if (this->f0x774_32 != 0) {
        this->f0x774_32 = 0;
        v21 = this->f0x768_64;
        if (v21 != 0) {
            this->f0x768_64 = sub_140324c10(v21, 0, 8) /* likely */;
        }
    }
    this->f0x798_64 = 0;
    this->f0x790_32 = 0;
    if (this->f0x794_32 != 0) {
        this->f0x794_32 = 0;
        sub_1402dae00((void *)this + 1912, 0);
    }
    v22 = this->f0x7b0_32;
    if (v22 != 0 && v22 >= 1) {
        v23 = v22;
        v24 = 0;
        do {
            v25 = this->f0x7a8_64;
            *(uint32_u *)(((v25 == 0 ? (uint64_t)this + 1952 : 0) | v25) + ((((int64_t)v23 - 1) & v24) << 2)) = 0xffffffff;
            v26 = v24 + 1;
            v27 = this->f0x7b0_32;
            v23 = v27;
            v24 = v26;
        } while (v24 < v23);
    }
    this->f0x7c0_32 = 0;
    if (this->f0x7c4_32 != 0) {
        this->f0x7c4_32 = 0;
        v28 = this->f0x7b8_64;
        if (v28 != 0) {
            this->f0x7b8_64 = sub_140324c10(v28, 0, 8) /* likely */;
        }
    }
    this->f0x7e8_64 = 0;
    this->f0x7e0_32 = 0;
    if (this->f0x7e4_32 != 0) {
        this->f0x7e4_32 = 0;
        sub_1402dae00((void *)this + 1992, 0);
    }
    v29 = this->f0x800_32;
    if (v29 != 0 && v29 >= 1) {
        v30 = v29;
        v31 = 0;
        do {
            v32 = this->f0x7f8_64;
            *(uint32_u *)(((v32 == 0 ? (uint64_t)this + 2032 : 0) | v32) + ((((int64_t)v30 - 1) & v31) << 2)) = 0xffffffff;
            v33 = v31 + 1;
            v34 = this->f0x800_32;
            v30 = v34;
            v31 = v33;
        } while (v31 < v30);
    }
    this->f0x60_64 = 0;
    return;
}
