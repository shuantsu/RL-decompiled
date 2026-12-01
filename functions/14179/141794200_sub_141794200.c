/* sub_141794200 @ 0x141794200
 * 774 bytes, 36 blocks, 192 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141794268 __chkstk
 *   0x14179427d memset (import)
 *   0x14179433a sub_14178c890
 *   0x1417944e0 __security_check_cookie
 * structure: 20 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i8@rax sub_141794200(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141794200_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141794200_3) == 16, "");

struct s_141794200_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[20];
            uint32_t f0x20_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141794200_0) == 36, "");

struct s_141794200_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141794200_32) == 24, "");

struct s_141794200_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141794200_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141794200_33) == 40, "");

// 0x141794200 sub_141794200 (774 bytes)
// likely: the result (heuristic)
int8_t sub_141794200(struct s_141794200_0 *a1, uint64_t a2, void *a3, struct s_141794200_3 *a4)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint128_t xmm6; // = xmm6 at entry
    uint32_t v1, v2, v6, v9, v15, v23, v26, v27, v28;
    uint64_t v3, v4, v8, v10, v11, v13, v20;
    void *v5, *v12, *v16, *v17, *v19, *v21, *v22, *v24, *v25, *v35, *v36;
    struct s_141794200_33 *v7;
    struct s_141794200_32 *v14;
    uint128_t v18;
    float v29, v30, v31, v32, v33, v34, v37, v38, v39, v40, v41, v42;
    uint8_t local_88[32];
    uint8_t local_68[8];
    uint32_t local_60;
    uint8_t local_58[8];
    uint32_t local_50;
    uint128_t local_38;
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
    local_38 = xmm6;
    v1 = a4->f0x4_32;
    if (v1 == 0) {
        return 1;
    }
    v2 = a1->f0x20_32;
    v3 = (uint64_t)v2 + 15;
    if (v3 <= v2) {
        v3 = 0xffffffffffffff0;
    }
    __chkstk();
    v4 = (uint64_t)local_88 - (v3 & 0xfffffffffffffff0) + 32;
    memset(v4, 0, v2) /* likely */;
    v5 = (void *)a4->f0x8_64;
    v6 = v1;
    do {
        v7 = (struct s_141794200_33 *)((uint64_t)*(uint32_u *)v5 * 56 + a1->f0x8_64);
        if (v7 == NULL) goto continue_b8;
        do {
            v8 = ((uint32_t)(uint64_t)v7 - a1->f0x8_32) / 56 + v4;
            if (*(uint8_t *)v8 != 0) break;
            *(uint8_t *)v8 = 1;
            v7 = (struct s_141794200_33 *)v7->f0x20_64;
        } while (v7 != NULL);
    continue_b8:
        v5 = v5 + 4;
        v6 = v6 - 1;
    } while (v6 != 0);
    if (v2 == 0) {
        return 1;
    }
    v9 = v2;
    v10 = v4 + v2;
    v11 = (uint64_t)v2 * 56;
    do {
        v10 = v10 - 1;
        v11 = v11 - 56;
        if (*(uint8_t *)v10 == 0) goto continue_b34;
        v12 = (void *)(v11 + a1->f0x8_64);
        v13 = *(uint64_u *)(v12 + 24) & 0xfffffffffffffffe;
        if (v13 != 0) {
            v14 = (struct s_141794200_32 *)(v13 == 0 ? 0 : v13 + 56);
            *(float_u *)v12 = f32_min_x86(v14->f0x0_f32, *(float_u *)v13);
            *(float_u *)(v12 + 4) = f32_min_x86(v14->f0x4_f32, *(float_u *)(v13 + 4));
            *(float_u *)(v12 + 8) = f32_min_x86(v14->f0x8_f32, *(float_u *)(v13 + 8));
            *(float_u *)(v12 + 12) = f32_max_x86(v14->f0xc_f32, *(float_u *)(v13 + 12));
            *(float_u *)(v12 + 16) = f32_max_x86(v14->f0x10_f32, *(float_u *)(v13 + 16));
            *(float_u *)(v12 + 20) = f32_max_x86(v14->f0x14_f32, *(float_u *)(v13 + 20));
        } else {
            v15 = *(uint32_u *)(v12 + 48);
            v16 = *(ptr_u *)(v12 + 40);
            if (v15 != 0) {
                v17 = a3 + (uint64_t)*(uint32_u *)v16 * 24;
                v18 = *(uint128_u *)v17;
                *(uint128_u *)v12 = v18;
                *(uint64_u *)(v12 + 16) = *(uint64_u *)(v17 + 16);
                if (v15 < 2) goto continue_b34;
                v19 = v12 + 12;
                v20 = *(uint64_u *)v19;
                v21 = v16 + ((uint64_t)v15 << 2);
                v22 = v12 + 8;
                v23 = *(uint32_u *)v22;
                v24 = v16 + 4;
                v25 = v12 + 20;
                v26 = *(uint32_u *)v25;
                *(uint64_u *)local_68 = v18;
                local_60 = v23;
                *(uint64_u *)local_58 = v20;
                local_50 = v26;
                if (v24 == v21) {
                    v27 = v23;
                    v28 = v26;
                } else {
                    v29 = *(float_u *)local_68;
                    v30 = *(float_u *)&local_68[4];
                    v31 = as_f32(local_60);
                    v32 = *(float_u *)local_58;
                    v33 = *(float_u *)&local_58[4];
                    v34 = as_f32(local_50);
                    do {
                        v35 = v24 + 4;
                        v36 = a3 + (uint64_t)*(uint32_u *)v24 * 24;
                        v37 = *(float_u *)v36;
                        if (!(v37 >= v29)) {
                            v29 = v37;
                        }
                        v38 = *(float_u *)(v36 + 4);
                        if (!(v38 >= v30)) {
                            v30 = v38;
                        }
                        v39 = *(float_u *)(v36 + 8);
                        if (!(v39 >= v31)) {
                            v31 = v39;
                        }
                        v40 = *(float_u *)(v36 + 12);
                        if (v40 > v32) {
                            v32 = v40;
                        }
                        v41 = *(float_u *)(v36 + 16);
                        if (v41 > v33) {
                            v33 = v41;
                        }
                        v42 = *(float_u *)(v36 + 20);
                        if (v42 > v34) {
                            v34 = v42;
                        }
                        v24 = v35;
                    } while (v24 != v21);
                    local_50 = as_u32(v34);
                    v28 = local_50;
                    local_60 = as_u32(v31);
                    v27 = local_60;
                    *(float_u *)&local_68[4] = v30;
                    *(float_u *)&local_58[4] = v33;
                    *(float_u *)local_58 = v32;
                    v20 = *(uint64_u *)local_58;
                    *(float_u *)local_68 = v29;
                    v18 = *(uint64_u *)local_68;
                }
                *(uint64_u *)v12 = v18;
                *(uint64_u *)v19 = v20;
                *(uint32_u *)v22 = v27;
                *(uint32_u *)v25 = v28;
            } else {
                sub_14178c890(v12);
            }
        }
    continue_b34:
        v9 = v9 - 1;
    } while (v9 != 0);
    return 1;
}
