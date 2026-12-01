/* sub_140271f90 @ 0x140271f90
 * 975 bytes, 25 blocks, 238 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140272053 sub_140272360
 *   0x140272064 sub_14027fb70
 *   0x1402722a1 sub_14027a810
 *   0x1402722d5 sub_140271f90
 *   0x1402722e5 sub_140271f90
 *   0x14027230e sub_140280f30
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_140271f90(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a61eb0; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x14_32, f0x18_32, f0x20_32, f0x24_32, f0x28_32, f0x30_32, f0x34_32, f0x38_32, f0x44_32, f0x48_8, f0x60_64, f0x80_64, f0xa0_64, f0xc0_64 */

// 0x140271f90 sub_140271f90 (975 bytes)
// likely: that there is no result (heuristic)
void sub_140271f90(struct class_141a61eb0 *a1, int32_t a2, int32_t a3)
{
    uint64_t v1, v3, v7, v8, v9, v11, v14, v15, v21, v23, v24, v25, v26, v35;
    int32_t v2;
    uint128_t v4, v5, v6, v27;
    uint8_t v10;
    float v12, v13, v16, v17, v18, v19, v20, v34;
    uint32_t v22, v36, v37, v38, v39, v40;
    void *v28, *v29;
    uint16_t v30, v31, v32, v33;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = a2;
    v2 = a1->f0x44_32;
    shadow_2 = v2;
    if (a3 - a2 == 1) {
        if (a1->f0x48_8 == 0) {
            v3 = (v1 << 6) + a1->f0x60_64;
            v4 = *(uint128_u *)(v3 + 16);
            v5 = *(uint128_u *)(v3 + 32);
            v6 = *(uint128_u *)(v3 + 48);
            v7 = ((int64_t)v2 << 6) + a1->f0x80_64;
            *(uint128_u *)v7 = *(uint128_u *)v3;
            *(uint128_u *)(v7 + 16) = v4;
            *(uint128_u *)(v7 + 32) = v5;
            *(uint128_u *)(v7 + 48) = v6;
            a1->f0x44_32 = a1->f0x44_32 + 1;
            return;
        }
        *(uint128_u *)(a1->f0xc0_64 + ((int64_t)v2 << 4)) = *(uint128_u *)(a1->f0xa0_64 + (v1 << 4));
        a1->f0x44_32 = a1->f0x44_32 + 1;
        return;
    }
    sub_140272360(a1, (uint32_t)a2, (uint32_t)a3, /*out rax*/ &v8);
    v9 = sub_14027fb70(a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)v8);
    v10 = a1->f0x48_8;
    v11 = (int32_t)a1->f0x44_32;
    shadow_1 = v9;
    if (v10 == 0) {
        *(uint128_u *)((v11 << 6) + a1->f0x80_64) = *(uint128_u *)&a1->f0x20_32;
    } else {
        v12 = (a1->f0x24_f32 - a1->f0x14_f32) * a1->f0x34_f32;
        v13 = (a1->f0x28_f32 - a1->f0x18_f32) * a1->f0x38_f32;
        v14 = a1->f0xc0_64 + (v11 << 4);
        *(uint16_u *)v14 = (uint16_t)f32_to_i32_trunc((a1->f0x20_f32 - a1->f0x10_f32) * a1->f0x30_f32) & 0xfffe;
        *(uint16_u *)(v14 + 2) = (uint16_t)f32_to_i32_trunc(v12) & 0xfffe;
        *(uint16_u *)(v14 + 4) = (uint16_t)f32_to_i32_trunc(v13) & 0xfffe;
    }
    v15 = (int32_t)a1->f0x44_32;
    if (a1->f0x48_8 == 0) {
        *(uint128_u *)((v15 << 6) + a1->f0x80_64 + 16) = *(uint128_u *)&a1->f0x10_32;
    } else {
        v16 = a1->f0x10_f32;
        v17 = a1->f0x14_f32;
        v18 = a1->f0x18_f32;
        v19 = (v17 - v17) * a1->f0x34_f32 + 1.0f;
        v20 = (v18 - v18) * a1->f0x38_f32 + 1.0f;
        v21 = a1->f0xc0_64 + (v15 << 4);
        *(uint16_u *)(v21 + 6) = (uint16_t)f32_to_i32_trunc((v16 - v16) * a1->f0x30_f32 + 1.0f) | 1;
        *(uint16_u *)(v21 + 8) = (uint16_t)f32_to_i32_trunc(v19) | 1;
        *(uint16_u *)(v21 + 10) = (uint16_t)f32_to_i32_trunc(v20) | 1;
    }
    if (a2 >= a3) {
        v22 = v9;
    } else {
        v23 = v1 << 4;
        v24 = v1 << 6;
        v25 = a3 - v1;
        do {
            if (a1->f0x48_8 == 0) {
                v26 = a1->f0x60_64 + v24;
                v27 = *(uint128_u *)v26;
                *(uint128_u *)local_68 = *(uint128_u *)(v26 + 16);
                *(uint128_u *)local_58 = v27;
            } else {
                v28 = (void *)a1->f0xa0_64;
                *(uint32_u *)&local_68[12] = 0;
                *(uint32_u *)&local_58[12] = 0;
                v29 = v28 + v23;
                v30 = *(uint16_u *)(v29 + 8);
                *(float_u *)local_68 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint16_u *)(v29 + 6))) / a1->f0x30_f32 + a1->f0x10_f32;
                v31 = *(uint16_u *)(v29 + 10);
                *(float_u *)&local_68[4] = as_f32((uint32_t)v_sitof32x4((uint128_t)v30)) / a1->f0x34_f32 + a1->f0x14_f32;
                v32 = *(uint16_u *)v29;
                *(float_u *)&local_68[8] = as_f32((uint32_t)v_sitof32x4((uint128_t)v31)) / a1->f0x38_f32 + a1->f0x18_f32;
                v33 = *(uint16_u *)(v29 + 4);
                v34 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint16_u *)(v29 + 2))) / a1->f0x34_f32;
                *(float_u *)local_58 = as_f32((uint32_t)v_sitof32x4((uint128_t)v32)) / a1->f0x30_f32 + a1->f0x10_f32;
                *(float_u *)&local_58[4] = v34 + a1->f0x14_f32;
                *(float_u *)&local_58[8] = as_f32((uint32_t)v_sitof32x4((uint128_t)v33)) / a1->f0x38_f32 + a1->f0x18_f32;
            }
            sub_14027a810(a1, a1->f0x44_32, local_58, local_68);
            v23 = v23 + 16;
            v24 = v24 + 64;
            v25 = v25 - 1;
        } while (v25 != 0);
        v22 = shadow_1;
    }
    v35 = v22;
    v36 = a1->f0x44_32 + 1;
    a1->f0x44_32 = v36;
    sub_140271f90(a1, (uint32_t)a2, v35) /* likely */;
    v37 = a1->f0x44_32;
    sub_140271f90(a1, v35, (uint32_t)a3) /* likely */;
    v38 = a1->f0x44_32;
    v39 = shadow_2;
    v40 = v38 - v39;
    if (a1->f0x48_8 != 0 && (int32_t)(v40 << 4) >= 2049) {
        sub_140280f30(a1, v36, v37);
    }
    if (a1->f0x48_8 == 0) {
        *(uint32_u *)((v11 << 6) + a1->f0x80_64 + 32) = v40;
    } else {
        *(uint32_u *)(a1->f0xc0_64 + (v11 << 4) + 12) = v39 - v38;
    }
    return;
}
