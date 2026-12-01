/* sub_1418643c0 @ 0x1418643c0
 * 1152 bytes, 57 blocks, 294 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14186447d (indirect)
 *   0x1418644ab __chkstk
 *   0x1418644dc memcpy (import)
 *   0x141864512 (indirect)
 *   0x141864559 sub_141753c30
 *   0x141864592 sub_14174ee30
 *   0x1418645f5 sub_141753c30
 *   0x14186462b (indirect)
 *   0x1418646b4 sub_141753c30
 *   0x1418646ca sub_141865d50
 *   0x141864734 sub_141865d50
 *   0x14186479a (indirect)
 *   0x1418647c0 sub_141865260
 *   0x141864817 (indirect)
 *   0x141864821 __security_check_cookie
 * structure: 31 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423ab978 g_1423ab978 read 4
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i64@rax sub_1418643c0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418643c0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[16];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[204];
            uint64_t f0xe8_64; /* pointer */
            uint64_t f0xf0_64;
            uint64_t f0xf8_64;
            uint64_t f0x100_64;
            uint64_t f0x108_64;
            uint64_t f0x110_64;
            uint32_t f0x118_32;
            uint8_t _pad_0x11c[4];
            uint32_t f0x120_32;
            uint8_t _pad_0x124[4];
            uint64_t f0x128_64;
            uint64_t f0x130_64;
            uint64_t f0x138_64;
            uint64_t f0x140_64;
            uint64_t f0x148_64;
            uint8_t _pad_0x150[8];
            uint32_t f0x158_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[288];
            uint64_t f0x120_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418643c0_0) == 348, "");

struct s_1418643c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[8];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418643c0_32) == 88, "");

struct s_1418643c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418643c0_33) == 76, "");

struct s_1418643c0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[32];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[8];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[28];
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418643c0_34) == 113, "");

struct s_1418643c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1418643c0_36 * */
    uint64_t f0x10_64; /* struct s_1418643c0_36 * */
    uint8_t _pad_0x18[12];
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418643c0_35) == 37, "");

struct s_1418643c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418643c0_36) == 76, "");

struct s_141865d50_0; /* likely: accessed elsewhere (types.h) */

struct s_1418643c0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418643c0_37) == 84, "");

