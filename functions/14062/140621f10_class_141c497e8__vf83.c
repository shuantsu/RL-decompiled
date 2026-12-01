/* class_141c497e8::vf83 @ 0x140621f10
 * name: class_141c497e8::vf83 (vtable); C name class_141c497e8__vf83
 * 614 bytes, 36 blocks, 146 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140621f44 sub_140520bc0
 *   0x140621f5a sub_1402e6280
 *   0x140621f82 sub_14060cf80
 *   0x140621fce sub_140613370
 *   0x140622025 rand (import)
 *   0x140622149 (indirect)
 * structure: 19 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141c497e8 (slot 83, overrides class_141c45fe0::vf83) [likely]
 * vtable slots:
 *   slot 83 of 0x141c497e8 vtable_141c497e8 [code]
 * interface:
 *   signature: void class_141c497e8__vf83(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (unused), i64 a3@r9 (unused), i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c497e8; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_32, f0x78_64, f0x80_32, f0x8c_8, f0x8c_32, f0x90_64, f0x98_32, f0xa0_32 */

struct s_140621f10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* pointer */
    uint8_t _pad_0xe8[356];
    uint32_t f0x24c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140621f10_32) == 592, "");

// 0x140621f10 class_141c497e8__vf83 (614 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void class_141c497e8__vf83(struct class_141c497e8 *this, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_140621f10_32 *v1;
    void *v2, *v23, *v30;
    uint64_t v3, v4, v5, v7, v11, v13, v14, v21, v26;
    int32_t v6, v8, v15, v20, v24, v25, v27, v28, v29;
    float v9, v12, v19, v22;
    uint32_t v10;
    uint128_t v16;
    int64_t v17, v18;
    uint64_t local_38;
    uint32_t local_30;

    v1 = (struct s_140621f10_32 *)a5;
    v2 = (void *)v1 + 240;
    v3 = sub_140520bc0(v2, this);
    if (v3 != 0) {
        v4 = *(int32_u *)v3;
        v5 = v4 + v1->f0xe0_64;
    } else {
        v6 = (uint32_t)sub_1402e6280((void *)v1 + 224, 8);
        local_30 = v6;
        local_38 = (uint64_t)this;
        sub_14060cf80(v2, &a5, &local_38, 0);
        v5 = v6 + v1->f0xe0_64;
        *(uint32_u *)v5 = 1;
        v4 = v6;
    }
    v7 = (int32_t)(v4 + 4) + v1->f0xe0_64;
    v1->f0x24c_32 = 0;
    if ((this->f0x8c_8 & 1) != 0) {
        sub_140613370(this);
    }
    if (*(uint32_u *)v5 != 0) {
        *(uint32_u *)v7 = 0;
        v8 = this->f0x80_32;
        if (v8 < 1) {
            v9 = 0.0f;
        } else {
            v10 = this->f0x8c_32 & 1;
            v11 = 0;
            v12 = 0.0f;
            v13 = (uint32_t)v8;
            do {
                if (v10 == 0 || *(uint32_u *)(v11 + this->f0x90_64) != 1) {
                    v12 = v12 + *(float_u *)(v11 + this->f0x78_64);
                }
                v11 = v11 + 4;
                v13 = v13 - 1;
            } while (v13 != 0);
            v9 = v12;
        }
        v14 = rand() /* likely */;
        v15 = this->f0x70_32;
        v16 = v_sitof32x4((uint128_t)(uint32_t)v14);
        if (v15 >= 1) {
            v17 = (int32_t)this->f0x80_32;
            v18 = 0;
            v19 = as_f32((uint32_t)v16) / 32767.0f * v9;
            v20 = 0;
            while (v18 < v17) {
                v21 = v18 << 2;
                v22 = *(float_u *)(this->f0x78_64 + v21);
                if ((this->f0x8c_8 & 1) == 0) {
                    if (!(v22 >= v19)) goto continue_14062215f;
                } else {
                    if (!(v22 >= v19)) goto continue_14062215f;
                    v23 = (void *)this->f0x90_64;
                    if (*(uint32_u *)(v23 + v21) == 1) goto continue_14062215f;
                    *(uint32_u *)(v23 + ((int64_t)v20 << 2)) = 1;
                    this->f0xa0_32 = this->f0xa0_32 + 1;
                }
                *(uint32_u *)v7 = v20;
                break;
            continue_14062215f:
                v24 = v20 + 1;
                if (v24 >= v15) break;
                v18 = v18 + 1;
                v19 = v19 - v22;
                v20 = v24;
            }
        }
        *(uint32_u *)v5 = 0;
    }
    if ((this->f0x8c_8 & 1) != 0) {
        v25 = this->f0x98_32;
        if (v25 >= 1) {
            if ((int32_t)this->f0xa0_32 >= v25) {
                v26 = 0;
                v27 = 0;
                do {
                    v26 = v26 + 4;
                    v28 = v27 + 1;
                    *(uint32_u *)(v26 + this->f0x90_64 - 4) = 0;
                    v27 = v28;
                } while (v27 < (int32_t)this->f0x98_32);
                *(uint32_u *)(this->f0x90_64 + ((int64_t)*(int32_u *)v7 << 2)) = 1;
                this->f0xa0_32 = 1;
            }
        }
    }
    v29 = *(uint32_u *)v7;
    if (v29 < (int32_t)this->f0x70_32) {
        v30 = *(ptr_u *)(this->f0x68_64 + ((int64_t)v29 << 3));
        if (v30 != NULL) {
            VCALL(v30, 83)(v30, a2, this, (int64_t)v29, v1, a6) /* likely */;
        }
    }
    return;
}
