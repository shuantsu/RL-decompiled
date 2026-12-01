/* sub_14191a6b0 @ 0x14191a6b0
 * 1487 bytes, 34 blocks, 290 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14191aa06 sub_14180a360
 *   0x14191aaee sub_14191ffc0
 *   0x14191aba5 sub_14180a860
 *   0x14191abc2 sub_14191ffc0
 *   0x14191abdf sub_14191ffc0
 *   0x14191abee sub_14191ffc0
 *   0x14191ac0b sub_14191ffc0
 *   0x14191ac28 sub_14191ffc0
 *   0x14191ac61 sub_14180a860
 *   0x14191ac6d __security_check_cookie
 * structure: 16 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 10 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 *   0x14255abc4 g_14255abc4 read 4
 *   0x14255acec g_14255acec read 4
 *   0x14255acf8 g_14255acf8 read 4
 *   0x14255acfc g_14255acfc read 4
 *   0x14255ad00 g_14255ad00 read 4
 *   0x14255ad04 g_14255ad04 read 4
 *   0x14255ad14 g_14255ad14 read 4
 *   0x14255ad1c g_14255ad1c read 4
 * class: class_1420a2590 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_14191a6b0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a2590; /* likely: a class, its layout is in types.h; fields used here: f0xc_8, f0xc_32, f0x84_32, f0x88_32, f0x248_64, f0x250_64, f0x278_64, f0x338_64, f0x340_64 */

struct s_14180a490_0; /* likely: accessed elsewhere (types.h) */

