/* sub_14191a1f0 @ 0x14191a1f0
 * 1198 bytes, 37 blocks, 254 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14191a2e9 sub_14180a360
 *   0x14191a2fd sub_14180a360
 *   0x14191a311 sub_14180a360
 *   0x14191a3b1 sub_14180a360
 *   0x14191a4ae sub_14180a950
 *   0x14191a5cf sub_14180a860
 *   0x14191a5ea sub_14191ffc0
 *   0x14191a605 sub_14191ffc0
 *   0x14191a613 sub_14191ffc0
 *   0x14191a62e sub_14191ffc0
 *   0x14191a649 sub_14191ffc0
 *   0x14191a680 sub_14180a860
 *   0x14191a68c __security_check_cookie
 * structure: 18 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 *   0x14255abc4 g_14255abc4 read 4
 *   0x14255ac9c g_14255ac9c read 4
 *   0x14255aca0 g_14255aca0 read 4
 *   0x14255aca8 g_14255aca8 read 4
 *   0x14255acac g_14255acac read 4
 *   0x14255ace0 g_14255ace0 read 4
 *   0x14255ace4 g_14255ace4 read 4
 *   0x14255ace8 g_14255ace8 read 4
 *   0x14255ad10 g_14255ad10 read 4
 *   0x14255ad18 g_14255ad18 read 4
 * class: class_1420a2590 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_14191a1f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a2590; /* likely: a class, its layout is in types.h; fields used here: f0xc_8, f0xc_32, f0x84_32, f0x88_32, f0x248_64, f0x250_64, f0x260_64, f0x278_64, f0x2a8_64, f0x2d8_64, f0x2e0_64, f0x308_64, f0x350_64, f0x358_64, f0x388_64, f0x390_64 */

struct s_14180a490_0; /* likely: accessed elsewhere (types.h) */

