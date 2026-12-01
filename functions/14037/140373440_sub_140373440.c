/* sub_140373440 @ 0x140373440
 * 853 bytes, 41 blocks, 202 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140373485 sub_140550b30
 *   0x1403734c2 sub_1403a6150
 *   0x1403734ef (indirect)
 *   0x140373515 (indirect)
 *   0x14037355a __chkstk
 *   0x1403735ae memcpy (import)
 *   0x1403735cb memset (import)
 *   0x140373678 (indirect)
 *   0x1403736be sub_1403d5150
 *   0x1403736e5 (indirect)
 *   0x14037371f (indirect)
 *   0x140373745 memcpy (import)
 *   0x14037376a __security_check_cookie
 * structure: 25 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x141b62628 g_141b62628 stored
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423e788c g_1423e788c read|write 4
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a68418 slot 67, class_141a68688 slot 67, class_141a8a730 slot 67, class_141a8a9a8 slot 67, class_141a8acf0 slot 67, class_141a8afa0 slot 67, class_141a8b210 slot 67, class_141a8b488 slot 67, … (1631 in all)
 * vtable slots:
 *   slot 67 of 0x141a68418 vtable_141a68418 [code]
 *   slot 67 of 0x141a68688 vtable_141a68688 [code]
 *   slot 67 of 0x141a8a730 vtable_141a8a730 [code]
 *   slot 67 of 0x141a8a9a8 vtable_141a8a9a8 [code]
 *   slot 67 of 0x141a8acf0 vtable_141a8acf0 [code]
 *   slot 67 of 0x141a8afa0 vtable_141a8afa0 [code]
 *   slot 67 of 0x141a8b210 vtable_141a8b210 [code]
 *   slot 67 of 0x141a8b488 vtable_141a8b488 [code]
 *   slot 67 of 0x141a8b700 vtable_141a8b700 [code]
 *   slot 67 of 0x141a8b970 vtable_141a8b970 [code]
 *   slot 67 of 0x141a8bc00 vtable_141a8bc00 [code]
 *   slot 67 of 0x141a8c1a8 vtable_141a8c1a8 [code]
 *   slot 67 of 0x141a8c940 vtable_141a8c940 [code]
 *   slot 67 of 0x141b514a8 vtable_141b514a8 [code]
 *   slot 67 of 0x141b51718 vtable_141b51718 [code]
 *   slot 67 of 0x141b54748 vtable_141b54748 [code]
 * interface:
 *   signature: void sub_140373440(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b54748::vf78 at 0x14033d235, through class_141b54748::vf67
 * virtual caller (likely): class_141c2fab0::vf78 at 0x1405da146, through class_141c2fab0::vf67
 * virtual caller (likely): class_141c34138::vf86 at 0x1405f3379, through class_141c34138::vf67
 * virtual caller (likely): class_141c35520::vf86 at 0x1405f33ec, through class_141c35520::vf67
 * virtual caller (likely): class_141c36d18::vf86 at 0x1405f3598, through class_141c36d18::vf67
 * virtual caller (likely): class_141c38920::vf86 at 0x1405f368b, through class_141c38920::vf67
 * virtual caller (likely): class_141c35928::vf86 at 0x1405f3749, through class_141c35928::vf67
 * virtual caller (likely): class_141c35d38::vf86 at 0x1405f37c9, through class_141c35d38::vf67
 * virtual callers: 134 more (xrefs --function)
 */
struct s_140373440_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[76];
    uint64_t f0x88_64; /* struct s_140373440_33 * */
    uint32_t f0x90_32;
    uint8_t _pad_0x94[4];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[120];
    uint64_t f0x118_64; /* struct s_140373440_36 * */
    uint8_t _pad_0x120[16];
    uint32_t f0x130_32;
    uint8_t _pad_0x134[18];
    uint16_t f0x146_16;
    uint16_t f0x148_16;
    uint8_t _pad_0x14a[6];
    uint64_t f0x150_64; /* struct s_140373440_34 * */
    uint64_t f0x158_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140373440_1) == 352, "");

struct class_141b7eaa0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_140373440_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140373440_32) == 4, "");

struct class_141b72eb8; /* likely: a class, its layout is in types.h; fields used here: f0x58_32 */

struct s_140373440_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[96];
            uint64_t f0x60_64; /* struct s_140373440_33 * */
            uint8_t _pad_0x68[16];
            uint8_t f0x78_8;
            uint8_t _pad_0x79[31];
            uint32_t f0x98_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[120];
            uint64_t f0x78_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140373440_33) == 156, "");

struct s_140373440_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140373440_35 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_140373440_34 * */
    uint8_t _pad_0x68[48];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140373440_34) == 156, "");

struct s_140373440_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140373440_35) == 492, "");

