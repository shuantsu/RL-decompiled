/* sub_14152dfc0 @ 0x14152dfc0
 * 1643 bytes, 104 blocks, 437 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14152dffe sub_14144e740
 *   0x14152e032 sub_1414d64f0
 *   0x14152e050 sub_141522640
 *   0x14152e068 sub_1414e77a0
 *   0x14152e080 sub_1414e77a0
 *   0x14152e0b3 sub_1414d64f0
 *   0x14152e0c8 sub_141522640
 *   0x14152e0e0 sub_1414e77a0
 *   0x14152e0f8 sub_1414e77a0
 *   0x14152e12c sub_1414d64f0
 *   0x14152e141 sub_141522640
 *   0x14152e159 sub_1414e77a0
 *   0x14152e171 sub_1414e77a0
 *   0x14152e1b5 sub_1414d64f0
 *   0x14152e1ca sub_141522640
 *   0x14152e1e2 sub_1414e77a0
 *   0x14152e1fa sub_1414e77a0
 *   0x14152e22c sub_1413f10b0
 *   0x14152e254 sub_1413c4fb0
 *   0x14152e27c sub_1414d64f0
 *   0x14152e295 sub_141522640
 *   0x14152e2ae sub_1414e77a0
 *   0x14152e2c7 sub_1414e77a0
 *   0x14152e2de sub_1413c5580
 *   0x14152e318 sub_1414d64f0
 *   0x14152e32d sub_141522640
 *   0x14152e346 sub_1414e77a0
 *   0x14152e35f sub_1414e77a0
 *   0x14152e3ad sub_1414d64f0
 *   0x14152e3c2 sub_141522640
 *   0x14152e3db sub_1414e77a0
 *   0x14152e3f4 sub_1414e77a0
 *   0x14152e42a sub_1414d64f0
 *   0x14152e43f sub_141522640
 *   0x14152e458 sub_1414e77a0
 *   0x14152e471 sub_1414e77a0
 *   0x14152e489 sub_141375930
 *   0x14152e4bd sub_1413c4fb0
 *   0x14152e4e5 sub_1414d64f0
 *   0x14152e4fe sub_141522640
 *   0x14152e51f sub_1414e77a0
 *   0x14152e538 sub_1414e77a0
 *   0x14152e550 sub_1413c5580
 *   0x14152e5ab sub_1414d64f0
 *   0x14152e5c0 sub_141522640
 *   0x14152e5d9 sub_1414e77a0
 *   0x14152e5ee sub_1414e77a0
 *   0x14152e61d sub_1414e77a0
 * structure: 57 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x142021304 "alpha"
 *   0x142021e6c "color"
 *   0x1420229ec "size"
 *   0x142022d1c "italic"
 *   0x142022d34 "bold"
 *   0x142022d50 "kerning"
 *   0x142022d58 "letterSpacing"
 *   0x142022da0 "underline"
 *   0x142022eac "font"
 *   0x142022ef4 "url"
 * interface:
 *   signature: void sub_14152dfc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14152dfc0_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint64_t f0x18_64;
            uint8_t _pad_0x20[24];
            uint32_t f0x38_32;
            uint16_t f0x3c_16;
            uint16_t f0x3e_16;
            uint8_t f0x40_8;
            uint8_t _pad_0x41[1];
            uint8_t f0x42_8;
            uint8_t _pad_0x43[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[59];
            uint8_t f0x3b_8;
            uint8_t _pad1_0x3c[6];
            uint16_t f0x42_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152dfc0_2) == 68, "");

struct class_14201f680; /* likely: a class, its layout is in types.h */

struct s_14152dfc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14152dfc0_33 * */
    uint8_t _pad_0x30[56];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152dfc0_32) == 105, "");

struct s_14152dfc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14152dfc0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152dfc0_33) == 32, "");

struct s_14152dfc0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152dfc0_34) == 1568, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14152dfc0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152dfc0_35) == 28, "");

struct s_14152dfc0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152dfc0_36) == 28, "");

