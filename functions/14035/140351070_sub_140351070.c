/* sub_140351070 @ 0x140351070
 * 539 bytes, 20 blocks, 154 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403510b7 (indirect)
 *   0x1403510df (indirect)
 *   0x140351107 (indirect)
 *   0x140351132 (indirect)
 *   0x14035116a (indirect)
 *   0x14035118e sub_140398300
 *   0x14035119d sub_140324820
 *   0x1403511f1 sub_140395780
 *   0x140351206 sub_140324820
 *   0x140351231 sub_140324820
 *   0x140351244 sub_140324820
 *   0x14035125a sub_140324820
 *   0x140351270 sub_140324820
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b606c0 u"%sGame"
 *   0x1422b1470 u"Example"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140351070(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140351070_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140351070_2) == 16, "");

struct s_140351070_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140351070_1) == 48, "");

struct s_140351070_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140351070_32) == 16, "");

// 0x140351070 sub_140351070 (539 bytes)
// likely: that there is no result (heuristic)
void sub_140351070(uint64_t a1, struct s_140351070_1 *a2, struct s_140351070_2 *a3)
{
    void *v1, *v3, *v5, *v7, *v9, *v10;
    uint64_t v2, v4, v6, v8, v13, v14, v17, v18, v19, v20, v21;
    uint32_t v11, v12, v15;
    struct s_140351070_32 *v16;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint8_t local_20[8];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    local_38 = 0;
    *(uint64_u *)local_30 = 0;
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
    v11 = *(uint32_u *)local_50;
    if ((v11 == 0 ? 0 : v11 - 1) != 0) {
        v12 = v11;
        v13 = local_58;
    } else {
        sub_140398300(&local_28, u"%sGame", &g_1422b1470) /* likely */;
        v14 = local_58;
        if (v14 != 0) {
            sub_140324820(v14) /* likely */;
        }
        v13 = local_28;
        local_58 = v13;
        v15 = *(uint32_u *)local_20;
        *(uint32_u *)local_50 = v15;
        *(uint32_u *)&local_50[4] = *(uint32_u *)&local_20[4];
        v12 = v15;
    }
    v16 = (struct s_140351070_32 *)sub_140395780(&local_28, *(uint32_u *)local_30 != 0 ? local_38 : (uint64_t)&g_141a682c0, *(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0, v12 != 0 ? v13 : (uint64_t)&g_141a682c0, 0, shadow_1);
    if ((void *)a3 != v16) {
        v17 = a3->f0x0_64;
        if (v17 != 0) {
            sub_140324820(v17) /* likely */;
        }
        a3->f0x0_64 = v16->f0x0_64;
        v16->f0x0_64 = 0;
        a3->f0x8_32 = v16->f0x8_32;
        a3->f0xc_32 = v16->f0xc_32;
        v16->f0x8_64 = 0;
    }
    *(uint64_u *)local_20 = 0;
    v18 = local_28;
    if (v18 != 0) {
        sub_140324820(v18) /* likely */;
    }
    *(uint64_u *)local_50 = 0;
    v19 = local_58;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
        local_58 = 0;
    }
    *(uint64_u *)local_40 = 0;
    v20 = local_48;
    if (v20 != 0) {
        sub_140324820(v20) /* likely */;
        local_48 = 0;
    }
    *(uint64_u *)local_30 = 0;
    v21 = local_38;
    if (v21 != 0) {
        sub_140324820(v21) /* likely */;
    }
    return;
}
