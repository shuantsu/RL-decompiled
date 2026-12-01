/* class_141d308c0::vf7 @ 0x140acd630
 * name: class_141d308c0::vf7 (vtable); C name class_141d308c0__vf7
 * 1234 bytes, 33 blocks, 277 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140acd680 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140acd75d sub_140520bc0
 *   0x140acd884 sub_140382150
 *   0x140acd891 sub_140381880
 *   0x140acd911 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140acd929 (indirect)
 *   0x140acd935 (indirect)
 *   0x140acd953 (indirect)
 *   0x140acd96d (indirect)
 *   0x140acd98e (indirect)
 *   0x140acd99d (indirect)
 *   0x140acd9ac (indirect)
 *   0x140acd9c1 (indirect)
 *   0x140acd9d0 (indirect)
 *   0x140acd9e9 (indirect)
 *   0x140acdaf0 (indirect)
 * structure: 15 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141d308c0 (slot 7, overrides class_141d30380::vf7) [likely]
 * vtable slots:
 *   slot 7 of 0x141d308c0 vtable_141d308c0 [code]
 * interface:
 *   signature: void class_141d308c0__vf7(i64 a0@rcx, v128 a1@xmm1, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read rdx, r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d308c0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x20_64, f0x58_64, f0x60_64, f0x120_32, f0x124_32, f0x12c_32, f0x130_32, f0x134_32, f0x174_32, f0x1a8_64, f0x1c4_32, f0x1c8_32 */

struct s_140acd630_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140acd630_33 * */
    uint8_t _pad_0x70[96];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acd630_32) == 212, "");

struct s_140acd630_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint8_t f0x78_8;
    uint8_t _pad_0x79[7];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acd630_33) == 132, "");

struct s_140acd630_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acd630_34) == 128, "");

struct s_140acd630_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acd630_35) == 208, "");

