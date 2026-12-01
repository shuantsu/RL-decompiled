/* sub_140a53bc0 @ 0x140a53bc0
 * 481 bytes, 11 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a53bef sub_140a5f440
 *   0x140a53c21 sub_1402e5da0
 *   0x140a53c39 sub_1405430c0
 *   0x140a53c50 sub_140375a70
 *   0x140a53d66 sub_140a5b4e0
 *   0x140a53d8b sub_140a50260
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142501e48 g_142501e48 arg
 * interface:
 *   signature: void sub_140a53bc0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rbx, rbp, rsi, r10, r11, r12, r13, r14, r15, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a53bc0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140a53bc0_32 * */
    uint8_t _pad_0x8[152];
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a53bc0_0) == 176, "");

struct s_140a53bc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140a53bc0_33 * */
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[64];
    uint64_t f0x6c_64;
    uint32_t f0x74_32;
    uint8_t _pad_0x78[176];
    uint64_t f0x128_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a53bc0_32) == 304, "");

struct s_140a53bc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint8_t f0x90_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a53bc0_33) == 145, "");

struct s_140a53bc0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[8];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a53bc0_34) == 212, "");

// 0x140a53bc0 sub_140a53bc0 (481 bytes)
// likely: that there is no result (heuristic)
void sub_140a53bc0(struct s_140a53bc0_0 *a1)
{
    struct s_140a53bc0_32 *v1, *v3, *v10, *v23;
    void *v2, *v5, *v6, *v7, *v8, *v24, *v25;
    struct s_140a53bc0_33 *v4;
    uint128_t v9, v19, v21, v22;
    uint64_t v11, v14, v16, v18;
    int32_t v12, v15, v17, v20;
    struct s_140a53bc0_34 *v13;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_140a53bc0_32 *)a1->f0x0_64;
    v2 = (void *)(v1->f0x128_64 + 0x6870);
    *(uint128_u *)local_78 = *(uint128_u *)((void *)v1 + 56);
    sub_140a5f440(v2, local_78);
    v3 = (struct s_140a53bc0_32 *)a1->f0x0_64;
    *(ptr_u *)local_78 = v3;
    v4 = (struct s_140a53bc0_33 *)v3->f0x8_64;
    if (v4 != NULL && v3->f0x10_64 != 0 && (v4->f0x90_8 & 0x20) != 0) {
        sub_1402e5da0(&g_142501e48, local_78);
    }
    v5 = (void *)a1 + 16;
    sub_1405430c0(*(uint64_u *)(a1->f0x0_64 + 8), v5, a1->f0xac_32);
    v6 = (void *)a1 + 32;
    v7 = (void *)a1 + 48;
    v8 = (void *)a1 + 64;
    v9 = sub_140375a70(0, *(uint128_u *)v6, *(uint128_u *)v7, *(uint128_u *)v8);
    v10 = (struct s_140a53bc0_32 *)a1->f0x0_64;
    if ((int32_t)v10->f0x28_32 >= 1) {
        v11 = 0;
        v12 = 0;
        do {
            v13 = *(ptr_u *)(v11 + v10->f0x20_64);
            if ((int32_t)v13->f0xd0_32 < 1) goto continue_140a53cfa;
            v14 = 0;
            v15 = 0;
            do {
                v16 = v13->f0xc0_64;
                v14 = v14 + 192;
                v17 = v15 + 1;
                v18 = ((v16 == 0 ? (uint64_t)v13 : 0) | v16) + v14;
                *(uint128_u *)(v18 - 192) = *(uint128_u *)v5;
                *(uint128_u *)(v18 - 176) = *(uint128_u *)v6;
                *(uint128_u *)(v18 - 160) = *(uint128_u *)v7;
                v19 = *(uint128_u *)v8;
                *(uint128_u *)(v18 - 128) = v9;
                *(uint128_u *)(v18 - 112) = __clobbered_xmm1;
                *(uint128_u *)(v18 - 96) = __clobbered_xmm2;
                *(uint128_u *)(v18 - 144) = v19;
                *(uint128_u *)(v18 - 80) = __clobbered_xmm3;
                v15 = v17;
            } while (v15 < (int32_t)v13->f0xd0_32);
        continue_140a53cfa:
            v10 = (struct s_140a53bc0_32 *)a1->f0x0_64;
            v20 = v12 + 1;
            v11 = v11 + 8;
            v12 = v20;
        } while (v12 < (int32_t)v10->f0x28_32);
    }
    v21 = *(uint128_u *)((void *)a1 + 144);
    *(uint64_u *)local_78 = 0;
    *(uint32_u *)&local_78[8] = 0xffffffff;
    *(uint128_u *)((void *)v10 + 92) = v21;
    v22 = *(uint128_u *)local_78;
    v10->f0x6c_64 = a1->f0xa0_64;
    v10->f0x74_32 = a1->f0xa8_32;
    *(uint128_u *)(a1->f0x0_64 + 56) = v22;
    v23 = (struct s_140a53bc0_32 *)a1->f0x0_64;
    local_68 = 0;
    local_58 = 0;
    sub_140a5b4e0(&local_68, v23);
    v24 = *(ptr_u *)(a1->f0x0_64 + 296);
    v25 = v24 + 0x6870;
    sub_140a50260(v25, &local_68, v25, v24 + 0x6ed0);
    return;
}
