/* sub_1410493b0 @ 0x1410493b0
 * 415 bytes, 21 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410493f5 sub_14104e390
 *   0x141049441 sub_14104e260
 *   0x141049493 __chkstk
 *   0x1410494ba __chkstk
 *   0x1410494d7 __chkstk
 *   0x141049514 sub_14104e0d0
 *   0x14104953c sub_141049090
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x142390398 g_142390398 arg
 * interface:
 *   signature: void sub_1410493b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r12, r14, r15, xmm0, gs_base}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141049390_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1410493b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1410493b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410493b0_0) == 24, "");

struct s_141049090_1; /* likely: accessed elsewhere (types.h) */

struct s_1410493b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
    uint8_t _pad_0x98[612];
    uint8_t f0x2fc_8;
    uint8_t _pad_0x2fd[123];
    uint32_t f0x378_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410493b0_32) == 892, "");

// 0x1410493b0 sub_1410493b0 (415 bytes)
// likely: that there is no result (heuristic)
void sub_1410493b0(struct s_1410493b0_0 *a1, struct s_141049090_1 *a2)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    struct s_1410493b0_32 *v1, *v5;
    void *v2, *v17, *v22;
    uint32_t v3, v4, v20, v21;
    uint8_t v6;
    uint64_t v7, v8, v10, v11, v12, v13, v14, v15, v16, v18, v19;
    bool v9;
    uint128_t v23;
    uint8_t local_78[40];
    uint32_t local_50;
    uint32_t local_48;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32
    uint32_t shadow_3_4; // in the caller's frame: entry sp + 36

    local_8 = rbp;
    local_10 = rbx;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = r12;
    local_30 = r14;
    local_38 = r15;
    v1 = (struct s_1410493b0_32 *)a1->f0x10_64;
    shadow_2 = 0;
    shadow_0 = 0;
    v2 = (void *)v1->f0x90_64;
    if (v2 == NULL) {
        return;
    }
    sub_14104e390(v2, &g_142390398, &shadow_0, &shadow_2);
    v3 = shadow_0;
    v4 = shadow_2;
    if (v3 == 0 && v4 == 0) {
        return;
    }
    v5 = (struct s_1410493b0_32 *)a1->f0x10_64;
    v6 = v5->f0x2fc_8;
    if ((v6 & 0x10) == 0 || (v5->f0x378_32 != -1 && (v6 & 4) == 0)) {
        v7 = (uint64_t)v3 << 3;
        v8 = v7 + 15;
        v9 = v8 > v7;
        if (v9) {
            v10 = v8;
        } else {
            v10 = 0xffffffffffffff0;
        }
        __chkstk();
        v11 = (uint64_t)local_78 - (v10 & 0xfffffffffffffff0);
        v12 = (uint64_t)v4 << 3;
        v13 = v11 + 64;
        v14 = v12 + 15;
        if (v14 <= v12) {
            v14 = 0xffffffffffffff0;
        }
        __chkstk();
        v15 = v11 - (v14 & 0xfffffffffffffff0);
        v16 = v15 + 64;
        if (!v9) {
            v8 = 0xffffffffffffff0;
        }
        __chkstk();
        v17 = (void *)v1->f0x90_64;
        v18 = v15 - (v8 & 0xfffffffffffffff0);
        v19 = v18 + 64;
        if (v17 == NULL) {
            v20 = v4;
            v21 = v3;
        } else {
            *(ptr_u *)(v18 + 48) = &shadow_2;
            *(ptr_u *)(v18 + 40) = &shadow_0;
            *(uint64_u *)(v18 + 32) = v19;
            sub_14104e0d0(v17, &g_142390398, v13, v16, v19, &shadow_0, &shadow_2);
            v20 = shadow_2;
            v21 = shadow_0;
        }
        *(uint32_u *)(v18 + 48) = v20;
        *(uint32_u *)(v18 + 40) = v21;
    } else {
        v22 = (void *)v1->f0x90_64;
        if (v22 == NULL) {
            v23 = 0x3f800000;
        } else {
            v23 = sub_14104e260(v22, &g_142390398);
        }
        local_48 = 1;
        local_50 = 0;
        shadow_3 = v23;
        shadow_3_4 = v23;
        v19 = 0;
        v18 = (uint64_t)local_78;
        v13 = 0;
        v16 = (uint64_t)&shadow_3;
    }
    *(uint64_u *)(v18 + 32) = v19;
    sub_141049090(a1, a2, v13, v16, v19, __unset(stack_30), __unset(stack_38));
    return;
}
