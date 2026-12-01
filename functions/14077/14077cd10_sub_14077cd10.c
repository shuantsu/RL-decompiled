/* sub_14077cd10 @ 0x14077cd10
 * 577 bytes, 32 blocks, 158 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14077cda3 sub_140324c10
 *   0x14077cdbd memcpy (import)
 *   0x14077ce81 sub_140778ce0
 *   0x14077ce9d sub_140324820
 *   0x14077cee5 sub_140779a70
 *   0x14077cf23 sub_140324820
 *   0x14077cf32 __security_check_cookie
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_14077cd10(i64 a0@rcx (unused), i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40, i32 a8@stack+0x48, i8 a9@stack+0x50)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 41 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407a4070_1; /* likely: accessed elsewhere (types.h) */

struct s_14077cd10_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077cd10_32) == 12, "");

struct s_14077cd10_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077cd10_33) == 16, "");

struct s_1407a7630_0; /* likely: accessed elsewhere (types.h) */

struct s_14077cd10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[16];
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077cd10_34) == 260, "");

// 0x14077cd10 sub_14077cd10 (577 bytes)
// likely: the result (heuristic)
int32_t sub_14077cd10(uint64_t a1, uint32_t a2, struct s_1407a4070_1 *a3, struct s_1407a4070_1 *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint32_t a9, uint8_t a10)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint32_t v1, v2, v10, v11, v13, v16;
    bool v3;
    struct s_14077cd10_32 *v4;
    struct s_14077cd10_33 *v5, *v6;
    int32_t v7;
    uint64_t v8;
    struct s_1407a7630_0 *v9;
    uint8_t v12, v15;
    struct s_14077cd10_34 *v14;
    void *v17;
    uint8_t local_c8[16];
    uint8_t local_b8[80];
    uint64_t local_68;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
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
    local_58 = (uint64_t)a3;
    v1 = a2;
    if (a2 != 0) {
        v2 = a7;
        v3 = v2 != 0;
        if (v3) {
            if (v2 == 1 && a2 == v2) {
                return v1;
            }
        } else if (a2 == 2) {
            return v1;
        }
        local_48 = 0;
        *(uint64_u *)local_40 = 0;
        v4 = (struct s_14077cd10_32 *)a5;
        if ((void *)&local_48 == v4) {
            v5 = NULL;
            v6 = NULL;
        } else {
            v7 = v4->f0x8_32;
            *(uint32_u *)local_40 = 0;
            if (v7 < 1) {
                v5 = NULL;
                v6 = NULL;
            } else {
                *(uint32_u *)&local_40[4] = v7;
                v5 = (struct s_14077cd10_33 *)sub_140324c10(0, (uint32_t)(v7 << 3), 8) /* likely */;
                local_48 = (uint64_t)v5;
                memcpy(v5, v4->f0x0_64, (int64_t)(int32_t)v4->f0x8_32 << 3) /* likely */;
                *(uint32_u *)local_40 = v4->f0x8_32;
                v6 = v5;
                a3 = (struct s_1407a4070_1 *)local_58;
            }
        }
        if (v3) {
            v8 = (uint64_t)local_b8;
        } else {
            local_68 = v5->f0x0_64;
            v5->f0x0_64 = v5->f0x8_64;
            v5->f0x8_64 = local_68;
            v8 = (uint64_t)local_c8;
        }
        v9 = *(ptr_u *)v6->f0x0_64;
        if (v9 == NULL) {
            v10 = v1;
            v11 = v10;
            sub_140324820(v6) /* likely */;
            return v11;
        }
        local_58 = 0;
        if (a6 == 0) {
            *(uint64_u *)(v8 + 72) = 0;
            *(uint32_u *)(v8 + 64) = 1;
            *(uint32_u *)(v8 + 56) = 0;
            *(ptr_u *)(v8 + 48) = &local_58;
            v12 = a10;
            *(uint8_t *)(v8 + 40) = v12;
            v13 = a9;
            *(uint32_u *)(v8 + 32) = v13;
            if ((uint32_t)sub_140779a70(v9, a3, a4, &local_48, v13, v12, &local_58, 0, 1, 0) == 0) {
                v10 = v1;
                v11 = v10;
                sub_140324820(v6) /* likely */;
                return v11;
            }
            v14 = (struct s_14077cd10_34 *)local_58;
            v10 = 1;
        } else {
            local_58 = 0;
            *(uint64_u *)local_50 = 0;
            *(uint16_u *)(v8 + 88) = 0xffff;
            *(uint16_u *)(v8 + 80) = 0xffff;
            *(uint16_u *)(v8 + 72) = 0xffff;
            *(uint16_u *)(v8 + 64) = 0xffff;
            *(ptr_u *)(v8 + 56) = &local_58;
            *(uint32_u *)(v8 + 48) = 1;
            v15 = a10;
            *(uint8_t *)(v8 + 40) = v15;
            v16 = a9;
            *(uint32_u *)(v8 + 32) = v16;
            sub_140778ce0(__noarg, a3, a4, &local_48, v16, v15, 1, &local_58, 0xffff, 0xffff, 0xffff, 0xffff);
            v17 = (void *)local_58;
            if (*(int32_u *)local_50 < 1) {
                v14 = NULL;
            } else {
                v14 = *(ptr_u *)v17;
            }
            if (v17 != NULL) {
                sub_140324820(v17) /* likely */;
            }
            v10 = 1;
        }
        if (v14 != NULL) {
            v14->f0xe8_64 = a8;
            v14->f0x100_32 = 0;
        }
        if (a2 != 3) {
            v11 = 0;
            sub_140324820(v6) /* likely */;
            return v11;
        }
        if (v3) {
            v11 = v10;
            sub_140324820(v6) /* likely */;
            return v11;
        }
        v1 = 2;
        v10 = v1;
        v11 = v10;
        sub_140324820(v6) /* likely */;
        return v11;
    }
    return 0;
}