// 0x14191a6b0 sub_14191a6b0 (1487 bytes)
// likely: the result (heuristic)
uint64_t sub_14191a6b0(struct class_1420a2590 *this, struct s_14180a490_0 *a2)
{
    float v1, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v36, v37;
    int64_t v2, v33;
    uint32_t v3, v32;
    uint64_t v4, v5, v7, v10, v11, v12, v29, v30, v31, v35;
    void *v6, *v13;
    uint128_t v8, v9;
    uint8_t v34;
    uint8_t local_1b8[32];
    uint8_t local_198;
    uint32_t local_194;
    uint8_t local_190[16];
    uint8_t local_180[16];
    uint128_t local_170;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint8_t local_f0[8];
    uint32_t local_e8;

    if ((this->f0xc_8 & 0x10) == 0) {
        return *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_1b8;
    }
    local_194 = as_u32(*(float_u *)&g_14255abc4 * 0.01f);
    v1 = *(float_u *)&g_14255acec;
    local_198 = v1 > 0.0f;
    if (v1 > 0.0f) {
        v2 = this->f0x340_64 - this->f0x338_64;
        *(uint32_u *)local_f0 = 0x2000100;
        *(uint32_u *)&local_f0[4] = 0x2010300;
        v3 = v2 / 48;
        local_e8 = 0x3020301;
        if (v3 != 0) {
            v4 = 0;
            v5 = v3;
            do {
                v6 = (void *)this->f0x248_64;
                v7 = v4 + this->f0x338_64;
                v8 = *(uint128_u *)(v7 + 16);
                *(uint128_u *)local_190 = *(uint128_u *)v7;
                v9 = *(uint128_u *)(v7 + 32);
                *(uint128_u *)local_180 = v8;
                local_170 = v9;
                v10 = (uint64_t)local_190;
                v11 = (uint64_t)&local_120;
                v12 = 4;
                for (;;) {
                    v13 = v6 + ((uint64_t)*(uint32_u *)v10 << 4);
                    *(uint32_u *)(v11 - 8) = *(uint32_u *)v13;
                    *(uint32_u *)(v11 - 4) = *(uint32_u *)(v13 + 4);
                    *(uint32_u *)v11 = *(uint32_u *)(v13 + 8);
                    if (v12 != 1) {
                        v10 = v10 + 4;
                        v11 = v11 + 12;
                        v12 = v12 - 1;
                    } else {
                        break;
                    }
                }
                v14 = as_f32(local_120);
                v15 = as_f32(local_114);
                v16 = as_f32(local_108);
                v17 = as_f32(local_11c);
                v18 = as_f32(local_118);
                v19 = as_f32(local_fc);
                v20 = as_f32(local_128);
                v21 = as_f32(local_124);
                v22 = as_f32(local_110);
                v23 = as_f32(local_10c);
                v24 = as_f32(local_104);
                v25 = as_f32(local_100);
                v26 = (v15 + v14 + v16 + v19) * 0.25f;
                v27 = (v17 + v20 + v22 + v24) * 0.25f;
                v28 = (v18 + v21 + v23 + v25) * 0.25f;
                local_158 = as_u32((v14 - v26) * 0.95f + v26);
                local_154 = as_u32((v17 - v27) * 0.95f + v27);
                local_150 = as_u32((v18 - v28) * 0.95f + v28);
                local_14c = as_u32((v15 - v26) * 0.95f + v26);
                local_148 = as_u32((v22 - v27) * 0.95f + v27);
                local_144 = as_u32((v23 - v28) * 0.95f + v28);
                local_140 = as_u32((v16 - v26) * 0.95f + v26);
                local_13c = as_u32((v24 - v27) * 0.95f + v27);
                local_138 = as_u32((v25 - v28) * 0.95f + v28);
                local_134 = as_u32((v19 - v26) * 0.95f + v26);
                local_160 = as_u32((v20 - v27) * 0.95f + v27);
                local_15c = as_u32((v21 - v28) * 0.95f + v28);
                v29 = (uint64_t)local_180;
                v30 = (uint64_t)local_f0;
                v31 = (uint32_t)(v12 + 5);
                do {
                    if (!(0.0f > *(float_u *)v29)) {
                        sub_14180a360(a2, (void *)&local_160 + (uint64_t)*(uint8_t *)v30 * 12, (void *)&local_160 + (uint64_t)*(uint8_t *)(v30 + 1) * 12, 0x8000);
                    }
                    v29 = v29 + 4;
                    v30 = v30 + 2;
                    v31 = v31 - 1;
                } while (v31 != 0);
                v4 = v4 + 48;
                v5 = v5 - 1;
            } while (v5 != 0);
        }
    }
    v32 = local_194;
    *(uint64_u *)&local_190[8] = this->f0x248_64;
    *(uint64_u *)local_180 = this->f0x278_64;
    v33 = this->f0x250_64 - this->f0x248_64;
    v34 = local_198;
    *(uint32_u *)&local_180[12] = v32;
    *(ptr_u *)local_190 = a2;
    *(uint32_u *)&local_180[8] = (uint32_t)((uint64_t)v33 >> 4);
    if (v34 == 0) {
        v35 = v33 >> 4;
    } else {
        v35 = sub_14191ffc0(local_190, 1024);
    }
    if (*(float_u *)&g_14255acf8 > 0.0f) {
        v36 = this->f0x84_f32;
        if (!(v36 > 0.0f)) {
            v37 = 1.0f;
        } else {
            v37 = f32_max_x86(this->f0x88_f32, 0.0f) / v36;
        }
        if ((this->f0xc_8 & 2) == 0) {
            *(float_u *)&local_f0[4] = v37;
            local_e8 = as_u32(v37);
            *(uint32_u *)local_f0 = 0x3f800000;
        } else {
            *(uint64_u *)local_f0 = 0;
            local_e8 = 0x3f800000;
        }
        v35 = sub_14180a860(a2, (void *)this + 236, (((f32_to_i32_trunc(*(float_u *)local_f0 * 255.0f) << 8) | f32_to_i32_trunc(*(float_u *)&local_f0[4] * 255.0f)) << 8) | f32_to_i32_trunc(as_f32(local_e8) * 255.0f), 0);
    }
    if (*(float_u *)&g_14255ad1c > 0.0f) {
        v35 = sub_14191ffc0(local_190, 32);
    }
    if (*(float_u *)&g_14255acfc > 0.0f) {
        sub_14191ffc0(local_190, 128);
        v35 = sub_14191ffc0(local_190, 256);
    }
    if (*(float_u *)&g_14255ad00 > 0.0f) {
        v35 = sub_14191ffc0(local_190, 8);
    }
    if (*(float_u *)&g_14255ad04 > 0.0f) {
        v35 = sub_14191ffc0(local_190, 1);
    }
    if (*(float_u *)&g_14255ad14 > 0.0f && (this->f0xc_32 & 0x8000) != 0) {
        v35 = sub_14180a860(a2, (void *)this + 140, 0xffff00, 0);
    }
    return v35;
}
