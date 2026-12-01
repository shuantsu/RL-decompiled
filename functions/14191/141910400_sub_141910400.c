/* sub_141910400 @ 0x141910400
 * 621 bytes, 14 blocks, 143 instructions; found by UnwindHint (High confidence); state ok
 * flags: unresolved-jump
 * calls:
 *   0x141910461 sub_141921c00
 *   0x141910470 sub_14174ed30
 *   0x14191047f sub_14174ed30
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * diagnostics:
 *   warning[unresolved-indirect-jump] at 0x14191066a
 * interface:
 *   signature: ? sub_141910400(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141910400_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[32];
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint8_t _pad_0x40[501];
    uint8_t f0x235_8;
    uint8_t _pad_0x236[1];
    uint8_t f0x237_8;
    uint8_t _pad_0x238[160];
    uint64_t f0x2d8_64; /* pointer */
    uint64_t f0x2e0_64; /* pointer */
    uint8_t _pad_0x2e8[8];
    uint64_t f0x2f0_64; /* pointer */
    uint8_t _pad_0x2f8[16];
    uint64_t f0x308_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141910400_0) == 784, "");

// 0x141910400 sub_141910400 (621 bytes)
void sub_141910400(struct s_141910400_0 *a1)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r14; // = r14 at entry
    uint128_t xmm6; // = xmm6 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r15; // = r15 at entry
    void *r9; // = r9 at entry
    uint64_t r10; // = r10 at entry
    uint64_t r11; // = r11 at entry
    uint32_t v1, v3, v16, v17;
    uint64_t v2, v6, v18, v19, v20, v21;
    void *v4, *v5, *v7;
    uint128_t v8, v9, v10, v11, v12, v13, v14;
    uint8_t v15;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    local_8 = rbp;
    local_10 = r12;
    local_18 = r14;
    local_38 = xmm6;
    if (a1->f0x237_8 != 0) {
        shadow_1 = rbx;
        shadow_2 = rsi;
        local_20 = rdi;
        local_28 = r15;
        v1 = ((uint32_t)((a1->f0x2e0_64 - a1->f0x2d8_64) >> 3) + 7) & 0xfffffffc;
        sub_141921c00((void *)a1 + 728, v1);
        sub_14174ed30((void *)a1 + 776, v1);
        sub_14174ed30((void *)a1 + 752, v1);
        v2 = a1->f0x2d8_64;
        r11 = a1->f0x308_64;
        r9 = (void *)a1->f0x2f0_64;
        v3 = (uint32_t)((a1->f0x2e0_64 - v2) >> 3);
        if (v3 >= v1) {
            r10 = __clobbered_r10;
        } else {
            r11 = r11 - (uint64_t)r9;
            shadow_0 = 0;
            v4 = r9 + ((uint64_t)v3 << 2);
            v5 = (void *)(v2 + ((uint64_t)v3 << 3));
            v6 = v1 - v3;
            for (;;) {
                v7 = v4 + 4;
                *(uint64_u *)v5 = *(uint64_u *)(a1->f0x2e0_64 - 8);
                *(uint32_u *)(v7 + r11 - 4) = 0;
                *(uint32_u *)v4 = 0;
                r9 = (void *)(v6 - 1);
                if (v6 != 1) {
                    v4 = v7;
                    v5 = v5 + 8;
                    v6 = (uint64_t)r9;
                } else {
                    r10 = 0;
                    break;
                }
            }
        }
        a1->f0x237_8 = 0;
    }
    *(uint32_u *)&local_c8[8] = 0;
    *(ptr_u *)local_c8 = (void *)sub_14191f660;
    v8 = *(uint128_u *)local_c8;
    *(uint32_u *)&local_c8[8] = 0;
    *(ptr_u *)local_c8 = (void *)sub_14191f270;
    local_b8 = v8;
    v9 = *(uint128_u *)local_c8;
    *(ptr_u *)local_c8 = (void *)sub_14191ef10;
    *(uint32_u *)&local_c8[8] = 0;
    local_a8 = v9;
    v10 = *(uint128_u *)local_c8;
    *(ptr_u *)local_c8 = (void *)sub_14191eac0;
    *(uint32_u *)&local_c8[8] = 0;
    local_98 = v10;
    v11 = *(uint128_u *)local_c8;
    *(ptr_u *)local_c8 = (void *)sub_14191e620;
    *(uint32_u *)&local_c8[8] = 0;
    local_88 = v11;
    v12 = *(uint128_u *)local_c8;
    *(ptr_u *)local_c8 = (void *)sub_14191e0a0;
    *(uint32_u *)&local_c8[8] = 0;
    local_78 = v12;
    v13 = *(uint128_u *)local_c8;
    *(ptr_u *)local_c8 = (void *)sub_14191dbb0;
    *(uint32_u *)&local_c8[8] = 0;
    *(uint128_u *)local_68 = v13;
    v14 = *(uint128_u *)local_c8;
    *(ptr_u *)local_c8 = (void *)sub_14191d5c0;
    v15 = a1->f0x235_8;
    local_58 = v14;
    *(uint32_u *)&local_c8[8] = 0;
    local_48 = *(uint128_u *)local_c8;
    if (!f32_lessgreater(a1->f0x3c_f32 * a1->f0x38_f32, 0.0f)) {
        v16 = 0;
        v17 = 1;
    } else {
        v16 = 2;
        v17 = 3;
    }
    if (!f32_lessgreater(1.0f, a1->f0x10_f32)) {
        v17 = v16;
    }
    if (f32_lessgreater(1.0f, a1->f0x14_f32)) {
        v18 = 1;
    } else {
        v18 = 0;
    }
    v19 = (~(a1->f0xc_32 >> 6) & 1) | (uint64_t)(uint32_t)v18 | (((uint32_t)-(int32_t)(v15 != 0) & 4) | v17);
    v20 = (uint64_t)&local_68[9] + (v19 << 4);
    v21 = *(uint64_u *)(v20 - 89);
    __indirect_jump(v21, /*rax*/ v21, /*rcx*/ (void *)a1 + *(int32_u *)(v20 - 81), /*rdx*/ v19 << 1, /*r8*/ v18, /*r9*/ r9, /*r10*/ r10, /*r11*/ r11);
}
