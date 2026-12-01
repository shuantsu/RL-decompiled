/* sub_141439210 @ 0x141439210
 * 1429 bytes, 32 blocks, 315 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141439280 sub_14141f1c0
 *   0x141439366 sub_141431bf0
 *   0x1414394ba sqrtf (import)
 *   0x14143951d sub_141431bf0
 *   0x141439564 sub_141431bf0
 *   0x1414395d4 sub_141431bf0
 *   0x14143967f sub_141431bf0
 *   0x1414396c6 sub_141431bf0
 *   0x141439723 sub_141431bf0
 * structure: 13 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_141439210(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141438a20_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_141439210_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141439210_2) == 8, "");

struct s_141439210_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[20];
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint8_t _pad_0x18[96];
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[4];
            uint64_t f0x80_64;
            uint8_t _pad_0x88[8];
            uint64_t f0x90_64; /* pointer */
            uint8_t _pad_0x98[8];
            uint32_t f0xa0_32;
            uint8_t _pad_0xa4[4];
            uint64_t f0xa8_64;
            uint8_t _pad_0xb0[8];
            uint64_t f0xb8_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[120];
            uint64_t f0x78_64;
            uint8_t _pad1_0x80[32];
            uint64_t f0xa0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141439210_0) == 192, "");

struct s_141439210_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141439210_3) == 8, "");

struct s_141439210_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141439210_32) == 8, "");

