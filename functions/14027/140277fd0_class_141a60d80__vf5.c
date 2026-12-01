/* class_141a60d80::vf5 @ 0x140277fd0
 * name: class_141a60d80::vf5 (vtable); C name class_141a60d80__vf5
 * 1148 bytes, 54 blocks, 266 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140277ff2 (indirect)
 *   0x140278010 (indirect)
 *   0x14027801d (indirect)
 *   0x140278036 (indirect)
 *   0x14027806e (indirect)
 *   0x14027809a (indirect)
 *   0x1402780d2 (indirect)
 *   0x14027810f (indirect)
 *   0x140278121 (indirect)
 *   0x14027812e (indirect)
 *   0x1402781bb (indirect)
 *   0x1402781c9 (indirect)
 *   0x1402781d6 (indirect)
 *   0x140278231 (indirect)
 *   0x140278244 (indirect)
 *   0x14027826b (indirect)
 *   0x14027830a (indirect)
 *   0x1402783ed (indirect)
 * structure: 28 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * globals:
 *   0x1422ac008 g_1422ac008 read 4
 * class: class_141a60d80 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x141a60d80 vtable_141a60d80 [code]
 * interface:
 *   signature: void class_141a60d80__vf5(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a60d80; /* likely: a class, its layout is in types.h; fields used here: f0xc_32, f0x18_64, f0x28_64, f0x50_8, f0x60_64 */

struct class_141a60bd8; /* likely: a class, its layout is in types.h */

struct s_140277fd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1120];
    uint32_t f0x460_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140277fd0_32) == 1124, "");

struct s_140277fd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* pointer */
    uint8_t _pad_0xd8[16];
    uint8_t f0xe8_8;
    uint8_t _pad_0xe9[11];
    uint32_t f0xf4_32;
    uint8_t _pad_0xf8[16];
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140277fd0_33) == 268, "");

