/* class_141be8140::vf4 @ 0x140537a40
 * name: class_141be8140::vf4 (vtable); C name class_141be8140__vf4
 * 1678 bytes, 6 blocks, 320 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140537c01 sub_14083f100
 *   0x140537cad sub_14083f100
 *   0x140537d59 sub_14083f100
 *   0x140537e02 sub_14083f100
 *   0x140537eab sub_14083f100
 *   0x140537f4c sub_14083f100
 *   0x140538022 sub_1408423f0
 *   0x1405380bb sub_140542370
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: class_141be8140 (slot 4, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 4 of 0x141be8140 vtable_141be8140 [code]
 * interface:
 *   signature: void class_141be8140__vf4(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140537a40_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140537a40_2) == 24, "");

struct class_141be8140; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x20_32, f0x24_32, f0x28_32, f0x30_32, f0x34_32, f0x38_32, f0x40_32, f0x44_32, f0x48_32, f0x50_32, f0x54_32, f0x58_32, f0x90_32, f0xe8_32, f0xf8_32, … (18 in all) */

// 0x140537a40 class_141be8140__vf4 (1678 bytes)
// likely: that there is no result (heuristic)
void class_141be8140__vf4(struct class_141be8140 *this, void *a2, struct s_140537a40_2 *a3, uint32_t a4)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v19, v20, v21, v24, v25, v26, v29,
        v31, v32, v36, v38, v39, v45, v46;
    uint32_t v15, v16, v17, v18, v22, v23, v27, v28, v30, v33, v34, v35, v37, v40, v41, v42, v43, v44,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v59;
    uint128_t v58;
    uint64_t v60;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint8_t local_e8[16];
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;

    if (a4 == 1) {
        v1 = this->f0xfc_f32 * 0.5f;
        v2 = this->f0x50_f32;
        v3 = this->f0x54_f32;
        v4 = this->f0x58_f32;
        v5 = this->f0x30_f32;
        v6 = this->f0x34_f32;
        v7 = this->f0x38_f32;
        v8 = this->f0x20_f32;
        v9 = this->f0x44_f32 * 0.0f;
        v10 = this->f0x24_f32;
        v11 = v5 * v1 + v8 * 0.0f + this->f0x40_f32 * 0.0f + 0.0f;
        v12 = this->f0x28_f32;
        local_d8 = as_u32(v2);
        local_d4 = as_u32(v3);
        local_d0 = as_u32(v4);
        v13 = v6 * v1 + v10 * 0.0f + v9 + 0.0f;
        v14 = v7 * v1 + v12 * 0.0f + this->f0x48_f32 * 0.0f + 0.0f;
        if ((this->f0x100_8 & (uint8_t)a4) != 0) {
            v15 = this->f0xf8_32;
            v16 = this->f0xe8_32;
            *(float_u *)local_e8 = v2 - v11;
            *(float_u *)&local_e8[4] = v3 - v13;
            *(float_u *)&local_e8[8] = v4 - v14;
            local_108 = as_u32(v5);
            local_104 = as_u32(v6);
            local_100 = as_u32(v7);
            local_fc = as_u32(v8);
            local_f8 = as_u32(v10);
            local_f4 = as_u32(v12);
            sub_14083f100(a2, local_e8, &local_fc, &local_108, v16, v15, 32, (uint8_t)a4);
            v17 = this->f0x44_32;
            v18 = this->f0xe8_32;
            *(uint32_u *)local_e8 = this->f0x40_32;
            *(uint32_u *)&local_e8[8] = this->f0x48_32;
            local_f8 = this->f0x24_32;
            v19 = as_f32(local_d8) - v11;
            *(uint32_u *)&local_e8[4] = v17;
            local_fc = this->f0x20_32;
            local_f4 = this->f0x28_32;
            v20 = as_f32(local_d4);
            local_108 = as_u32(v19);
            v21 = as_f32(local_d0) - v14;
            local_104 = as_u32(v20 - v13);
            local_100 = as_u32(v21);
            sub_14083f100(a2, &local_108, &local_fc, local_e8, v18, this->f0xf8_32, 32, (uint8_t)a4);
            v22 = this->f0x44_32;
            v23 = this->f0xe8_32;
            *(uint32_u *)local_e8 = this->f0x40_32;
            *(uint32_u *)&local_e8[8] = this->f0x48_32;
            local_f8 = this->f0x34_32;
            v24 = as_f32(local_d8) - v11;
            *(uint32_u *)&local_e8[4] = v22;
            local_fc = this->f0x30_32;
            local_f4 = this->f0x38_32;
            v25 = as_f32(local_d4);
            local_108 = as_u32(v24);
            v26 = as_f32(local_d0) - v14;
            local_104 = as_u32(v25 - v13);
            local_100 = as_u32(v26);
            sub_14083f100(a2, &local_108, &local_fc, local_e8, v23, this->f0xf8_32, 32, (uint8_t)a4);
            v27 = this->f0x34_32;
            v28 = this->f0xe8_32;
            *(uint32_u *)local_e8 = this->f0x30_32;
            *(uint32_u *)&local_e8[8] = this->f0x38_32;
            local_f8 = this->f0x24_32;
            v29 = v11 + as_f32(local_d8);
            *(uint32_u *)&local_e8[4] = v27;
            local_fc = this->f0x20_32;
            v30 = this->f0x28_32;
            local_108 = as_u32(v29);
            v31 = v14 + as_f32(local_d0);
            local_f4 = v30;
            v32 = v13 + as_f32(local_d4);
            local_100 = as_u32(v31);
            v33 = this->f0xf8_32;
            local_104 = as_u32(v32);
            sub_14083f100(a2, &local_108, &local_fc, local_e8, v28, v33, 32, (uint8_t)a4);
            v34 = this->f0x44_32;
            v35 = this->f0xe8_32;
            *(uint32_u *)local_e8 = this->f0x40_32;
            *(uint32_u *)&local_e8[8] = this->f0x48_32;
            local_f8 = this->f0x24_32;
            v36 = v11 + as_f32(local_d8);
            *(uint32_u *)&local_e8[4] = v34;
            local_fc = this->f0x20_32;
            v37 = this->f0x28_32;
            local_108 = as_u32(v36);
            v38 = v14 + as_f32(local_d0);
            local_f4 = v37;
            v39 = v13 + as_f32(local_d4);
            local_100 = as_u32(v38);
            v40 = this->f0xf8_32;
            local_104 = as_u32(v39);
            sub_14083f100(a2, &local_108, &local_fc, local_e8, v35, v40, 32, (uint8_t)a4);
            v41 = this->f0x44_32;
            v42 = this->f0xe8_32;
            *(uint32_u *)local_e8 = this->f0x40_32;
            *(uint32_u *)&local_e8[8] = this->f0x48_32;
            v43 = this->f0x34_32;
            *(uint32_u *)&local_e8[4] = v41;
            v44 = this->f0x30_32;
            local_f8 = v43;
            local_fc = v44;
            v45 = v13 + as_f32(local_d4);
            v46 = v14 + as_f32(local_d0);
            v47 = this->f0xf8_32;
            v48 = this->f0x38_32;
            local_108 = as_u32(v11 + as_f32(local_d8));
            local_104 = as_u32(v45);
            local_100 = as_u32(v46);
            local_f4 = v48;
            sub_14083f100(a2, &local_108, &local_fc, local_e8, v42, v47, 32, (uint8_t)a4);
            v49 = this->f0x30_32;
            v50 = this->f0xe8_32;
            *(uint32_u *)&local_e8[4] = this->f0x34_32;
            v51 = this->f0x40_32;
            *(uint32_u *)local_e8 = v49;
            v52 = this->f0x38_32;
            local_fc = v51 ^ 0x80000000;
            v53 = this->f0x48_32;
            *(uint32_u *)&local_e8[8] = v52;
            v54 = this->f0x44_32;
            local_f4 = v53 ^ 0x80000000;
            v55 = this->f0x24_32;
            local_f8 = v54 ^ 0x80000000;
            v56 = this->f0x20_32;
            local_104 = v55;
            v57 = this->f0xfc_32;
            local_108 = v56;
            v58 = v_fconvert32to64x2((uint64_t)v57);
            local_100 = this->f0x28_32;
            sub_1408423f0(a2, &local_d8, &local_108, &local_fc, local_e8, v50, this->f0xf8_32, (uint32_t)v_fconvert64to32x2(insert128(v58, as_u64(as_f64((uint64_t)v58) * 0.5), 0, 64)), 16, (uint8_t)a4);
        }
    }
    v59 = (this->f0x90_32 >> 6) & 1;
    v60 = this->f0x10_64 + 92;
    *(uint128_u *)local_e8 = *(uint128_u *)(a3->f0x10_64 + 32);
    sub_140542370(__noarg, a2, a4, local_e8, v60, v59);
    return;
}