// 0x141439210 sub_141439210 (1429 bytes)
// likely: the result (heuristic)
int32_t sub_141439210(struct s_141439210_0 *a1, uint32_t a2, struct s_141439210_2 *a3, struct s_141439210_3 *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    float v1, v2, v3, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v46, v47;
    struct s_141439210_32 *v4;
    uint128_t v5, v29;
    uint64_t v30, v31, v32, v33, v34, v35, v36, v37, v38, v40, v41, v42, v44, v45, v48, v49;
    void *v39;
    uint32_t v43;
    uint32_t local_108;
    uint32_t local_104;
    uint8_t local_100[8];
    uint8_t local_f0[8];

    v1 = as_f32(a8);
    v2 = as_f32(a6);
    v3 = as_f32(a7);
    v4 = (struct s_141439210_32 *)a5;
    v5 = sub_14141f1c0(a3, a4, v4, v2, v3);
    v6 = a4->f0x4_f32;
    v7 = a4->f0x0_f32;
    v8 = a3->f0x4_f32;
    v9 = a3->f0x0_f32;
    v10 = v4->f0x4_f32;
    v11 = v4->f0x0_f32;
    local_104 = v5;
    v12 = (v2 + v3) * a1->f0x14_f32;
    v13 = (v8 - v6) * v1 / v2;
    v14 = (v7 - v9) * v1 / v2;
    v15 = (v6 - v10) * v1 / v3;
    v16 = (v11 - v7) * v1 / v3;
    if (!(0.125f > as_f32((uint32_t)v_fconvert64to32x2((uint128_t)as_u64((double)as_f32((uint32_t)v5)) & u128(0x7fffffffffffffff, 0x7fffffffffffffff))))) {
        v17 = v9 + v13;
        v18 = v8 + v14;
        v19 = v7 + v13;
        v20 = v6 + v16;
        v21 = v7 + v15;
        v22 = v19 - v17;
        v23 = v4->f0x0_f32 + v15 - v21;
        v24 = v6 + v14;
        v25 = v10 + v16 - v20;
        local_108 = as_u32(v23);
        v26 = v24 - v18;
        v27 = v25 * v22 - v23 * v26;
        *(float_u *)&a5 = v27;
        if (!(v12 > as_f32((uint32_t)v_fconvert64to32x2(v_fconvert32to64x2((uint64_t)as_u32(v27)) & u128(0x7fffffffffffffff, 0x7fffffffffffffff))))) {
            v28 = ((v18 - v20) * v23 - (v17 - v21) * v25) / as_f32((uint32_t)a5);
            v29 = sqrtf(a3, a4, v4, v6) /* likely */;
            if (!(as_f32((uint32_t)v5) > 0.0f)) {
                if (!(v1 * -4.0f >= as_f32((uint32_t)v29))) {
                    *(float_u *)&local_100[4] = v13 + v13 + v24;
                    *(float_u *)local_f0 = v16 + v16 + v21;
                    v15 = v15 + v15;
                    v14 = v14 + v14;
                    goto L_b21;
                }
            } else if (as_f32((uint32_t)v29) > f32_min_x86(v2, v3) / as_f32((uint32_t)v5)) {
                v30 = a1->f0x78_64 >> 4;
                *(float_u *)local_100 = v19;
                *(float_u *)&local_100[4] = v24;
                *(float_u *)local_f0 = v21;
                *(float_u *)&local_f0[4] = v20;
                if (v30 >= a1->f0x80_64) {
                    sub_141431bf0((void *)a1 + 112, v30);
                }
                v31 = *(uint64_u *)(a1->f0x90_64 + (v30 << 3)) + (uint64_t)(a1->f0x78_32 & 0xf) * 12;
                *(uint64_u *)v31 = *(uint64_u *)local_100;
                *(uint32_u *)(v31 + 8) = 0;
                a1->f0x78_64 = a1->f0x78_64 + 1;
                v32 = a1->f0x78_64 >> 4;
                if (v32 >= a1->f0x80_64) {
                    sub_141431bf0((void *)a1 + 112, v32);
                }
                v33 = *(uint64_u *)(a1->f0x90_64 + (v32 << 3)) + (uint64_t)(a1->f0x78_32 & 0xf) * 12;
                *(uint64_u *)v33 = *(uint64_u *)local_f0;
                *(uint32_u *)(v33 + 8) = 0;
                a1->f0x78_64 = a1->f0x78_64 + 1;
                return 2;
            }
            v34 = a1->f0x78_64 >> 4;
            *(float_u *)local_100 = v22 * v28 + v17;
            *(float_u *)&local_100[4] = v26 * v28 + v18;
            if (v34 >= a1->f0x80_64) {
                sub_141431bf0((void *)a1 + 112, v34);
            }
            v35 = *(uint64_u *)(a1->f0x90_64 + (v34 << 3)) + (uint64_t)(a1->f0x78_32 & 0xf) * 12;
            *(uint64_u *)v35 = *(uint64_u *)local_100;
            *(uint32_u *)(v35 + 8) = 0;
            a1->f0x78_64 = a1->f0x78_64 + 1;
            return 1;
        }
        *(float_u *)&local_100[4] = v24 + v13;
        *(float_u *)local_f0 = v21 + v16;
    L_b21:
        v36 = a1->f0x78_64 >> 4;
        *(float_u *)&local_f0[4] = v20 - v15;
        *(float_u *)local_100 = v19 - v14;
        if (v36 >= a1->f0x80_64) {
            sub_141431bf0((void *)a1 + 112, v36);
        }
        v37 = *(uint64_u *)(a1->f0x90_64 + (v36 << 3)) + (uint64_t)(a1->f0x78_32 & 0xf) * 12;
        *(uint64_u *)v37 = *(uint64_u *)local_100;
        *(uint32_u *)(v37 + 8) = 0;
        a1->f0x78_64 = a1->f0x78_64 + 1;
        v38 = a1->f0x78_64 >> 4;
        if (v38 >= a1->f0x80_64) {
            sub_141431bf0((void *)a1 + 112, v38);
        }
        v39 = (void *)a1->f0x90_64;
        v40 = a1->f0x78_32 & 0xf;
        v41 = *(uint64_u *)local_f0;
        *(uint32_u *)local_f0 = a2;
        v42 = *(uint64_u *)(v39 + (v38 << 3)) + v40 * 12;
        *(uint64_u *)v42 = v41;
        *(uint32_u *)(v42 + 8) = 0;
        a1->f0x78_64 = a1->f0x78_64 + 1;
        v43 = a1->f0x78_32;
        v44 = a1->f0xa0_64 >> 4;
        *(uint32_u *)&local_f0[4] = v43 - 2;
        if (v44 >= a1->f0xa8_64) {
            sub_141431bf0((void *)a1 + 152, v44);
        }
        v45 = *(uint64_u *)(a1->f0xb8_64 + (v44 << 3)) + (uint64_t)(a1->f0xa0_32 & 0xf) * 12;
        *(uint64_u *)v45 = *(uint64_u *)local_f0;
        *(uint32_u *)(v45 + 8) = v43 - 1;
        a1->f0xa0_64 = a1->f0xa0_64 + 1;
        return 2;
    }
    if (!(v2 > v3)) {
        v46 = v6 + v16;
        v47 = v7 + v15;
    } else {
        v46 = v6 + v14;
        v47 = v7 + v13;
    }
    v48 = a1->f0x78_64 >> 4;
    *(float_u *)&local_100[4] = v46;
    *(float_u *)local_100 = v47;
    if (v48 >= a1->f0x80_64) {
        sub_141431bf0((void *)a1 + 112, v48);
    }
    v49 = *(uint64_u *)(a1->f0x90_64 + (v48 << 3)) + (uint64_t)(a1->f0x78_32 & 0xf) * 12;
    *(uint64_u *)v49 = *(uint64_u *)local_100;
    *(uint32_u *)(v49 + 8) = 0;
    a1->f0x78_64 = a1->f0x78_64 + 1;
    return 1;
}