// 0x14191a1f0 sub_14191a1f0 (1198 bytes)
// likely: the result (heuristic)
uint64_t sub_14191a1f0(struct class_1420a2590 *this, struct s_14180a490_0 *a2)
{
    float v1, v16, v24, v27, v28;
    int64_t v2, v25;
    uint32_t v3, v9, v17;
    void *v4, *v5, *v6, *v7, *v8, *v14, *v22, *v23;
    uint64_t v10, v11, v12, v13, v15, v18, v19, v20, v21, v26;
    uint8_t local_f8[48];
    uint8_t local_c8[8];
    uint32_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint32_t local_a0;
    uint32_t local_9c;
    uint8_t local_98[8];
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_5f[7];

    if ((this->f0xc_8 & 0x10) == 0) {
        return *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_f8;
    }
    v1 = *(float_u *)&g_14255abc4;
    if (*(float_u *)&g_14255ac9c > 0.0f) {
        v2 = this->f0x390_64 - this->f0x388_64;
        *(uint64_u *)local_c8 = v2 >> 2;
        if ((uint32_t)((uint64_t)v2 >> 2) != 0) {
            v3 = 0;
            do {
                v4 = (void *)this->f0x388_64;
                v5 = (void *)this->f0x248_64;
                v6 = v5 + ((uint64_t)*(uint32_u *)(v4 + ((uint64_t)v3 << 2)) << 4);
                v7 = v5 + ((uint64_t)*(uint32_u *)(v4 + ((uint64_t)(v3 + 1) << 2)) << 4);
                v8 = v5 + ((uint64_t)*(uint32_u *)(v4 + ((uint64_t)(v3 + 2) << 2)) << 4);
                v9 = v3 + 3;
                sub_14180a360(a2, v6, v7, 0xffff00);
                sub_14180a360(a2, v7, v8, 0xffff00);
                sub_14180a360(a2, v8, v6, 0xffff00);
                v3 = v9;
            } while (v3 < (uint32_t)((uint64_t)v2 >> 2));
        }
    }
    if (*(float_u *)&g_14255aca8 > 0.0f) {
        v10 = this->f0x2e0_64 - this->f0x2d8_64;
        *(uint32_u *)local_98 = 0xff00ff;
        *(uint32_u *)&local_98[4] = 0xffff;
        local_90 = 0xff00;
        local_8c = 0xff00;
        if ((uint32_t)(v10 >> 3) != 0) {
            v11 = 0;
            v12 = 0;
            v13 = (uint32_t)(v10 >> 3);
            do {
                v14 = (void *)this->f0x248_64;
                v15 = *(uint64_u *)(v12 + this->f0x2d8_64);
                sub_14180a360(a2, v14 + ((uint64_t)(uint32_t)v15 << 4), v14 + (v15 >> 32 << 4), *(uint32_u *)(local_5f + ((uint64_t)(*(uint32_u *)(v11 + this->f0x308_64) & 3) << 2) - 57));
                v11 = v11 + 4;
                v12 = v12 + 8;
                v13 = v13 - 1;
            } while (v13 != 0);
        }
    }
    v16 = *(float_u *)&g_14255aca0;
    if (v16 > 0.0f) {
        v17 = (int64_t)(this->f0x358_64 - this->f0x350_64) / 56;
        if (v17 != 0) {
            v18 = 0;
            v19 = v17;
            do {
                v20 = *(uint32_u *)(this->f0x350_64 + v18 + 28);
                v21 = (v20 << 4) + this->f0x260_64;
                *(uint32_u *)local_98 = *(uint32_u *)v21;
                *(uint32_u *)&local_98[4] = *(uint32_u *)(v21 + 4);
                v22 = (void *)this->f0x2a8_64;
                local_90 = *(uint32_u *)(v21 + 8);
                v23 = v22 + v20 * 12;
                *(uint32_u *)local_c8 = *(uint32_u *)v23;
                *(uint32_u *)&local_c8[4] = *(uint32_u *)(v23 + 4);
                local_c0 = *(uint32_u *)(v23 + 8);
                sub_14180a950(a2, local_98, local_c8, 0.25f, v16 * v1, 255);
                v18 = v18 + 56;
                v19 = v19 - 1;
            } while (v19 != 0);
        }
    }
    v24 = *(float_u *)&g_14255acac;
    local_b0 = this->f0x248_64;
    local_a8 = this->f0x278_64;
    v25 = this->f0x250_64 - this->f0x248_64;
    local_b8 = (uint64_t)a2;
    local_a0 = (uint32_t)((uint64_t)v25 >> 4);
    local_9c = as_u32(v1 * 0.01f);
    if (!(v24 > 0.0f)) {
        v26 = v25 >> 4;
    } else {
        v27 = this->f0x84_f32;
        if (!(v27 > 0.0f)) {
            v28 = 1.0f;
        } else {
            v28 = f32_max_x86(this->f0x88_f32, 0.0f) / v27;
        }
        if ((this->f0xc_8 & 2) == 0) {
            *(float_u *)&local_98[4] = v28;
            local_90 = as_u32(v28);
            *(uint32_u *)local_98 = 0x3f800000;
        } else {
            *(uint64_u *)local_98 = 0;
            local_90 = 0x3f800000;
        }
        v26 = sub_14180a860(a2, (void *)this + 236, (((f32_to_i32_trunc(*(float_u *)local_98 * 255.0f) << 8) | f32_to_i32_trunc(*(float_u *)&local_98[4] * 255.0f)) << 8) | f32_to_i32_trunc(as_f32(local_90) * 255.0f), 0);
    }
    if (*(float_u *)&g_14255ad18 > 0.0f) {
        v26 = sub_14191ffc0(&local_b8, 32);
    }
    if (*(float_u *)&g_14255ace0 > 0.0f) {
        sub_14191ffc0(&local_b8, 128);
        v26 = sub_14191ffc0(&local_b8, 256);
    }
    if (*(float_u *)&g_14255ace4 > 0.0f) {
        v26 = sub_14191ffc0(&local_b8, 8);
    }
    if (*(float_u *)&g_14255ace8 > 0.0f) {
        v26 = sub_14191ffc0(&local_b8, 1);
    }
    if (*(float_u *)&g_14255ad10 > 0.0f && (this->f0xc_32 & 0x8000) != 0) {
        v26 = sub_14180a860(a2, (void *)this + 140, 0xffff00, 0);
    }
    return v26;
}
