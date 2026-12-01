/* class_141ce32a0::vf158 @ 0x140908790
 * name: class_141ce32a0::vf158 (vtable); C name class_141ce32a0__vf158
 * 370 bytes, 14 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409087aa sub_140906b10
 *   0x1409087bb sub_14030d350
 *   0x1409087c3 sub_14090e120
 *   0x1409087f8 sub_1402d7bd0
 *   0x140908820 sub_140324c10
 *   0x14090885b (indirect)
 *   0x14090886c sub_1405fece0
 *   0x1409088af sub_140324c10
 *   0x1409088c8 sub_1408e45e0
 *   0x1409088d4 sub_1405d8640
 *   0x1409088e9 sub_140324820
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ce32a0 (slot 158, overrides class_141ce1ec0::vf158; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 158 of 0x141ce32a0 vtable_141ce32a0 [code]
 *   slot 158 of 0x141ee4980 vtable_141ee4980 [code]
 * interface:
 *   signature: void class_141ce32a0__vf158(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce32a0; /* likely: a class, its layout is in types.h; fields used here: f0x270_64, f0x2d0_64, f0x2d8_32, f0x2dc_32 */

struct s_140908790_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[664];
    uint64_t f0x298_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140908790_32) == 672, "");

struct s_140908790_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[320];
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140908790_33) == 332, "");

// 0x140908790 class_141ce32a0__vf158 (370 bytes)
// likely: that there is no result (heuristic)
void class_141ce32a0__vf158(struct class_141ce32a0 *this, uint64_t a2)
{
    int32_t v1, v5, v7;
    uint64_t v2, v3, v4, v8, v9;
    struct s_140908790_33 *v6;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    sub_140906b10(this, a2);
    sub_14030d350((void *)this + 688, &shadow_1);
    sub_14090e120(this);
    *(uint64_u *)(this->f0x270_64 + 664) = 0;
    local_38 = 0;
    local_30 = 0;
    *(uint64_u *)local_28 = 1;
    v1 = (uint32_t)sub_1402d7bd0(1, 0, 4);
    *(uint32_u *)&local_28[4] = v1;
    v2 = local_30;
    if (v2 != 0 || v1 >= 1) {
        v3 = sub_140324c10(v2, (uint32_t)(v1 << 2), 8) /* likely */;
        local_30 = v3;
    } else {
        v3 = 0;
    }
    *(uint32_u *)v3 = 0;
    if ((int32_t)this->f0x2d8_32 >= 1) {
        v4 = 0;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v4 + this->f0x2d0_64);
            if (v6 != NULL) {
                VCALL(v6, 129)(v6, &local_38) /* likely */;
                sub_1405fece0(v6, 0, 0, 0);
                v6->f0x148_32 = v6->f0x148_32 & 0xffffffef;
            }
            v7 = v5 + 1;
            v4 = v4 + 8;
            v5 = v7;
        } while (v5 < (int32_t)this->f0x2d8_32);
    }
    this->f0x2d8_32 = 0;
    if (this->f0x2dc_32 != 0) {
        this->f0x2dc_32 = 0;
        v8 = this->f0x2d0_64;
        if (v8 != 0) {
            this->f0x2d0_64 = sub_140324c10(v8, 0, 8) /* likely */;
        }
    }
    sub_1408e45e0(this->f0x270_64, 0.0, 0) /* likely */;
    sub_1405d8640(this->f0x270_64);
    *(uint64_u *)local_28 = 0;
    v9 = local_30;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    return;
}