// 0x1418643c0 sub_1418643c0 (1152 bytes)
// likely: the result (heuristic)
uint64_t sub_1418643c0(struct s_1418643c0_0 *a1, uint8_t a2)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t v1, v4, v5, v6, v7, v9, v12, v17, v18, v19, v20, v22, v27, v31, v34, v36, v39;
    uint32_t v2, v10, v15, v23, v24, v28, v32, v33, v35;
    bool v3;
    void *v8, *v14, *v29, *v30, *v40;
    uint8_t v11, v16, v38;
    struct s_1418643c0_32 *v13;
    struct s_1418643c0_34 *v21;
    struct s_1418643c0_35 *v25;
    struct s_1418643c0_36 *v26;
    int64_t v37;
    uint8_t local_78[32];
    uint8_t local_58;
    uint8_t local_57;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    local_8 = rbp;
    local_10 = r12;
    local_18 = r13;
    local_20 = r14;
    local_28 = r15;
    shadow_0 = rbx;
    shadow_1 = rsi;
    shadow_2 = rdi;
    a1->f0x158_32 = a1->f0x158_32 + 1;
    a1->f0xf0_64 = a1->f0xe8_64;
    a1->f0x108_64 = a1->f0x100_64;
    a1->f0x128_64 = a1->f0x120_64;
    v1 = a1->f0x138_64;
    a1->f0x140_64 = v1;
    v2 = a1->f0x18_32;
    local_58 = a2;
    a1->f0x118_32 = 0;
    v3 = v2 == 0;
    if (v3) {
        return v1;
    }
    v4 = *(uint32_u *)&g_1423ab978;
    local_57 = 0;
    local_48 = v2;
    if ((uint64_t)v2 << 4 <= v4) {
        v5 = (uint64_t)v2 << 3;
        v6 = v5 + 15;
        if (v6 <= v5) {
            v6 = 0xffffffffffffff0;
        }
        __chkstk();
        v7 = (uint64_t)local_78 - (v6 & 0xfffffffffffffff0) + 32;
    } else {
        v8 = *(ptr_u *)&g_1425578d0;
        v7 = VCALL(v8, 2)(v8, (uint64_t)v2 << 3, 1) /* likely */;
        local_57 = 1;
    }
    v9 = a1->f0x0_64;
    v10 = a1->f0x18_32;
    local_40 = v7;
    if (v10 != 0) {
        memcpy(v7, v9, (uint64_t)v10 << 3) /* likely */;
    }
    if (!v3) {
        local_50 = v7;
        v11 = a2;
        v12 = v7;
        do {
            v13 = *(ptr_u *)v7;
            if (v13->f0x48_32 == a1->f0x158_32) goto continue_b52;
            if (v13->f0x54_32 == 0 || v13->f0x40_32 == 0) {
                if ((uint8_t)VCALL(v13, 7)(v13) /* likely */ == 0) goto continue_b52;
            }
            v14 = (void *)local_50;
            v15 = a1->f0x158_32;
            v12 = (v12 & 0xffffffffffffff00) | (uint8_t)(v11 == 0);
            v16 = 0;
            local_54 = v12;
            *(uint32_u *)(*(uint64_u *)v14 + 72) = v15;
            v17 = a1->f0x140_64;
            v18 = *(uint64_u *)v14;
            if (a1->f0x148_64 <= v17) {
                sub_141753c30((void *)a1 + 312, (uint32_t)(((int64_t)(v17 - a1->f0x138_64) >> 3 << 1) + 2));
            }
            *(uint64_u *)a1->f0x140_64 = v18;
            a1->f0x140_64 = a1->f0x140_64 + 8;
            v19 = a1->f0xf0_64 - a1->f0xe8_64;
            v20 = a1->f0x108_64;
            if (a1->f0x110_64 <= v20) {
                sub_14174ee30((void *)a1 + 256, (uint32_t)(((int64_t)(v20 - a1->f0x100_64) >> 2 << 1) + 2));
            }
            *(uint32_u *)a1->f0x108_64 = (uint32_t)(v19 >> 3);
            a1->f0x108_64 = a1->f0x108_64 + 4;
            while ((uint32_t)((a1->f0x140_64 - a1->f0x138_64) >> 3) != 0) {
                v21 = *(ptr_u *)(a1->f0x140_64 - 8);
                a1->f0x140_64 = a1->f0x140_64 - 8;
                if (v21->f0x70_8 != 0) {
                    v22 = a1->f0xf0_64;
                    if (a1->f0xf8_64 <= v22) {
                        sub_141753c30((void *)a1 + 232, (uint32_t)(((int64_t)(v22 - a1->f0xe8_64) >> 3 << 1) + 2));
                    }
                    *(ptr_u *)a1->f0xf0_64 = v21;
                    a1->f0xf0_64 = a1->f0xf0_64 + 8;
                    v21->f0x50_32 = (uint32_t)((a1->f0x108_64 - a1->f0x100_64) >> 2) - 1;
                }
                if ((uint8_t)v12 == 0) {
                    v23 = 0;
                } else {
                    local_54 = (uint8_t)VCALL(v21, 5)(v21) /* likely */ == 0 ? 0 : (uint32_t)(uint8_t)v12;
                    v23 = 0;
                }
                if (v16 == 0) {
                    v16 = v21->f0x4c_32 != 0 ? 1 : (uint32_t)v16;
                }
                if (v21->f0x40_32 == 0) goto continue_b39;
                v24 = v23;
                do {
                    v25 = *(ptr_u *)(v21->f0x18_64 + ((uint64_t)v24 << 3));
                    v26 = (struct s_1418643c0_36 *)v25->f0x8_64;
                    if ((void *)v26 == v21) {
                        v26 = (struct s_1418643c0_36 *)v25->f0x10_64;
                    }
                    if (v25->f0x24_8 == 0) goto continue_b38;
                    if (v26->f0x48_32 == a1->f0x158_32) goto continue_b38;
                    v27 = a1->f0x140_64;
                    if (a1->f0x148_64 <= v27) {
                        sub_141753c30((void *)a1 + 312, (uint32_t)(((int64_t)(v27 - a1->f0x138_64) >> 3 << 1) + 2));
                    }
                    *(ptr_u *)a1->f0x140_64 = v26;
                    a1->f0x140_64 = a1->f0x140_64 + 8;
                    sub_141865d50(v26, 1);
                    v26->f0x48_32 = a1->f0x158_32;
                continue_b38:
                    v28 = v24 + 1;
                    v24 = v28;
                } while (v24 < v21->f0x40_32);
            continue_b39:
                v12 = local_54;
            }
            v29 = (void *)a1->f0x108_64;
            if ((uint8_t)v12 == 0) {
                if ((uint32_t)((a1->f0xf0_64 - a1->f0xe8_64) >> 3) - *(uint32_u *)(v29 - 4) == 1) {
                    v30 = *(ptr_u *)local_50;
                    if ((uint8_t)VCALL(v30, 7)(v30) /* likely */ == 0) goto L_b45;
                }
                v31 = a1->f0x128_64;
                if (a1->f0x130_64 <= v31) {
                    sub_141865260((void *)a1 + 288, (uint32_t)(((uint64_t)((uint32_t)v31 - a1->f0x120_32) << 1) + 2));
                }
                *(uint8_t *)a1->f0x128_64 = v16;
                a1->f0x128_64 = a1->f0x128_64 + 1;
                v12 = (uint64_t)&a1->f0x120_32;
                v11 = local_58;
                goto continue_b52;
            }
            v32 = *(uint32_u *)(v29 - 4);
            if (v32 >= (uint32_t)((a1->f0xf0_64 - a1->f0xe8_64) >> 3)) {
                v12 = v32;
            } else {
                v33 = v32;
                do {
                    v34 = (uint64_t)v33 << 3;
                    sub_141865d50(*(uint64_u *)(v34 + a1->f0xe8_64), 0);
                    v35 = v33 + 1;
                    *(uint32_u *)(*(uint64_u *)(v34 + a1->f0xe8_64) + 80) = 0xffffffff;
                    v33 = v35;
                } while (v33 < (uint32_t)((a1->f0xf0_64 - a1->f0xe8_64) >> 3));
                v12 = v35;
            }
        L_b45:
            a1->f0xf0_64 = a1->f0xe8_64 + ((uint64_t)*(uint32_u *)(a1->f0x108_64 - 4) << 3);
            a1->f0x108_64 = a1->f0x108_64 - 4;
            v11 = local_58;
        continue_b52:
            v7 = local_50 + 8;
            v36 = local_48;
            local_48 = v36 - 1;
            local_50 = v7;
        } while (v36 != 1);
    }
    v37 = a1->f0x108_64 - a1->f0x100_64;
    v1 = v37 >> 2;
    v38 = local_57;
    a1->f0x118_32 = (uint32_t)((uint64_t)v37 >> 2);
    if (v38 != 0) {
        v39 = local_40;
        if (v39 != 0) {
            v40 = *(ptr_u *)&g_1425578d0;
            v1 = VCALL(v40, 5)(v40, v39) /* likely */;
        }
    }
    return v1;
}
