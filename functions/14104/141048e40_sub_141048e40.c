/* sub_141048e40 @ 0x141048e40
 * 496 bytes, 43 blocks, 153 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141048e87 __chkstk
 *   0x141048f49 sub_141048c10
 * structure: 20 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_141048e40(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2, i64 a3@r9 (unused), i32 a4@stack+0x28)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r10, r11, r14, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141048620_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_141048e40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[60];
    union { uint32_t f0x64_32; float f0x64_f32; };
    uint8_t _pad_0x68[4];
    uint8_t f0x6c_8;
    uint8_t f0x6d_8;
    uint8_t f0x6e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141048e40_0) == 111, "");

struct s_141048e40_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141048e40_1) == 12, "");

// 0x141048e40 sub_141048e40 (496 bytes)
// likely: that there is no result (heuristic)
void sub_141048e40(struct s_141048e40_0 *a1, struct s_141048e40_1 *a2, uint128_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r14; // = r14 at entry
    uint8_t v1, v4, v14, v15, v16;
    uint64_t v2, v3, v5, v7, v11, v17, v21, v22;
    uint32_t v6, v8, v9, v10, v13, v20, v23;
    float v12, v18, v19;
    uint8_t local_28[32];
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    local_8 = rbp;
    v1 = a1->f0x6d_8;
    shadow_0 = rbx;
    v2 = (uint64_t)v1 << 2;
    shadow_1 = rsi;
    shadow_2 = rdi;
    shadow_3 = r14;
    v3 = v2 + 15;
    if (v3 <= v2) {
        v3 = 0xffffffffffffff0;
    }
    __chkstk();
    v4 = a1->f0x6c_8;
    v5 = (uint64_t)local_28 - (v3 & 0xfffffffffffffff0) + 32;
    if (v4 == 0 || (uint8_t)(v4 - 1) < 2) {
        if (v1 != 0) {
            v6 = 0;
            do {
                v7 = v6;
                v8 = v6 + 1;
                *(float_u *)(v5 + (v7 << 2)) = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(a1->f0x20_64 + (v7 << 1)))) * 3.0517578e-5f;
                v6 = v8;
            } while (v6 < a1->f0x6d_8);
        }
    } else if ((uint8_t)(v4 - 3) <= 2) {
        if (v1 != 0) {
            v9 = 0;
            do {
                v10 = v9 + 1;
                v11 = (uint64_t)v9 << 2;
                *(uint32_u *)(v5 + v11) = *(uint32_u *)(a1->f0x20_64 + v11);
                v9 = v10;
            } while (v9 < a1->f0x6d_8);
        }
    }
    v12 = (float)(int64_t)(uint64_t)a2->f0x0_32 / (float)(int64_t)(uint64_t)a5;
    if (f32_lessgreater(v12, a1->f0x64_f32)) {
        a1->f0x64_f32 = v12;
        a1->f0x6e_8 = 1;
    }
    sub_141048c10(a1, a3, 1);
    v13 = a2->f0x8_32 & 0x3f;
    if (v13 == 16) {
        v14 = a1->f0x6d_8;
        if (v14 == 1) {
            v15 = 0;
        } else if (v14 == 2) {
            v15 = 1;
        } else {
            v15 = 2;
        }
    } else {
        if (v13 != 32) {
            a1->f0x6c_8 = 255;
            return;
        }
        v16 = a1->f0x6d_8;
        if (v16 == 1) {
            v15 = 3;
        } else if (v16 == 2) {
            v15 = 4;
        } else {
            v15 = 5;
        }
    }
    a1->f0x6c_8 = v15;
    if (v15 == 0 || v15 == 1 || v15 == 2) {
        if (a1->f0x6d_8 == 0) {
            return;
        }
        v17 = 0;
        for (;;) {
            v18 = f32_min_x86(*(float_u *)(v5 + (v17 << 2)) * 32767.0f, 32767.0f);
            if (v18 > -32768.0f) {
                v19 = v18;
            } else {
                v19 = -32768.0f;
            }
            *(uint16_u *)(a1->f0x20_64 + (v17 << 1)) = f32_to_i32_trunc(v19);
            v20 = (uint32_t)v17 + 1;
            if (v20 >= a1->f0x6d_8) {
                return;
            }
            v17 = v20;
        }
    }
    if ((v15 != 3 && v15 != 4 && v15 != 5) || a1->f0x6d_8 == 0) {
        return;
    }
    v21 = 0;
    do {
        v22 = v21 << 2;
        *(uint32_u *)(a1->f0x20_64 + v22) = *(uint32_u *)(v5 + v22);
        v23 = (uint32_t)v21 + 1;
        v21 = v23;
    } while (v23 < a1->f0x6d_8);
    return;
}
