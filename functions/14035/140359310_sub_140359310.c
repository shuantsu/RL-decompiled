/* sub_140359310 @ 0x140359310
 * 779 bytes, 40 blocks, 209 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14035937c (indirect)
 *   0x1403593f8 (indirect)
 *   0x140359449 sub_14036bb80
 *   0x140359482 __chkstk
 *   0x140359497 memset (import)
 *   0x1403594b8 (indirect)
 *   0x1403594e3 (indirect)
 *   0x14035956f (indirect)
 *   0x1403595b9 (indirect)
 *   0x1403595fc __security_check_cookie
 * structure: 19 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423b0da0 g_1423b0da0 read|write 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140359310(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140359310_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_140359310_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140359310_1) == 48, "");

struct s_140359310_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t _pad_0x2[1];
            uint8_t f0x3_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1];
            uint16_t f0x1_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140359310_32) == 4, "");

struct s_140359310_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140359310_34 * */
    uint8_t _pad_0x58[112];
    uint64_t f0xc8_64; /* struct s_140359310_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140359310_33) == 208, "");

struct s_140359310_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140359310_34) == 492, "");

struct s_140359310_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140359310_36 * */
    uint8_t _pad_0x58[28];
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[76];
    uint64_t f0xc8_64; /* struct s_14036bb80_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140359310_35) == 208, "");

struct s_140359310_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140359310_36) == 492, "");

struct s_14036bb80_0; /* likely: accessed elsewhere (types.h) */

struct s_140359310_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140359310_38 * */
    uint8_t _pad_0x58[24];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t _pad_0x78[32];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[44];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140359310_37) == 204, "");

struct s_140359310_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140359310_38) == 492, "");

struct s_140359310_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140359310_39) == 12, "");

