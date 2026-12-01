/* class_141d2e9e0::vf7 @ 0x140ab75c0
 * name: class_141d2e9e0::vf7 (vtable); C name class_141d2e9e0__vf7
 * 577 bytes, 24 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ab75f6 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140ab761b (indirect)
 *   0x140ab7624 (indirect)
 *   0x140ab7694 sub_1402f0540
 *   0x140ab76b4 (indirect)
 *   0x140ab7738 (indirect)
 *   0x140ab7758 (indirect)
 *   0x140ab777c (indirect)
 *   0x140ab778e (indirect)
 *   0x140ab77a0 (indirect)
 *   0x140ab77af (indirect)
 * structure: 13 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141d2e9e0 (slot 7, overrides class_141d30380::vf7) [likely]
 * vtable slots:
 *   slot 7 of 0x141d2e9e0 vtable_141d2e9e0 [code]
 * interface:
 *   signature: void class_141d2e9e0__vf7(i64 a0@rcx, f32 a1@xmm1, i32 a2@r8)  [parameters at least these (an indirect call or code the analysis does not follow may also read rdx, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d2e9e0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x20_64, f0x4c_8, f0x124_32, f0x12c_32, f0x130_32, f0x134_32, f0x170_32, f0x174_32, f0x180_32, f0x198_32, f0x1a8_64, f0x1b0_64, f0x250_32, f0x258_32, f0x278_32 */

struct s_140ab75c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140ab75c0_33 * */
    uint8_t _pad_0x70[24];
    uint64_t f0x88_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab75c0_32) == 144, "");

struct s_140ab75c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[36];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab75c0_33) == 160, "");

struct s_140ab75c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[140];
    uint8_t f0x8c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab75c0_34) == 141, "");

// 0x140ab75c0 class_141d2e9e0__vf7 (577 bytes)
// likely: that there is no result (heuristic)
void class_141d2e9e0__vf7(struct class_141d2e9e0 *this, uint128_t a2, uint32_t a3)
{
    struct s_140ab75c0_32 *v1;
    uint128_t v2, v5, v7, v10, v13, v15;
    float v3, v9, v11, v14, v17;
    int32_t v4, v8;
    void *v6, *v16;
    uint32_t v12;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    if (this->f0x10_64 == 0) {
        return;
    }
    if (*(uint32_u *)&g_1423c1728 != 1) {
        AK__TempAlloc__DumpTempAllocsToFile();
        a2 = shadow_1;
    }
    v1 = (struct s_140ab75c0_32 *)this->f0x20_64;
    this->vt->vf8(this, a2, v1, 0) /* likely */;
    this->vt->vf33(this) /* likely */;
    if ((this->f0x4c_8 & 8) != 0) {
        v2 = shadow_1;
    } else if (a3 != 0) {
        v2 = shadow_1;
    } else {
        v3 = this->f0x134_f32;
        if (!(v3 >= 0.0f)) {
            v2 = shadow_1;
        } else {
            v4 = *(uint32_u *)(v1->f0x68_64 + 156);
            if (v4 != 0 && (int32_t)this->f0x170_32 >= v4) {
                if (!(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v4)) * this->f0x180_f32 > this->f0x130_f32)) {
                    v2 = shadow_1;
                    goto L_b19;
                }
            }
            v5 = sub_1402f0540(v1->f0x88_64 + 120, v3, this->f0x10_64, 0);
            v6 = (void *)(uint64_t)this->vt;
            shadow_0 = 0;
            v7 = ((struct class_141d2e9e0_vtbl *)v6)->vf23(this, &shadow_1, &shadow_0) /* likely */;
            v8 = this->f0x278_32;
            v9 = as_f32((uint32_t)v5) + as_f32((uint32_t)v7);
            v10 = insert128(v5, as_u32(v9), 0, 32);
            v11 = as_f32(shadow_1);
            if ((int32_t)this->f0x124_32 >= v8) {
                v12 = shadow_0;
            } else {
                if (0.0f >= v9) {
                    v10 = insert128(0x3f800000, as_u32(1.0f / v11), 0, 32);
                }
                if ((*(uint8_t *)(this->f0x1b0_64 + 140) & 1) == 0) {
                    v12 = shadow_0;
                } else {
                    shadow_0 = v8;
                    if (!(v11 > 0.0001f)) {
                        v12 = v8;
                    } else {
                        v13 = v_sitof32x4((uint128_t)(uint32_t)v8);
                        v14 = as_f32((uint32_t)v13) / v11;
                        v10 = insert128(v10, as_u32(as_f32((uint32_t)v10) + v14), 0, 32);
                        v7 = insert128(v13, as_u32(v14), 0, 32);
                        v12 = v8;
                    }
                }
            }
            if (!(as_f32((uint32_t)v10) > 0.0f)) {
                v2 = (uint128_t)as_u32(v11);
            } else {
                this->f0x12c_32 = (uint32_t)this->vt->vf27(this, this->f0x12c_32, v10, v11, v12, (uint32_t)v7) /* likely */;
                v2 = shadow_1;
            }
        }
    }
L_b19:
    this->vt->vf24(this, v2, 1304) /* likely */;
    v15 = shadow_1;
    v16 = (void *)(uint64_t)this->vt;
    this->f0x1a8_64 = *(uint64_u *)(v1->f0x68_64 + 112);
    ((struct class_141d2e9e0_vtbl *)v16)->vf10(this, v15, v1) /* likely */;
    this->vt->vf11(this, shadow_1, v1) /* likely */;
    this->vt->vf12(this, shadow_1, v1) /* likely */;
    this->vt->vf17(this, shadow_1) /* likely */;
    if (a3 == 0) {
        this->f0x250_32 = a3;
    }
    v17 = this->f0x198_f32 + this->f0x134_f32;
    this->f0x258_32 = this->f0x258_32 + 1;
    this->f0x174_32 = 1;
    this->f0x134_f32 = v17;
    return;
}