// 0x140277fd0 class_141a60d80__vf5 (1148 bytes)
// likely: that there is no result (heuristic)
void class_141a60d80__vf5(struct class_141a60d80 *this)
{
    void *v1, *v8, *v11, *v15, *v19, *v21, *v22, *v30, *v40;
    struct class_141a60bd8 *v2, *v5;
    uint64_t v3, v10, v12, v13, v16;
    uint32_t v4, v20;
    struct s_140277fd0_32 *v6;
    int32_t v7, v9, v14, v17, v41;
    struct s_140277fd0_33 *v18;
    uint8_t v23;
    float v24, v25, v26, v27, v28, v29, v31, v32, v33, v34, v35, v36, v37, v38, v39;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint128_t local_a8;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if (this->vt->vf4(this) /* likely */ != 0) {
        v1 = (void *)this->vt->vf4(this) /* likely */;
        if (((uint8_t)VCALL(v1, 11)(v1) /* likely */ & 8) != 0) {
            v2 = (struct class_141a60bd8 *)this->f0x28_64;
            v3 = v2->vt->vf8__purecall(v2) /* likely */;
            local_a8 = 0x3f8000003f800000;
            shadow_0 = v3;
            if ((int32_t)v3 >= 1) {
                v4 = 0;
                do {
                    v5 = (struct class_141a60bd8 *)this->f0x28_64;
                    v6 = (struct s_140277fd0_32 *)v5->vt->vf9__purecall(v5, v4) /* likely */;
                    v7 = v6->f0x460_32;
                    if (v7 < 1) goto continue_b7;
                    v8 = (void *)v6 + 128;
                    v9 = 0;
                    v10 = v7;
                    do {
                        v11 = (void *)this->vt->vf4(this) /* likely */;
                        v12 = (int64_t)v9 * 272;
                        v13 = *(uint64_u *)(*(uint64_u *)v11 + 56);
                        ((fn_t)v13)(v11, (void *)v6 + (v12 + 48), (void *)v6 + (v12 + 80), v13, *(uint32_u *)(v8 + 72), &local_a8) /* likely */;
                        v8 = v8 + 272;
                        v9 = v9 + 1;
                        v10 = v10 - 1;
                    } while (v10 != 0);
                continue_b7:
                    v14 = v4 + 1;
                    v4 = v14;
                } while ((int32_t)v4 < (int32_t)shadow_0);
            }
        }
    }
    if (this->vt->vf4(this) /* likely */ == 0) {
        return;
    }
    v15 = (void *)this->vt->vf4(this) /* likely */;
    if (((uint8_t)VCALL(v15, 11)(v15) /* likely */ & 3) == 0) {
        return;
    }
    if ((int32_t)this->f0xc_32 < 1) {
        return;
    }
    v16 = 0;
    v17 = 0;
    do {
        v18 = *(ptr_u *)(v16 + this->f0x18_64);
        if ((v18->f0xe8_8 & 0x20) != 0) goto continue_b50;
        if (this->vt->vf4(this) /* likely */ != 0) {
            v19 = (void *)this->vt->vf4(this) /* likely */;
            if (((uint8_t)VCALL(v19, 11)(v19) /* likely */ & 1) != 0) {
                v20 = v18->f0xf4_32;
                if (v20 == 1) {
                    local_a8 = u128(0x3f800000, 0x3f8000003f800000);
                } else if (v20 == 2) {
                    local_a8 = 0x3f80000000000000;
                } else if (v20 == 3) {
                    local_a8 = u128(0x3f800000, 0x3f80000000000000);
                } else if (v20 == 4 || v20 != 5) {
                    local_a8 = 0x3f800000;
                } else {
                    local_a8 = 0x3f8000003f800000;
                }
                this->vt->vf6(this, (void *)v18 + 16, v18->f0xd0_64, &local_a8) /* likely */;
            }
        }
        v21 = (void *)this->f0x60_64;
        if (v21 == NULL) goto continue_b50;
        if (((uint8_t)VCALL(v21, 11)(v21) /* likely */ & 2) == 0) goto continue_b50;
        v22 = (void *)v18->f0xd0_64;
        local_a8 = 0x3f800000;
        VCALL(v22, 1)(v22, (void *)v18 + 16, &local_d8, &local_e8) /* likely */;
        v23 = this->f0x50_8;
        v24 = *(float_u *)&g_1422ac008;
        v25 = as_f32(local_d4) - v24;
        local_d8 = as_u32(as_f32(local_d8) - v24);
        v26 = as_f32(local_d0);
        local_d4 = as_u32(v25);
        v27 = as_f32(local_e8) + v24;
        local_d0 = as_u32(v26 - v24);
        v28 = as_f32(local_e4);
        local_e8 = as_u32(v27);
        v29 = as_f32(local_e0) + v24;
        local_e4 = as_u32(v28 + v24);
        local_e0 = as_u32(v29);
        if (v23 != 0 && v18->f0x108_32 == 2 && (v18->f0xe8_8 & 3) == 0) {
            v30 = (void *)v18->f0xd0_64;
            VCALL(v30, 1)(v30, (void *)v18 + 80, &local_c8, &local_b8) /* likely */;
            v31 = as_f32(local_c8) - v24;
            v32 = as_f32(local_c4) - v24;
            v33 = as_f32(local_c0) - v24;
            v34 = as_f32(local_b8) + v24;
            v35 = as_f32(local_b4) + v24;
            v36 = as_f32(local_d8);
            v37 = as_f32(local_b0) + v24;
            local_c4 = as_u32(v32);
            local_c0 = as_u32(v33);
            local_b8 = as_u32(v34);
            local_b4 = as_u32(v35);
            local_b0 = as_u32(v37);
            local_c8 = as_u32(v31);
            if (v36 > v31) {
                local_d8 = as_u32(v31);
            }
            if (as_f32(local_d4) > v32) {
                local_d4 = as_u32(v32);
            }
            if (as_f32(local_d0) > v33) {
                local_d0 = as_u32(v33);
            }
            v38 = as_f32(local_bc);
            if (as_f32(local_cc) > v38) {
                local_cc = as_u32(v38);
            }
            if (v34 > as_f32(local_e8)) {
                local_e8 = as_u32(v34);
            }
            if (v35 > as_f32(local_e4)) {
                local_e4 = as_u32(v35);
            }
            if (v37 > as_f32(local_e0)) {
                local_e0 = as_u32(v37);
            }
            v39 = as_f32(local_ac);
            if (v39 > as_f32(local_dc)) {
                local_dc = as_u32(v39);
            }
        }
        v40 = (void *)this->f0x60_64;
        VCALL(v40, 13)(v40, &local_d8, &local_e8, &local_a8) /* likely */;
    continue_b50:
        v41 = v17 + 1;
        v16 = v16 + 8;
        v17 = v41;
    } while (v17 < (int32_t)this->f0xc_32);
    return;
}
