/* sub_140359db0 @ 0x140359db0
 * 684 bytes, 30 blocks, 189 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140359e17 (indirect)
 *   0x140359ea3 __chkstk
 *   0x140359ebc memset (import)
 *   0x140359ee4 (indirect)
 *   0x140359f0f (indirect)
 *   0x140359f3b (indirect)
 *   0x140359f5e (indirect)
 *   0x140359f95 memmove (import)
 *   0x140359fa6 sub_1402d7bd0
 *   0x140359fcb sub_140324c10
 *   0x140359ff9 (indirect)
 *   0x14035a01e sub_1403b19b0
 *   0x14035a03d __security_check_cookie
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423b0da0 g_1423b0da0 read|write 8
 *   0x1423b0dd0 g_1423b0dd0 read 8
 *   0x1423b0dd8 g_1423b0dd8 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140359db0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140359db0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_140359db0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140359db0_1) == 48, "");

struct s_140359db0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140359db0_32) == 2, "");

struct s_140359db0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140359db0_34 * */
    uint8_t _pad_0x58[112];
    uint64_t f0xc8_64; /* struct s_140359db0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140359db0_33) == 208, "");

struct s_140359db0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140359db0_34) == 492, "");

struct s_140359db0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140359db0_35) == 16, "");

struct s_140359db0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[108];
    uint32_t f0x74_32;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140359db0_36) == 124, "");

struct s_1403b19b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b19b0_1; /* likely: accessed elsewhere (types.h) */

// 0x140359db0 sub_140359db0 (684 bytes)
// likely: that there is no result (heuristic)
void sub_140359db0(uint64_t a1, struct s_140359db0_1 *a2, void *a3)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    struct s_140359db0_32 *v1, *v4, *v6, *v13, *v15;
    uint64_t v2, v10, v11, v12, v14, v16, v21;
    struct s_140359db0_33 *v3;
    struct s_140359db0_35 *v5;
    uint32_t v7, v18, v19;
    struct s_140359db0_36 *v8;
    int32_t v9, v17, v20, v22;
    struct s_1403b19b0_0 *v23;
    uint8_t local_78[32];
    uint64_t local_58;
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
    *(uint64_u *)&g_1423b0dd8 = a1;
    local_48 = (uint64_t)a3;
    *(uint64_u *)&g_1423b0da0 = 0;
    v1 = (struct s_140359db0_32 *)a2->f0x28_64;
    v2 = v1->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v1->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a1, a2, 0) /* likely */;
    v3 = *(ptr_u *)&g_1423b0da0;
    local_50 = (uint64_t)v3;
    if (v3 == NULL || (*(uint32_u *)(v3->f0x50_64 + 488) & 0x200000) == 0) {
        local_50 = 0;
        v3 = NULL;
    }
    v4 = (struct s_140359db0_32 *)a2->f0x28_64;
    v5 = *(ptr_u *)&g_1423b0dd0;
    local_40 = *(uint64_u *)&g_1423b0dd8;
    v6 = (void *)v4 + 2;
    if (v5 == NULL) {
        a2->f0x28_64 = (uint64_t)v6 + v4->f0x0_16;
        v7 = 0xffffffff;
    } else {
        a2->f0x28_64 = (uint64_t)v6;
        v8 = (struct s_140359db0_36 *)v3->f0xc8_64;
        v9 = v8->f0x74_32;
        if (v9 != 0) {
            v10 = (uint64_t)(v9 + 7) & 0xfffffffffffffff8;
            v11 = v10 + 15;
            if (v11 <= v10) {
                v11 = 0xffffffffffffff0;
            }
            __chkstk();
            v12 = (uint64_t)local_78 - (v11 & 0xfffffffffffffff0) + 32;
        } else {
            v12 = 0;
        }
        local_58 = v12;
        memset(v12, 0, (int64_t)v9) /* likely */;
        v13 = (struct s_140359db0_32 *)a2->f0x28_64;
        v14 = v13->f0x0_8;
        a2->f0x28_64 = (uint64_t)&v13->f0x1_8;
        ((fn_t)*(uint64_u *)(g_1423de7b0 + (v14 << 3)))(a2->f0x20_64, a2, v12) /* likely */;
        v15 = (struct s_140359db0_32 *)a2->f0x28_64;
        a2->f0x28_64 = (uint64_t)&v15->f0x1_8;
        if (v15->f0x1_8 == 65) {
            v16 = a2->f0x20_64;
            a2->f0x28_64 = (uint64_t)v15 + 2;
            ((fn_t)*(uint64_u *)&g_1423de9b8)(v16, a2, 0) /* likely */;
        }
        if ((int32_t)v5->f0x8_32 < 1) {
            v7 = 0xffffffff;
        } else {
            v17 = 0;
            v7 = 0xffffffff;
            do {
                if ((uint32_t)VCALL(v8, 86)(v8, v12, (int32_t)(v17 * v8->f0x74_32) + v5->f0x0_64, 0) /* likely */ == 0) goto continue_b21;
                VCALL(v8, 98)(v8, (int32_t)(v17 * v8->f0x74_32) + v5->f0x0_64) /* likely */;
                v18 = v8->f0x74_32;
                v19 = v5->f0x8_32 + ~v17;
                if (v19 != 0) {
                    memmove((int32_t)(v17 * v18) + v5->f0x0_64, (int32_t)((v17 + 1) * v18) + v5->f0x0_64, (int64_t)(int32_t)(v19 * v18)) /* likely */;
                }
                v5->f0x8_32 = v5->f0x8_32 - 1;
                v20 = (uint32_t)sub_1402d7bd0(v5->f0x8_32, v5->f0xc_32, v18);
                if ((uint32_t)v20 != v5->f0xc_32) {
                    v21 = v5->f0x0_64;
                    v5->f0xc_32 = v20;
                    if (v21 != 0 || v20 >= 1) {
                        v5->f0x0_64 = sub_140324c10(v21, v20 * v18, 8) /* likely */;
                    }
                }
                v12 = local_58;
                v7 = v17;
                v17 = v17 - 1;
            continue_b21:
                v22 = v17 + 1;
                v17 = v22;
            } while (v17 < (int32_t)v5->f0x8_32);
            a3 = (void *)local_48;
        }
        if ((v8->f0x78_32 >> 22) & 1) {
            VCALL(v8, 98)(v8, v12) /* likely */;
        }
        if (v7 != -1) {
            v23 = (struct s_1403b19b0_0 *)local_40;
            if (v23 != NULL) {
                sub_1403b19b0(v23, local_50, 0xffffffff);
            }
        }
    }
    *(uint32_u *)a3 = v7;
    return;
}
