/* sub_1417e8f10 @ 0x1417e8f10
 * 798 bytes, 40 blocks, 220 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417e8f5f TlsGetValue (import)
 *   0x1417e8f70 sub_14180d7e0
 *   0x1417e904b sub_141859290
 *   0x1417e9076 __chkstk
 *   0x1417e9089 sub_1418592b0
 *   0x1417e918f sub_141859290
 *   0x1417e91b6 __chkstk
 *   0x1417e91c9 sub_1418592b0
 *   0x1417e920f __security_check_cookie
 * structure: 18 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_14207d4d0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_1417e8f10(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x518_64, f0x5d0_64 */

struct s_1417e8f10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint32_t f0x150_32;
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e8f10_32) == 344, "");

struct s_1417e8f10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e8f10_33) == 132, "");

struct s_1417e8f10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[72];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e8f10_34) == 104, "");

struct s_1417e8f10_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e8f10_35) == 36, "");

struct s_1417e8f10_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e8f10_36) == 52, "");

struct s_1417e8f10_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e8f10_37) == 52, "");

struct s_1417e8f10_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e8f10_38) == 52, "");

struct s_1417e8f10_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e8f10_39) == 36, "");

// 0x1417e8f10 sub_1417e8f10 (798 bytes)
// likely: the result (heuristic)
uint64_t sub_1417e8f10(struct class_14207d4d0 *this)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    struct s_1417e8f10_32 *v1;
    struct s_1417e8f10_33 *v2;
    uint32_t v3, v4, v7, v10, v14, v18, v19, v21, v23, v29;
    struct s_1417e8f10_34 *v5;
    struct s_1417e8f10_35 *v6;
    struct s_1417e8f10_36 *v8;
    struct s_1417e8f10_37 *v9;
    uint64_t v11, v12, v13, v15, v16, v24, v25, v26, v27, v28;
    struct s_1417e8f10_38 *v17;
    struct s_1417e8f10_39 *v20;
    void *v22;
    uint8_t local_58[32];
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
    v1 = (struct s_1417e8f10_32 *)this->f0x5d0_64;
    v2 = (struct s_1417e8f10_33 *)this->f0x518_64;
    v3 = v1->f0x150_32;
    v4 = v1->f0x154_32;
    v5 = (struct s_1417e8f10_34 *)TlsGetValue(v2->f0x80_32) /* likely */;
    if (v5 == NULL) {
        v5 = (struct s_1417e8f10_34 *)sub_14180d7e0(v2, __noarg, __noarg, __noarg) /* likely */;
    }
    if ((uint32_t)((int64_t)(v5->f0x10_64 - v5->f0x8_64) / 56) - 1 < 2) {
        v6 = NULL;
    } else {
        v6 = (struct s_1417e8f10_35 *)(v5->f0x60_64 + 56);
    }
    v7 = v6->f0x20_32 + 1;
    if ((uint32_t)((int64_t)(v5->f0x10_64 - v5->f0x8_64) / 56) - 1 < 45) {
        v8 = NULL;
    } else {
        v8 = (struct s_1417e8f10_36 *)(v5->f0x60_64 + 2464);
    }
    v8->f0xc_32 = v8->f0xc_32 + 1;
    v8->f0x30_32 = 0x8000;
    v8->f0x20_32 = 1;
    v8->f0x8_32 = 0;
    if ((uint32_t)((int64_t)(v5->f0x10_64 - v5->f0x8_64) / 56) - 1 < 46) {
        v9 = NULL;
    } else {
        v9 = (struct s_1417e8f10_37 *)(v5->f0x60_64 + 2520);
    }
    v9->f0xc_32 = v9->f0xc_32 + 1;
    v9->f0x30_32 = 0x8000;
    v9->f0x20_32 = v7;
    v9->f0x8_32 = 1;
    v10 = (uint32_t)sub_141859290(v3);
    v11 = (uint64_t)v10 << 4;
    v12 = v11 + 15;
    if (v12 <= v11) {
        v12 = 0xffffffffffffff0;
    }
    __chkstk();
    v13 = (uint64_t)local_58 - (v12 & 0xfffffffffffffff0);
    sub_1418592b0(v3, v13 + 32) /* likely */;
    if (v10 != 0) {
        v14 = 46;
        v15 = v13 + 40;
        v16 = v10;
        do {
            if (v14 >= (uint32_t)((int64_t)(v5->f0x10_64 - v5->f0x8_64) / 56) - 1) {
                v17 = NULL;
            } else {
                v17 = (struct s_1417e8f10_38 *)((uint64_t)v14 * 56 + v5->f0x60_64);
            }
            v17->f0xc_32 = v17->f0xc_32 + 1;
            v17->f0x30_32 = v14 + 0x8000;
            v17->f0x10_64 = v17->f0x10_64 + *(uint32_u *)v15;
            v18 = *(uint32_u *)(v15 + 4);
            if (v18 > 0xfffffffe) {
                v19 = 45;
            } else {
                v19 = v18 + 46;
            }
            if (v19 >= (uint32_t)((int64_t)(v5->f0x10_64 - v5->f0x8_64) / 56) - 1) {
                v20 = NULL;
            } else {
                v20 = (struct s_1417e8f10_39 *)((uint64_t)v19 * 56 + v5->f0x60_64);
            }
            v21 = v20->f0x20_32 + 1;
            v17->f0x8_32 = v19;
            v17->f0x20_32 = v21;
            v20->f0x18_64 = v20->f0x18_64 + *(uint32_u *)v15;
            if (v19 != 45) goto continue_1417e917e;
            v20->f0x10_64 = v20->f0x10_64 + *(uint32_u *)v15;
            v22 = *(ptr_u *)(v15 - 8);
            if (*(uint8_t *)v22 == 80 && *(uint8_t *)(v22 + 1) == 88 && *(uint8_t *)(v22 + 2) == 83) {
                v8->f0x10_64 = v8->f0x10_64 + *(uint32_u *)v15;
            }
        continue_1417e917e:
            v14 = v14 + 1;
            v15 = v15 + 16;
            v16 = v16 - 1;
        } while (v16 != 0);
    }
    v23 = (uint32_t)sub_141859290(v4);
    v24 = (uint64_t)v23 << 4;
    v25 = v24 + 15;
    if (v25 <= v24) {
        v25 = 0xffffffffffffff0;
    }
    __chkstk();
    v26 = v13 - (v25 & 0xfffffffffffffff0) + 32;
    v27 = sub_1418592b0(v4, v26) /* likely */;
    if (v23 == 0) {
        return v27;
    }
    v28 = v23;
    do {
        v29 = *(uint32_u *)(v26 + 12);
        if (v29 <= 0xfffffffe) {
            if (v29 != -1) {
                v27 = v29 + 46;
                goto continue_b38;
            }
        }
        v27 = *(uint64_u *)v26;
        if (*(uint8_t *)v27 == 80 && *(uint8_t *)(v27 + 1) == 88 && *(uint8_t *)(v27 + 2) == 83) {
            v27 = *(uint32_u *)(v26 + 8);
            v8->f0x10_64 = v8->f0x10_64 + v27;
        }
    continue_b38:
        v26 = v26 + 16;
        v28 = v28 - 1;
    } while (v28 != 0);
    return v27;
}