// 0x140acd630 class_141d308c0__vf7 (1234 bytes)
// likely: that there is no result (heuristic)
void class_141d308c0__vf7(struct class_141d308c0 *this, uint128_t a2, uint32_t a3)
{
    struct s_140acd630_32 *v1, *v28;
    uint64_t v2, v4, v5, v14, v15, v16, v18, v19, v37, v39, v40;
    int32_t v3, v12, v26, v38, v45;
    uint32_t v6, v8, v13, v25, v31, v36;
    struct s_140acd630_33 *v7;
    float v9, v10, v11, v17, v20, v21, v22, v23, v24, v27, v35, v43, v44;
    uint128_t v29, v32;
    void *v30, *v33, *v34, *v41, *v42;
    uint32_t local_c8;
    uint8_t local_b8[8];
    uint32_t local_b0;
    uint64_t local_a8;
    uint32_t local_a0;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint64_t local_88;
    uint8_t local_78[16];
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    if (*(uint32_u *)&g_1423c1728 != 1) {
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    v1 = (struct s_140acd630_32 *)this->f0x20_64;
    if (this->f0x1c4_32 != 0) {
        if ((int32_t)this->f0x124_32 >= 1) {
            v2 = 0;
            v3 = 0;
            do {
                v4 = (int32_t)(*(uint16_u *)(this->f0x60_64 + v2) * this->f0x120_32) + this->f0x58_64;
                v5 = (int32_t)this->f0x1c8_32 + v4;
                v6 = *(uint32_u *)(v5 + 32);
                *(uint64_u *)(v5 + 12) = *(uint64_u *)(v5 + 24);
                *(uint32_u *)(v5 + 20) = v6;
                v7 = (struct s_140acd630_33 *)v1->f0x68_64;
                if (v7->f0x78_8 != 2) goto continue_b14;
                v8 = *(uint32_u *)(v4 + 56);
                *(uint64_u *)local_b8 = *(uint64_u *)(v4 + 48);
                local_b0 = v8;
                if ((v7->f0x80_32 & 0x20000) == 0) {
                    v9 = *(float_u *)&local_b8[4];
                    v10 = *(float_u *)local_b8;
                    v11 = as_f32(local_b0);
                } else {
                    v12 = v1->f0xd0_32;
                    if (v12 < 1) {
                        v9 = *(float_u *)&local_b8[4];
                        v10 = *(float_u *)local_b8;
                        v11 = as_f32(local_b0);
                    } else {
                        v13 = *(uint32_u *)sub_140520bc0((void *)this + 104, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)*(uint64_u *)(this->f0x8_64 + 120) + 200) + ((int64_t)v12 << 3) - 8));
                        if (v13 == 0) {
                            v9 = *(float_u *)&local_b8[4];
                            v10 = *(float_u *)local_b8;
                            v11 = as_f32(local_b0);
                        } else {
                            v14 = v13 + v4;
                            v15 = *(uint64_u *)(v14 + 12);
                            v16 = *(uint64_u *)(v4 + 16);
                            v17 = *(float_u *)(v14 + 20);
                            v18 = *(uint64_u *)v4;
                            v19 = *(uint64_u *)(v14 + 60);
                            v20 = *(float_u *)(v14 + 68);
                            local_88 = v16;
                            local_88 = v15;
                            local_88 = v18;
                            v10 = as_f32((uint32_t)v16) + as_f32((uint32_t)v15) - (as_f32((uint32_t)v18) + as_f32((uint32_t)v19));
                            local_88 = v19;
                            v21 = *(float_u *)(v4 + 24);
                            *(float_u *)local_b8 = v10;
                            v9 = as_f32((uint32_t)(v16 >> 32)) + as_f32((uint32_t)(v15 >> 32)) - (as_f32((uint32_t)(v18 >> 32)) + as_f32((uint32_t)(v19 >> 32)));
                            v22 = *(float_u *)(v4 + 8) + v20;
                            *(float_u *)&local_b8[4] = v9;
                            v11 = v21 + v17 - v22;
                            local_b0 = as_u32(v11);
                        }
                    }
                }
                v23 = v9 * v9 + v10 * v10 + v11 * v11;
                if (v23 > 1e-8f) {
                    v24 = 1.0f / f32_sqrt(v23);
                    *(float_u *)local_b8 = v10 * v24;
                    *(float_u *)&local_b8[4] = v9 * v24;
                    local_b0 = as_u32(v11 * v24);
                }
                local_a8 = 0x3f800000;
                local_a0 = 0;
                sub_140382150(local_78, &local_a8, local_b8);
                sub_140381880(local_78, &local_98);
                v25 = local_94;
                *(uint32_u *)v5 = local_98;
                *(uint32_u *)(v5 + 8) = local_90;
                *(uint32_u *)(v5 + 4) = v25;
            continue_b14:
                v26 = v3 + 1;
                v2 = v2 + 2;
                v3 = v26;
            } while (v3 < (int32_t)this->f0x124_32);
        }
    }
    v27 = this->f0x130_f32;
    if (*(uint32_u *)&g_1423c1728 != 1) {
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    v28 = (struct s_140acd630_32 *)this->f0x20_64;
    v29 = this->vt->vf8(this, v27, a2, v28, 0) /* likely */;
    this->vt->vf33(this) /* likely */;
    v30 = (void *)(uint64_t)this->vt;
    local_c8 = !(v27 > 0.0f);
    v31 = shadow_2;
    v32 = ((struct class_141d308c0_vtbl *)v30)->vf9(this, a2, v28, v31) /* likely */;
    v33 = (void *)(uint64_t)this->vt;
    this->f0x12c_32 = v32;
    ((struct class_141d308c0_vtbl *)v33)->vf24(this, a2, 1202) /* likely */;
    v34 = (void *)(uint64_t)this->vt;
    this->f0x1a8_64 = *(uint64_u *)(v28->f0x68_64 + 112);
    ((struct class_141d308c0_vtbl *)v34)->vf10(this, a2, v28) /* likely */;
    this->vt->vf11(this, a2, v28) /* likely */;
    this->vt->vf12(this, a2, v28) /* likely */;
    if ((int32_t)this->f0x124_32 >= 1) {
        this->vt->vf25(this, a2) /* likely */;
        this->vt->vf17(this, a2) /* likely */;
    }
    this->vt->vf13(this, a2, v28) /* likely */;
    v35 = as_f32((uint32_t)v29) + this->f0x134_f32;
    v36 = this->f0x1c4_32;
    this->f0x174_32 = 1;
    this->f0x134_f32 = v35;
    if (v36 != 0 && (int32_t)this->f0x124_32 >= 1) {
        v37 = 0;
        v38 = 0;
        do {
            v39 = (int32_t)(*(uint16_u *)(this->f0x60_64 + v37) * this->f0x120_32) + this->f0x58_64;
            if ((*(uint8_t *)(v39 + 92) & 8) == 0) {
                v40 = (int32_t)this->f0x1c8_32 + v39;
                v41 = (void *)(v40 + 4);
                v42 = (void *)(v40 + 8);
                v43 = as_f32((uint32_t)a2) * *(float_u *)(v40 + 20) + *(float_u *)v42;
                v44 = as_f32((uint32_t)a2) * *(float_u *)(v40 + 12) + *(float_u *)v40;
                *(float_u *)v41 = as_f32((uint32_t)a2) * *(float_u *)(v40 + 16) + *(float_u *)v41;
                *(float_u *)v42 = v43;
                *(float_u *)v40 = v44;
            }
            v45 = v38 + 1;
            v37 = v37 + 2;
            v38 = v45;
        } while (v38 < (int32_t)this->f0x124_32);
    }
    if (this->f0x124_32 == 0 && v31 != 0) {
        this->vt->vf38_DumpTempAllocsToFile(this) /* likely */;
    }
    return;
}
