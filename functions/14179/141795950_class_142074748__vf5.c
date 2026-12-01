/* class_142074748::vf5 @ 0x141795950
 * name: class_142074748::vf5 (vtable); C name class_142074748__vf5
 * 424 bytes, 6 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141795979 sub_141791c40
 *   0x141795a69 sub_141761610
 *   0x141795a85 sub_141791ce0
 *   0x141795a96 sub_141791ce0
 *   0x141795aa7 sub_141791ce0
 *   0x141795ab8 sub_141791ce0
 *   0x141795ac9 sub_141791ce0
 *   0x141795ada sub_141791ce0
 *   0x141795ae8 __security_check_cookie
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_142074748 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x142074748 vtable_142074748 [code]
 * interface:
 *   signature: i8@rax class_142074748__vf5(i64 a0@rcx, i8 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142074748; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_32, f0x1c_32, f0x20_32, f0x24_32, f0x28_32, f0x2c_32 */

struct s_141761400_0; /* likely: accessed elsewhere (types.h) */

// 0x141795950 class_142074748__vf5 (424 bytes)
// likely: the result (heuristic)
int8_t class_142074748__vf5(struct class_142074748 *this, uint8_t a2, struct s_141761400_0 *a3)
{
    uint64_t v1, v2;
    uint8_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25;
    uint32_t v26;
    uint8_t local_58[16];
    uint8_t local_48[8];

    sub_141791c40(this->f0x8_32, a2, a3);
    if (this->f0x8_32 != 0) {
        v1 = 0;
        do {
            v2 = this->f0x10_64 + v1 * 24;
            *(uint128_u *)local_58 = *(uint128_u *)v2;
            *(uint64_u *)local_48 = *(uint64_u *)(v2 + 16);
            if (a2 != 0) {
                v3 = *(uint8_t *)local_58;
                *(uint8_t *)local_58 = *(uint8_t *)&local_58[1];
                v4 = *(uint8_t *)&local_58[3];
                *(uint8_t *)&local_58[1] = v3;
                v5 = *(uint8_t *)&local_58[2];
                *(uint8_t *)&local_58[2] = v4;
                v6 = *(uint8_t *)&local_58[5];
                *(uint8_t *)&local_58[3] = v5;
                v7 = *(uint8_t *)&local_58[4];
                *(uint8_t *)&local_58[4] = v6;
                v8 = *(uint8_t *)&local_58[7];
                *(uint8_t *)&local_58[5] = v7;
                v9 = *(uint8_t *)&local_58[6];
                *(uint8_t *)&local_58[6] = v8;
                v10 = *(uint8_t *)&local_58[9];
                *(uint8_t *)&local_58[7] = v9;
                v11 = *(uint8_t *)&local_58[8];
                *(uint8_t *)&local_58[8] = v10;
                v12 = *(uint8_t *)&local_58[11];
                *(uint8_t *)&local_58[9] = v11;
                v13 = *(uint8_t *)&local_58[10];
                *(uint8_t *)&local_58[10] = v12;
                v14 = *(uint8_t *)&local_58[15];
                *(uint8_t *)&local_58[11] = v13;
                v15 = *(uint8_t *)&local_58[12];
                *(uint8_t *)&local_58[12] = v14;
                v16 = *(uint8_t *)&local_58[14];
                *(uint8_t *)&local_58[15] = v15;
                v17 = *(uint8_t *)&local_58[13];
                *(uint8_t *)&local_58[13] = v16;
                v18 = *(uint8_t *)&local_48[3];
                *(uint8_t *)&local_58[14] = v17;
                v19 = *(uint8_t *)local_48;
                *(uint8_t *)local_48 = v18;
                v20 = *(uint8_t *)&local_48[2];
                *(uint8_t *)&local_48[3] = v19;
                v21 = *(uint8_t *)&local_48[1];
                *(uint8_t *)&local_48[1] = v20;
                v22 = *(uint8_t *)&local_48[7];
                *(uint8_t *)&local_48[2] = v21;
                v23 = *(uint8_t *)&local_48[4];
                *(uint8_t *)&local_48[4] = v22;
                v24 = *(uint8_t *)&local_48[6];
                *(uint8_t *)&local_48[7] = v23;
                v25 = *(uint8_t *)&local_48[5];
                *(uint8_t *)&local_48[5] = v24;
                *(uint8_t *)&local_48[6] = v25;
            }
            sub_141761610(a3, local_58, 24);
            v26 = (uint32_t)v1 + 1;
            v1 = v26;
        } while (v26 < this->f0x8_32);
    }
    sub_141791ce0(this->f0x18_32, a2, a3);
    sub_141791ce0(this->f0x1c_32, a2, a3);
    sub_141791ce0(this->f0x20_32, a2, a3);
    sub_141791ce0(this->f0x24_32, a2, a3);
    sub_141791ce0(this->f0x28_32, a2, a3);
    sub_141791ce0(this->f0x2c_32, a2, a3);
    return 1;
}
