/* class_142074708::vf5 @ 0x141794d50
 * name: class_142074708::vf5 (vtable); C name class_142074708__vf5
 * 476 bytes, 6 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141794d79 sub_141791c40
 *   0x141794f00 sub_141761610
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142074708 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x142074708 vtable_142074708 [code]
 * interface:
 *   signature: i8@rax class_142074708__vf5(i64 a0@rcx, i8 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142074708; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64 */

struct s_141761400_0; /* likely: accessed elsewhere (types.h) */

// 0x141794d50 class_142074708__vf5 (476 bytes)
// likely: the result (heuristic)
int8_t class_142074708__vf5(struct class_142074708 *this, uint8_t a2, struct s_141761400_0 *a3)
{
    uint64_t v1, v2;
    uint8_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37;
    uint32_t v38;
    uint8_t local_38[4];
    uint8_t local_34[4];
    uint8_t local_30[4];
    uint8_t local_2c[4];
    uint8_t local_28[4];
    uint8_t local_24[4];
    uint8_t local_20[4];
    uint8_t local_1c[4];
    uint8_t local_18[4];

    sub_141791c40(this->f0x8_32, a2, a3);
    if (this->f0x8_32 == 0) {
        return 1;
    }
    v1 = 0;
    do {
        v2 = this->f0x10_64 + v1 * 36;
        *(uint32_u *)local_38 = *(uint32_u *)v2;
        *(uint32_u *)local_34 = *(uint32_u *)(v2 + 4);
        *(uint32_u *)local_30 = *(uint32_u *)(v2 + 8);
        *(uint32_u *)local_2c = *(uint32_u *)(v2 + 12);
        *(uint32_u *)local_28 = *(uint32_u *)(v2 + 16);
        *(uint32_u *)local_24 = *(uint32_u *)(v2 + 20);
        *(uint32_u *)local_20 = *(uint32_u *)(v2 + 24);
        *(uint32_u *)local_1c = *(uint32_u *)(v2 + 28);
        *(uint32_u *)local_18 = *(uint32_u *)(v2 + 32);
        if (a2 != 0) {
            v3 = *(uint8_t *)local_38;
            *(uint8_t *)local_38 = *(uint8_t *)&local_38[3];
            v4 = *(uint8_t *)&local_38[2];
            *(uint8_t *)&local_38[3] = v3;
            v5 = *(uint8_t *)&local_38[1];
            *(uint8_t *)&local_38[1] = v4;
            v6 = *(uint8_t *)&local_34[3];
            *(uint8_t *)&local_38[2] = v5;
            v7 = *(uint8_t *)local_34;
            *(uint8_t *)local_34 = v6;
            v8 = *(uint8_t *)&local_34[2];
            *(uint8_t *)&local_34[3] = v7;
            v9 = *(uint8_t *)&local_34[1];
            *(uint8_t *)&local_34[1] = v8;
            v10 = *(uint8_t *)&local_30[3];
            *(uint8_t *)&local_34[2] = v9;
            v11 = *(uint8_t *)local_30;
            *(uint8_t *)local_30 = v10;
            v12 = *(uint8_t *)&local_30[2];
            *(uint8_t *)&local_30[3] = v11;
            v13 = *(uint8_t *)&local_30[1];
            *(uint8_t *)&local_30[1] = v12;
            v14 = *(uint8_t *)&local_2c[3];
            *(uint8_t *)&local_30[2] = v13;
            v15 = *(uint8_t *)local_2c;
            *(uint8_t *)local_2c = v14;
            v16 = *(uint8_t *)&local_2c[2];
            *(uint8_t *)&local_2c[3] = v15;
            v17 = *(uint8_t *)&local_2c[1];
            *(uint8_t *)&local_2c[1] = v16;
            v18 = *(uint8_t *)&local_28[3];
            *(uint8_t *)&local_2c[2] = v17;
            v19 = *(uint8_t *)local_28;
            *(uint8_t *)local_28 = v18;
            v20 = *(uint8_t *)&local_28[2];
            *(uint8_t *)&local_28[3] = v19;
            v21 = *(uint8_t *)&local_28[1];
            *(uint8_t *)&local_28[1] = v20;
            v22 = *(uint8_t *)&local_24[3];
            *(uint8_t *)&local_28[2] = v21;
            v23 = *(uint8_t *)local_24;
            *(uint8_t *)local_24 = v22;
            v24 = *(uint8_t *)&local_24[2];
            *(uint8_t *)&local_24[3] = v23;
            v25 = *(uint8_t *)&local_24[1];
            *(uint8_t *)&local_24[1] = v24;
            v26 = *(uint8_t *)&local_20[3];
            *(uint8_t *)&local_24[2] = v25;
            v27 = *(uint8_t *)local_20;
            *(uint8_t *)local_20 = v26;
            v28 = *(uint8_t *)&local_20[2];
            *(uint8_t *)&local_20[3] = v27;
            v29 = *(uint8_t *)&local_20[1];
            *(uint8_t *)&local_20[1] = v28;
            v30 = *(uint8_t *)&local_1c[3];
            *(uint8_t *)&local_20[2] = v29;
            v31 = *(uint8_t *)local_1c;
            *(uint8_t *)local_1c = v30;
            v32 = *(uint8_t *)&local_1c[2];
            *(uint8_t *)&local_1c[3] = v31;
            v33 = *(uint8_t *)&local_1c[1];
            *(uint8_t *)&local_1c[1] = v32;
            v34 = *(uint8_t *)&local_18[3];
            *(uint8_t *)&local_1c[2] = v33;
            v35 = *(uint8_t *)local_18;
            *(uint8_t *)local_18 = v34;
            v36 = *(uint8_t *)&local_18[2];
            *(uint8_t *)&local_18[3] = v35;
            v37 = *(uint8_t *)&local_18[1];
            *(uint8_t *)&local_18[1] = v36;
            *(uint8_t *)&local_18[2] = v37;
        }
        sub_141761610(a3, local_38, 36);
        v38 = (uint32_t)v1 + 1;
        v1 = v38;
    } while (v38 < this->f0x8_32);
    return 1;
}
