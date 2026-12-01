/* sub_140359ac0 @ 0x140359ac0
 * 743 bytes, 29 blocks, 197 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140359b24 (indirect)
 *   0x140359b94 (indirect)
 *   0x140359bc0 __chkstk
 *   0x140359bd5 memset (import)
 *   0x140359bff (indirect)
 *   0x140359c2a (indirect)
 *   0x140359c61 sub_140324c10
 *   0x140359c82 memcpy (import)
 *   0x140359c91 sub_1403c4d50
 *   0x140359cbe sub_1403963c0
 *   0x140359cd5 sub_140324820
 *   0x140359cfe sub_140372730
 *   0x140359d29 (indirect)
 *   0x140359d43 (indirect)
 *   0x140359d64 sub_1403b19b0
 *   0x140359d88 __security_check_cookie
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141b5fe20 u"Attempt to insert an element at %i an %i-element array '%s'"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b0da0 g_1423b0da0 read|write 8
 *   0x1423b0dd0 g_1423b0dd0 read 8
 *   0x1423b0dd8 g_1423b0dd8 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140359ac0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140359ac0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_140359ac0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140359ac0_1) == 48, "");

struct s_140359ac0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t f0x2_8;
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140359ac0_32) == 3, "");

struct s_140359ac0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64; /* struct s_140359ac0_34 * */
    uint8_t _pad_0x58[112];
    uint64_t f0xc8_64; /* struct s_140359ac0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140359ac0_33) == 208, "");

struct s_140359ac0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140359ac0_34) == 492, "");

struct s_140359ac0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140359ac0_35) == 12, "");

struct s_1403b19b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140359ac0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[108];
    uint32_t f0x74_32;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140359ac0_36) == 124, "");

// 0x140359ac0 sub_140359ac0 (743 bytes)
// likely: that there is no result (heuristic)
void sub_140359ac0(uint64_t a1, struct s_140359ac0_1 *a2, void *a3)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    struct s_140359ac0_32 *v1, *v6, *v14, *v16;
    uint64_t v2, v8, v10, v11, v12, v13, v19, v21, v22, v25, v26;
    struct s_140359ac0_33 *v3;
    struct s_140359ac0_35 *v4;
    struct s_1403b19b0_0 *v5;
    struct s_140359ac0_36 *v7;
    int32_t v9, v17, v20, v23, v24;
    uint8_t v15;
    uint32_t v18;
    void *v27;
    uint8_t local_78[48];
    uint32_t local_48;
    uint64_t local_40;
    uint8_t local_38[8];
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
    *(uint64_u *)&g_1423b0da0 = 0;
    *(uint64_u *)&g_1423b0dd8 = a1;
    v1 = (struct s_140359ac0_32 *)a2->f0x28_64;
    v2 = v1->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v1->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a1, a2, 0) /* likely */;
    v3 = *(ptr_u *)&g_1423b0da0;
    if (v3 == NULL || (*(uint32_u *)(v3->f0x50_64 + 488) & 0x200000) == 0) {
        v3 = NULL;
    }
    v4 = *(ptr_u *)&g_1423b0dd0;
    v5 = *(ptr_u *)&g_1423b0dd8;
    v6 = (struct s_140359ac0_32 *)a2->f0x28_64;
    if (v4 == NULL) {
        a2->f0x28_64 = (uint64_t)&v6->f0x2_8 + v6->f0x0_16;
        *(uint32_u *)a3 = 0xffffffff;
    } else {
        a2->f0x28_64 = (uint64_t)&v6->f0x2_8;
        v7 = (struct s_140359ac0_36 *)v3->f0xc8_64;
        local_48 = 0;
        v8 = v6->f0x2_8;
        a2->f0x28_64 = (uint64_t)v6 + 3;
        ((fn_t)*(uint64_u *)(g_1423de7b0 + (v8 << 3)))(a2->f0x20_64, a2, &local_48) /* likely */;
        v9 = v7->f0x74_32;
        if (v9 == 0) {
            v10 = 0;
            v11 = (uint64_t)local_78;
        } else {
            v12 = (uint64_t)(v9 + 7) & 0xfffffffffffffff8;
            v13 = v12 + 15;
            if (v13 <= v12) {
                v13 = 0xffffffffffffff0;
            }
            __chkstk();
            v11 = (uint64_t)local_78 - (v13 & 0xfffffffffffffff0);
            v10 = v11 + 48;
        }
        memset(v10, 0, (int64_t)v9) /* likely */;
        v14 = (struct s_140359ac0_32 *)a2->f0x28_64;
        v15 = v14->f0x0_8;
        a2->f0x28_64 = (uint64_t)&v14->f0x1_8;
        ((fn_t)*(uint64_u *)(g_1423de7b0 + ((uint64_t)v15 << 3)))(a2->f0x20_64, a2, v10) /* likely */;
        v16 = (struct s_140359ac0_32 *)a2->f0x28_64;
        a2->f0x28_64 = (uint64_t)&v16->f0x1_8;
        if (v16->f0x1_8 == 65) {
            a2->f0x28_64 = (uint64_t)&v16->f0x2_8;
            ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
        }
        v17 = local_48;
        if (v17 < 0 || v17 > (int32_t)v4->f0x8_32) {
            if (v3->f0x38_32 != -1) {
                sub_1403c4d50((void *)v3 + 72, &local_40);
                v18 = *(uint32_u *)local_38;
            } else {
                local_40 = 0;
                *(uint32_u *)local_38 = 16;
                *(uint32_u *)&local_38[4] = 16;
                v19 = sub_140324c10(0, 32, 8) /* likely */;
                local_40 = v19;
                v20 = *(uint32_u *)local_38;
                if (v20 == 0) {
                    v18 = v20;
                } else {
                    memcpy(v19, u"<uninitialized>", (int64_t)v20 << 1) /* likely */;
                    v18 = *(uint32_u *)local_38;
                }
            }
            v21 = v18 != 0 ? local_40 : (uint64_t)&g_141a682c0;
            *(uint64_u *)(v11 + 32) = v21;
            sub_1403963c0(a2, u"Attempt to insert an element at %i an %i-element array '%s'", local_48, v4->f0x8_32, v21) /* likely */;
            *(uint64_u *)local_38 = 0;
            v22 = local_40;
            if (v22 != 0) {
                sub_140324820(v22) /* likely */;
            }
            v23 = v4->f0x8_32;
            v24 = local_48;
            if (v24 > -1) {
                v25 = (uint32_t)(v24 < v23 ? v24 : v23);
            } else {
                v25 = 0;
            }
            local_48 = v25;
        } else {
            v25 = (uint32_t)v17;
        }
        sub_140372730(v4, v25, 1, v7->f0x74_32);
        v26 = (int32_t)(local_48 * v7->f0x74_32) + v4->f0x0_64;
        v27 = (void *)v7->f0x0_64;
        *(uint64_u *)(v11 + 40) = 0;
        *(uint64_u *)(v11 + 32) = 0;
        VTCALL(v27, 93)(v7, v26, v10, 0, 0, 0) /* likely */;
        if ((v7->f0x78_32 >> 22) & 1) {
            VCALL(v7, 98)(v7, v10) /* likely */;
        }
        *(uint32_u *)a3 = local_48;
        if (v5 != NULL) {
            sub_1403b19b0(v5, v3, 0xffffffff);
        }
    }
    return;
}