struct s_140373440_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[28];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[12];
    uint64_t f0xa8_64; /* struct s_140373440_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140373440_36) == 176, "");

// 0x140373440 sub_140373440 (853 bytes)
// likely: that there is no result (heuristic)
void sub_140373440(struct class_141b7eaa0 *a1, struct s_140373440_1 *a2, uint64_t a3)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    struct s_140373440_32 *v1;
    uint32_t v2, v4, v12;
    struct class_141b72eb8 *v3;
    uint64_t v5, v6, v7, v8, v11, v13, v14, v15, v17;
    uint16_t v9;
    struct s_140373440_33 *v10;
    void *v16;
    struct s_140373440_34 *v18;
    struct s_140373440_36 *v19;
    int32_t v20;
    uint8_t local_98[32];
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint32_t local_40;
    uint8_t local_38[16];
    uint8_t local_28[8];
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    local_8 = rbp;
    local_10 = r14;
    local_18 = r15;
    shadow_0 = rbx;
    shadow_1 = rsi;
    shadow_2 = rdi;
    shadow_3 = r12;
    if ((uint32_t)sub_140550b30() == 0) {
        return;
    }
    if ((a2->f0x130_32 & 0x402) == 0) {
        return;
    }
    if (a2->f0x38_32 == -1) {
        v1 = (struct s_140373440_32 *)sub_1403a6150(local_28, u"<uninitialized>", 1);
    } else {
        v1 = (void *)a2 + 72;
    }
    v2 = v1->f0x0_32 - 300;
    if (v2 <= 31) {
        v3 = (struct class_141b72eb8 *)a1->f0x20_64;
        if (v3 != NULL) {
            if (!((v3->f0x58_32 >> (v2 & 0x1f)) & 1)) {
                return;
            }
        }
    }
    if ((uint32_t)a1->vt->vf14(a1) /* likely */ != 0) {
        return;
    }
    if ((a2->f0x130_32 & 0x400) != 0) {
        if ((uint32_t)a1->vt->vf71_Bytes(a1, a2, a3, 0) /* likely */ != 0) {
            return;
        }
    }
    *(uint32_u *)&g_1423e788c = *(uint32_u *)&g_1423e788c + 1;
    v4 = a2->f0x90_32;
    if (v4 != 0) {
        v5 = (uint64_t)(int32_t)(v4 + 7) & 0xfffffffffffffff8;
        v6 = v5 + 15;
        if (v6 <= v5) {
            v6 = 0xffffffffffffff0;
        }
        __chkstk();
        v7 = (uint64_t)local_98 - (v6 & 0xfffffffffffffff0);
        v8 = v7 + 32;
    } else {
        v8 = 0;
        v7 = (uint64_t)local_98;
    }
    local_70 = 1;
    local_68 = 1;
    local_78 = (uint64_t)&g_141b62628;
    local_60 = (uint64_t)a2;
    local_58 = (uint64_t)a1;
    local_50 = a2->f0x98_64;
    local_48 = v8;
    local_40 = 0;
    *(uint128_u *)local_38 = 0;
    memcpy(v8, a3, a2->f0x146_16) /* likely */;
    v9 = a2->f0x146_16;
    memset(v9 + local_48, 0, (int64_t)(int32_t)(a2->f0x90_32 - v9)) /* likely */;
    if ((a2->f0x130_32 & 0x404000) != 0) {
        v10 = (struct s_140373440_33 *)a2->f0x88_64;
        v11 = (uint64_t)&local_38[8];
        while (v10 != NULL) {
            v12 = v10->f0x78_64;
            if ((v12 & 0x480) != 128) break;
            v13 = (int32_t)v10->f0x98_32 + a3;
            if ((v12 >> 8) & 1) {
                v14 = v7 - 32;
                *(uint64_u *)(v7 + 8) = v13;
                *(ptr_u *)v7 = v10;
                v15 = *(uint64_u *)v11;
                if (v15 == 0) {
                    *(uint64_u *)v11 = v7;
                    v7 = v14;
                } else {
                    *(uint64_u *)(v15 + 16) = v7;
                    v7 = v14;
                    v11 = *(uint64_u *)v11 + 16;
                }
            }
            if ((v10->f0x78_8 & 0x10) != 0) {
                *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
                v16 = (void *)local_50;
                v17 = *(uint8_t *)v16;
                local_50 = (uint64_t)v16 + 1;
                ((fn_t)*(uint64_u *)(g_1423de7b0 + (v17 << 3)))(a1, &local_78, v13) /* likely */;
            }
            v10 = (struct s_140373440_33 *)v10->f0x60_64;
        }
    }
    v18 = (struct s_140373440_34 *)a2->f0x150_64;
    while (v18 != NULL) {
        if ((*(uint32_u *)(v18->f0x50_64 + 488) & 0x100000) != 0) {
            sub_1403d5150(v18, (int32_t)v18->f0x98_32 + local_48) /* likely */;
        }
        v18 = (struct s_140373440_34 *)v18->f0x60_64;
    }
    ((fn_t)a2->f0x158_64)(a1, &local_78, a2->f0x148_16 + a3) /* likely */;
    v19 = (struct s_140373440_36 *)a2->f0x118_64;
    while (v19 != NULL) {
        v20 = v19->f0x98_32;
        if (v20 < a2->f0x146_16) {
            if (!((v19->f0x78_32 >> 8) & 1)) {
                memcpy(v20 + a3, local_48 + v20, (int64_t)(int32_t)(v19->f0x74_32 * v19->f0x70_32)) /* likely */;
            }
        } else {
            VCALL(v19, 98)(v19, v20 + local_48) /* likely */;
        }
        v19 = (struct s_140373440_36 *)v19->f0xa8_64;
    }
    *(uint32_u *)&g_1423e788c = *(uint32_u *)&g_1423e788c - 1;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    return;
}
