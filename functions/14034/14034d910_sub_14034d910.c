/* sub_14034d910 @ 0x14034d910
 * 526 bytes, 21 blocks, 151 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14034d957 (indirect)
 *   0x14034d97f (indirect)
 *   0x14034d9a7 (indirect)
 *   0x14034d9d2 (indirect)
 *   0x14034da0a (indirect)
 *   0x14034da31 sub_140324c10
 *   0x14034da4d memcpy (import)
 *   0x14034da84 sub_140398c20
 *   0x14034da99 sub_140324820
 *   0x14034dac4 sub_140324820
 *   0x14034dad7 sub_140324820
 *   0x14034daed sub_140324820
 *   0x14034db03 sub_140324820
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b5fb94 g_141b5fb94 addr|arg
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_14034d910(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14034d910_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14034d910_2) == 16, "");

struct s_14034d910_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14034d910_1) == 48, "");

struct s_14034d910_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14034d910_32) == 16, "");

// 0x14034d910 sub_14034d910 (526 bytes)
// likely: that there is no result (heuristic)
void sub_14034d910(uint64_t a1, struct s_14034d910_1 *a2, struct s_14034d910_2 *a3)
{
    void *v1, *v3, *v5, *v7, *v9, *v10;
    uint64_t v2, v4, v6, v8, v11, v12, v15, v16, v17, v18, v19;
    int32_t v13;
    struct s_14034d910_32 *v14;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    local_38 = 0;
    local_30 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_38) /* likely */;
    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_48) /* likely */;
    local_58 = 0;
    *(uint64_u *)local_50 = 0;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &local_58) /* likely */;
    shadow_1 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v7 = (void *)a2->f0x28_64;
    v8 = *(uint8_t *)v7;
    a2->f0x28_64 = (uint64_t)v7 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v8 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    shadow_1 = shadow_1 != 0;
    v9 = (void *)a2->f0x28_64;
    v10 = v9 + 1;
    a2->f0x28_64 = (uint64_t)v10;
    if (*(uint8_t *)v10 == 65) {
        a2->f0x28_64 = (uint64_t)v9 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v11 = a3->f0x0_64;
    if (v11 != (uint64_t)&g_141b5fb94) {
        a3->f0x8_64 = 0;
        if (v11 != 0) {
            v12 = sub_140324c10(v11, 0, 8) /* likely */;
            a3->f0x0_64 = v12;
        } else {
            v12 = 0;
        }
        v13 = a3->f0x8_32;
        if (v13 != 0) {
            memcpy(v12, &g_141b5fb94, (int64_t)v13 << 1) /* likely */;
        }
    }
    v14 = (struct s_14034d910_32 *)sub_140398c20(&local_38, &local_28, *(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0, *(uint32_u *)local_50 != 0 ? local_58 : (uint64_t)&g_141a682c0, shadow_1 == 0);
    if ((void *)a3 != v14) {
        v15 = a3->f0x0_64;
        if (v15 != 0) {
            sub_140324820(v15) /* likely */;
        }
        a3->f0x0_64 = v14->f0x0_64;
        v14->f0x0_64 = 0;
        a3->f0x8_32 = v14->f0x8_32;
        a3->f0xc_32 = v14->f0xc_32;
        v14->f0x8_64 = 0;
    }
    local_20 = 0;
    v16 = local_28;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
    }
    *(uint64_u *)local_50 = 0;
    v17 = local_58;
    if (v17 != 0) {
        sub_140324820(v17) /* likely */;
        local_58 = 0;
    }
    *(uint64_u *)local_40 = 0;
    v18 = local_48;
    if (v18 != 0) {
        sub_140324820(v18) /* likely */;
        local_48 = 0;
    }
    local_30 = 0;
    v19 = local_38;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
    }
    return;
}