// 0x14152dfc0 sub_14152dfc0 (1643 bytes)
// likely: that there is no result (heuristic)
void sub_14152dfc0(struct class_14201f680 *a1, void *a2, struct s_14152dfc0_2 *a3)
{
    uint8_t v1, v4, v8, v11, v29, v37;
    uint64_t v2, v6, v9, v12, v16, v19, v21, v24, v27, v30, v33, v35;
    uint32_t v3, v7, v10, v13, v17, v20, v22, v25, v28, v31, v34, v36;
    void *v5;
    uint16_t v14;
    uint128_t v15;
    struct s_14152dfc0_35 *v18;
    int64_t v23;
    int16_t v26;
    struct s_14152dfc0_36 *v32;
    uint8_t local_88;
    uint8_t local_68;
    uint8_t local_60[8];
    uint8_t local_48;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    *(uint32_u *)shadow_0 = 0;
    sub_14144e740((void *)a1 + 104, a3);
    v1 = a3->f0x42_8 >> 4;
    local_88 = 1;
    if ((v1 & 1) == 0) {
        sub_1414d64f0(&local_48, &local_88, /*out rax*/ &v2);
        v3 = 2;
    } else {
        v4 = a3->f0x40_8 & 1;
        local_68 = 2;
        *(uint8_t *)local_60 = v4;
        v2 = (uint64_t)&local_68;
        v3 = 1;
    }
    v5 = (void *)a1 + 32;
    sub_141522640(v5, a2, "bold", v2) /* likely */;
    if (((uint8_t)v3 & 2) != 0) {
        v3 = v3 & 0xfffffffd;
        if (local_48 >= 5) {
            sub_1414e77a0(&local_48);
        }
    }
    if (((uint8_t)v3 & 1) != 0) {
        v3 = v3 & 0xfffffffe;
        if (local_68 >= 5) {
            sub_1414e77a0(&local_68);
        }
    }
    if (((a3->f0x42_8 >> 5) & 1) == 0) {
        sub_1414d64f0(&local_48, &local_88, /*out rax*/ &v6);
        v7 = v3 | 8;
    } else {
        v8 = (a3->f0x40_8 >> 1) & 1;
        local_68 = 2;
        *(uint8_t *)local_60 = v8;
        v6 = (uint64_t)&local_68;
        v7 = v3 | 4;
    }
    sub_141522640(v5, a2, "italic", v6) /* likely */;
    if (((uint8_t)v7 & 8) != 0) {
        v7 = v7 & 0xfffffff7;
        if (local_48 >= 5) {
            sub_1414e77a0(&local_48);
        }
    }
    if (((uint8_t)v7 & 4) != 0) {
        v7 = v7 & 0xfffffffb;
        if (local_68 >= 5) {
            sub_1414e77a0(&local_68);
        }
    }
    if (((a3->f0x42_8 >> 6) & 1) == 0) {
        sub_1414d64f0(&local_48, &local_88, /*out rax*/ &v9);
        v10 = v7 | 0x20;
    } else {
        v11 = (a3->f0x40_8 >> 2) & 1;
        local_68 = 2;
        *(uint8_t *)local_60 = v11;
        v9 = (uint64_t)&local_68;
        v10 = v7 | 0x10;
    }
    sub_141522640(v5, a2, "underline", v9) /* likely */;
    if (((uint8_t)v10 & 0x20) != 0) {
        v10 = v10 & 0xffffffdf;
        if (local_48 >= 5) {
            sub_1414e77a0(&local_48);
        }
    }
    if (((uint8_t)v10 & 0x10) != 0) {
        v10 = v10 & 0xffffffef;
        if (local_68 >= 5) {
            sub_1414e77a0(&local_68);
        }
    }
    if (((a3->f0x42_8 >> 3) & 1) == 0) {
        sub_1414d64f0(&local_48, &local_88, /*out rax*/ &v12);
        v13 = v10 | 0x80;
    } else {
        v14 = a3->f0x3e_16;
        local_68 = 3;
        v15 = v_sitof32x4((uint128_t)v14);
        *(uint64_u *)local_60 = v_fconvert32to64x2((uint64_t)insert128(v15, as_u32(as_f32((uint32_t)v15) * 0.05f), 0, 32));
        v12 = (uint64_t)&local_68;
        v13 = v10 | 0x40;
    }
    sub_141522640(v5, a2, "size", v12) /* likely */;
    if ((int8_t)v13 <= -1) {
        v13 = v13 & 0xffffff7f;
        if (local_48 >= 5) {
            sub_1414e77a0(&local_48);
        }
    }
    if (((uint8_t)v13 & 0x40) != 0) {
        v13 = v13 & 0xffffffbf;
        if (local_68 >= 5) {
            sub_1414e77a0(&local_68);
        }
    }
    if (((a3->f0x42_8 >> 2) & 1) == 0) {
        sub_1414d64f0(&local_48, &local_88, /*out rax*/ &v16);
        v17 = v13 | 0x400;
        v18 = *(ptr_u *)shadow_0;
    } else {
        v19 = *(uint64_u *)sub_1413f10b0(a3) & 0xfffffffffffffffc;
        v18 = (struct s_14152dfc0_35 *)sub_1413c4fb0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a2 + 40) + 24) + 1560), v19 + 12, *(uint64_u *)v19 & 0x7fffffffffffffff);
        v18->f0x18_32 = v18->f0x18_32 + 1;
        *(ptr_u *)local_60 = v18;
        local_68 = 5;
        v18->f0x18_32 = v18->f0x18_32 + 1;
        v16 = (uint64_t)&local_68;
        v17 = v13 | 0x300;
    }
    sub_141522640(v5, a2, "font", v16) /* likely */;
    if ((v17 >> 10) & 1) {
        v17 = v17 & 0xfffffbff;
        if (local_48 >= 5) {
            sub_1414e77a0(&local_48);
        }
    }
    if ((v17 >> 9) & 1) {
        v17 = v17 & 0xfffffdff;
        if (local_68 >= 5) {
            sub_1414e77a0(&local_68);
        }
    }
    if ((v17 & 0x100) != 0) {
        v17 = v17 & 0xfffffeff;
        v20 = v18->f0x18_32;
        v18->f0x18_32 = v20 - 1;
        if (v20 == 1) {
            sub_1413c5580(v18);
        }
    }
    if ((a3->f0x42_8 & 1) == 0) {
        sub_1414d64f0(&local_48, &local_88, /*out rax*/ &v21);
        v22 = v17 | 0x1000;
    } else {
        v23 = a3->f0x38_32 & 0xffffff;
        local_68 = 3;
        *(double_u *)local_60 = (double)v23;
        v21 = (uint64_t)&local_68;
        v22 = v17 | 0x800;
    }
    sub_141522640(v5, a2, "color", v21) /* likely */;
    if ((v22 >> 12) & 1) {
        v22 = v22 & 0xffffefff;
        if (local_48 >= 5) {
            sub_1414e77a0(&local_48);
        }
    }
    if ((v22 >> 11) & 1) {
        v22 = v22 & 0xfffff7ff;
        if (local_68 >= 5) {
            sub_1414e77a0(&local_68);
        }
    }
    if (((a3->f0x42_8 >> 1) & 1) == 0) {
        sub_1414d64f0(&local_48, &local_88, /*out rax*/ &v24);
        v25 = v22 | 0x4000;
    } else {
        v26 = a3->f0x3c_16;
        local_68 = 3;
        *(uint64_u *)local_60 = v_fconvert32to64x2((uint64_t)v_sitof32x4((uint128_t)(uint32_t)(v26 / 20)));
        v24 = (uint64_t)&local_68;
        v25 = v22 | 0x2000;
    }
    sub_141522640(v5, a2, "letterSpacing", v24) /* likely */;
    if ((v25 >> 14) & 1) {
        v25 = v25 & 0xffffbfff;
        if (local_48 >= 5) {
            sub_1414e77a0(&local_48);
        }
    }
    if ((v25 >> 13) & 1) {
        v25 = v25 & 0xffffdfff;
        if (local_68 >= 5) {
            sub_1414e77a0(&local_68);
        }
    }
    if (a3->f0x42_8 >> 7 == 0) {
        sub_1414d64f0(&local_48, &local_88, /*out rax*/ &v27);
        v28 = v25 | 0x10000;
    } else {
        v29 = (a3->f0x40_8 >> 3) & 1;
        local_68 = 2;
        *(uint8_t *)local_60 = v29;
        v27 = (uint64_t)&local_68;
        v28 = v25 | 0x8000;
    }
    sub_141522640(v5, a2, "kerning", v27) /* likely */;
    if ((v28 >> 16) & 1) {
        v28 = v28 & 0xfffeffff;
        if (local_48 >= 5) {
            sub_1414e77a0(&local_48);
        }
    }
    if ((v28 >> 15) & 1) {
        v28 = v28 & 0xffff7fff;
        if (local_68 >= 5) {
            sub_1414e77a0(&local_68);
        }
    }
    if ((a3->f0x42_16 & 0x100) == 0) {
        sub_1414d64f0(&local_48, &local_88, /*out rax*/ &v30);
        v31 = v28 | 0x80000;
        v32 = *(ptr_u *)shadow_0;
    } else if (sub_141375930((void *)a3 + 24) == 0) {
        sub_1414d64f0(&local_48, &local_88, /*out rax*/ &v30);
        v31 = v28 | 0x80000;
        v32 = *(ptr_u *)shadow_0;
    } else {
        v33 = a3->f0x18_64 & 0xfffffffffffffffc;
        v32 = (struct s_14152dfc0_36 *)sub_1413c4fb0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a2 + 40) + 24) + 1560), v33 + 12, *(uint64_u *)v33 & 0x7fffffffffffffff);
        v32->f0x18_32 = v32->f0x18_32 + 1;
        *(ptr_u *)local_60 = v32;
        local_68 = 5;
        v32->f0x18_32 = v32->f0x18_32 + 1;
        v30 = (uint64_t)&local_68;
        v31 = v28 | 0x60000;
    }
    sub_141522640(v5, a2, "url", v30) /* likely */;
    if ((v31 >> 19) & 1) {
        v31 = v31 & 0xfff7ffff;
        if (local_48 >= 5) {
            sub_1414e77a0(&local_48);
        }
    }
    if ((v31 >> 18) & 1) {
        v31 = v31 & 0xfffbffff;
        if (local_68 >= 5) {
            sub_1414e77a0(&local_68);
        }
    }
    if ((v31 >> 17) & 1) {
        v31 = v31 & 0xfffdffff;
        v34 = v32->f0x18_32;
        v32->f0x18_32 = v34 - 1;
        if (v34 == 1) {
            sub_1413c5580(v32);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)a2 + 104) == 1) {
        if ((a3->f0x42_8 & 1) == 0) {
            sub_1414d64f0(&local_48, &local_88, /*out rax*/ &v35);
            v36 = v31 | 0x200000;
        } else {
            v37 = a3->f0x3b_8;
            local_68 = 3;
            *(double_u *)local_60 = as_f64((uint64_t)v_sitof32to64x2((uint64_t)v37)) * 100.0 / 255.0;
            v35 = (uint64_t)&local_68;
            v36 = v31 | 0x100000;
        }
        sub_141522640(v5, a2, "alpha", v35) /* likely */;
        if ((v36 >> 21) & 1) {
            v36 = v36 & 0xffdfffff;
            if (local_48 >= 5) {
                sub_1414e77a0(&local_48);
            }
        }
        if ((v36 >> 20) & 1) {
            if (local_68 >= 5) {
                sub_1414e77a0(&local_68);
            }
        }
    }
    if (local_88 >= 5) {
        sub_1414e77a0(&local_88);
    }
    return;
}