// 0x140359310 sub_140359310 (779 bytes)
// likely: that there is no result (heuristic)
void sub_140359310(uint64_t a1, struct s_140359310_1 *a2, void *a3)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    struct s_140359310_32 *v1, *v3, *v17, *v19;
    uint64_t v2, v5, v7, v8, v14, v15, v16, v18, v20, v24;
    uint8_t v4;
    struct s_140359310_33 *v6;
    struct s_140359310_35 *v9;
    bool v10;
    struct s_14036bb80_0 *v11;
    struct s_140359310_37 *v12;
    int32_t v13, v23, v25, v26, v27;
    struct s_140359310_39 *v21;
    uint32_t v22;
    void *v28;
    uint8_t local_78[32];
    uint8_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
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
    *(uint64_u *)&g_1423b0dd8 = a1;
    local_38 = (uint64_t)a3;
    *(uint64_u *)&g_1423b0da0 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (struct s_140359310_32 *)a2->f0x28_64;
    v2 = v1->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v1->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a1, a2, 0) /* likely */;
    v3 = (struct s_140359310_32 *)a2->f0x28_64;
    v4 = v3->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v3->f0x1_8;
    v5 = *(uint64_u *)&g_1423b0dd0;
    local_58 = v4;
    if (v5 == 0) {
        a2->f0x28_64 = (uint64_t)&v3->f0x3_8 + v3->f0x1_16;
        *(uint32_u *)a3 = v4 != 0 ? (uint32_t)0 : 0xffffffff;
    } else {
        a2->f0x28_64 = (uint64_t)&v3->f0x3_8;
        v6 = *(ptr_u *)&g_1423b0da0;
        local_50 = (uint64_t)v6;
        if (v6 == NULL || (*(uint32_u *)(v6->f0x50_64 + 488) & 0x200000) == 0) {
            local_50 = 0;
            v6 = NULL;
        }
        v7 = *(uint64_u *)&g_1423b0dd0;
        local_48 = 0;
        v8 = v3->f0x3_8;
        local_40 = v7;
        a2->f0x28_64 = (uint64_t)v3 + 4;
        ((fn_t)*(uint64_u *)(g_1423de7b0 + (v8 << 3)))(a2->f0x20_64, a2, &local_48) /* likely */;
        v9 = (struct s_140359310_35 *)v6->f0xc8_64;
        v10 = v9 == NULL;
        if (v10) {
            v11 = NULL;
            v9 = NULL;
        } else if ((*(uint32_u *)(v9->f0x50_64 + 488) & 0x10000) == 0) {
            if (v10) {
                v11 = NULL;
                v9 = NULL;
            } else if ((*(uint32_u *)(v9->f0x50_64 + 488) & 0x100000) == 0) {
                v11 = NULL;
                v9 = NULL;
            } else {
                v11 = (struct s_14036bb80_0 *)v9->f0xc8_64;
                v9 = NULL;
            }
        } else {
            v11 = (struct s_14036bb80_0 *)v9->f0xc8_64;
        }
        v12 = (struct s_140359310_37 *)sub_14036bb80(v11, local_48);
        v13 = v12->f0x74_32 * v12->f0x70_32;
        if (v13 != 0) {
            v14 = (uint64_t)(v13 + 7) & 0xfffffffffffffff8;
            v15 = v14 + 15;
            if (v15 <= v14) {
                v15 = 0xffffffffffffff0;
            }
            __chkstk();
            v16 = (uint64_t)local_78 - (v15 & 0xfffffffffffffff0) + 32;
        } else {
            v16 = 0;
        }
        memset(v16, 0, (int64_t)v13) /* likely */;
        v17 = (struct s_140359310_32 *)a2->f0x28_64;
        v18 = v17->f0x0_8;
        a2->f0x28_64 = (uint64_t)&v17->f0x1_8;
        ((fn_t)*(uint64_u *)(g_1423de7b0 + (v18 << 3)))(a2->f0x20_64, a2, v16) /* likely */;
        v19 = (struct s_140359310_32 *)a2->f0x28_64;
        a2->f0x28_64 = (uint64_t)&v19->f0x1_8;
        if (v19->f0x1_8 == 65) {
            v20 = a2->f0x20_64;
            a2->f0x28_64 = (uint64_t)v19 + 2;
            ((fn_t)*(uint64_u *)&g_1423de9b8)(v20, a2, 0) /* likely */;
        }
        if ((*(uint32_u *)(v12->f0x50_64 + 488) & 0x20000) != 0 && *(uint32_u *)v16 != 0) {
            *(uint32_u *)v16 = v12->f0xc8_32;
        }
        v21 = (struct s_140359310_39 *)local_40;
        if ((int32_t)v21->f0x8_32 < 1) {
            v22 = 0xffffffff;
        } else {
            v23 = 0;
            do {
                v24 = (int32_t)(v23 * *(uint32_u *)(v6->f0xc8_64 + 116)) + v21->f0x0_64;
                if (v9 != NULL) {
                    v24 = *(uint64_u *)v24;
                    if (v24 == 0) goto continue_b31;
                }
                if ((int32_t)v12->f0x70_32 >= 1) {
                    v25 = 0;
                    do {
                        if ((uint32_t)VCALL(v12, 86)(v12, (int32_t)(v25 * v12->f0x74_32) + v16, (int32_t)v12->f0x98_32 + v24, 0) /* likely */ == 0) {
                            v21 = (struct s_140359310_39 *)local_40;
                            goto continue_b31;
                        }
                        v26 = v25 + 1;
                        v25 = v26;
                    } while (v25 < (int32_t)v12->f0x70_32);
                }
                v6 = (struct s_140359310_33 *)local_50;
                v22 = v23;
                goto L_b33;
            continue_b31:
                v6 = (struct s_140359310_33 *)local_50;
                v27 = v23 + 1;
                v23 = v27;
            } while (v23 < (int32_t)v21->f0x8_32);
            v22 = 0xffffffff;
        }
    L_b33:
        if ((*(uint32_u *)(v6->f0xc8_64 + 120) >> 22) & 1) {
            VCALL(v12, 98)(v12, v16) /* likely */;
        }
        v28 = (void *)local_38;
        if (local_58 == 0) {
            *(uint32_u *)v28 = v22;
        } else {
            *(uint32_u *)v28 = v22 != -1;
        }
    }
    return;
}
