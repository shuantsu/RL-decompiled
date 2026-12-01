/* class_1420747c8::vf5 @ 0x141796c90
 * name: class_1420747c8::vf5 (vtable); C name class_1420747c8__vf5
 * 392 bytes, 6 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141796cb9 sub_141791c40
 *   0x141796d89 sub_141761610
 *   0x141796da5 sub_141791ce0
 *   0x141796db6 sub_141791ce0
 *   0x141796dc7 sub_141791ce0
 *   0x141796dd8 sub_141791ce0
 *   0x141796de9 sub_141791ce0
 *   0x141796dfa sub_141791ce0
 *   0x141796e08 __security_check_cookie
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_1420747c8 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x1420747c8 vtable_1420747c8 [code]
 * interface:
 *   signature: i8@rax class_1420747c8__vf5(i64 a0@rcx, i8 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420747c8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_32, f0x1c_32, f0x20_32, f0x24_32, f0x28_32, f0x2c_32 */

struct s_141761400_0; /* likely: accessed elsewhere (types.h) */

// 0x141796c90 class_1420747c8__vf5 (392 bytes)
// likely: the result (heuristic)
int8_t class_1420747c8__vf5(struct class_1420747c8 *this, uint8_t a2, struct s_141761400_0 *a3)
{
    uint64_t v1, v2;
    uint8_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    uint32_t v22;
    uint8_t local_48[16];
    uint8_t local_38[4];

    sub_141791c40(this->f0x8_32, a2, a3);
    if (this->f0x8_32 != 0) {
        v1 = 0;
        do {
            v2 = this->f0x10_64 + v1 * 20;
            *(uint128_u *)local_48 = *(uint128_u *)v2;
            *(uint32_u *)local_38 = *(uint32_u *)(v2 + 16);
            if (a2 != 0) {
                v3 = *(uint8_t *)local_48;
                *(uint8_t *)local_48 = *(uint8_t *)&local_48[1];
                v4 = *(uint8_t *)&local_48[3];
                *(uint8_t *)&local_48[1] = v3;
                v5 = *(uint8_t *)&local_48[2];
                *(uint8_t *)&local_48[2] = v4;
                v6 = *(uint8_t *)&local_48[5];
                *(uint8_t *)&local_48[3] = v5;
                v7 = *(uint8_t *)&local_48[4];
                *(uint8_t *)&local_48[4] = v6;
                v8 = *(uint8_t *)&local_48[7];
                *(uint8_t *)&local_48[5] = v7;
                v9 = *(uint8_t *)&local_48[6];
                *(uint8_t *)&local_48[6] = v8;
                v10 = *(uint8_t *)&local_48[9];
                *(uint8_t *)&local_48[7] = v9;
                v11 = *(uint8_t *)&local_48[8];
                *(uint8_t *)&local_48[8] = v10;
                v12 = *(uint8_t *)&local_48[11];
                *(uint8_t *)&local_48[9] = v11;
                v13 = *(uint8_t *)&local_48[10];
                *(uint8_t *)&local_48[10] = v12;
                v14 = *(uint8_t *)&local_48[15];
                *(uint8_t *)&local_48[11] = v13;
                v15 = *(uint8_t *)&local_48[12];
                *(uint8_t *)&local_48[12] = v14;
                v16 = *(uint8_t *)&local_48[14];
                *(uint8_t *)&local_48[15] = v15;
                v17 = *(uint8_t *)&local_48[13];
                *(uint8_t *)&local_48[13] = v16;
                v18 = *(uint8_t *)&local_38[3];
                *(uint8_t *)&local_48[14] = v17;
                v19 = *(uint8_t *)local_38;
                *(uint8_t *)local_38 = v18;
                v20 = *(uint8_t *)&local_38[2];
                *(uint8_t *)&local_38[3] = v19;
                v21 = *(uint8_t *)&local_38[1];
                *(uint8_t *)&local_38[1] = v20;
                *(uint8_t *)&local_38[2] = v21;
            }
            sub_141761610(a3, local_48, 20);
            v22 = (uint32_t)v1 + 1;
            v1 = v22;
        } while (v22 < this->f0x8_32);
    }
    sub_141791ce0(this->f0x18_32, a2, a3);
    sub_141791ce0(this->f0x1c_32, a2, a3);
    sub_141791ce0(this->f0x20_32, a2, a3);
    sub_141791ce0(this->f0x24_32, a2, a3);
    sub_141791ce0(this->f0x28_32, a2, a3);
    sub_141791ce0(this->f0x2c_32, a2, a3);
    return 1;
}
