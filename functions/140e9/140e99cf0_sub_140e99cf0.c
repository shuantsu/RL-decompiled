/* sub_140e99cf0 @ 0x140e99cf0
 * 514 bytes, 27 blocks, 151 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e99d41 (indirect)
 *   0x140e99d65 (indirect)
 *   0x140e99d90 (indirect)
 *   0x140e99de0 _wcsicmp (import)
 *   0x140e99e1c sub_140324c10
 *   0x140e99e3c memcpy (import)
 *   0x140e99e54 sub_140324820
 *   0x140e99e72 sub_140324820
 *   0x140e99e85 sub_140324820
 *   0x140e99ecf sub_140324c10
 * structure: 14 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e99cf0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e99cf0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e99cf0_2) == 16, "");

struct s_140e99cf0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e99cf0_1) == 48, "");

struct s_140e99cf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* struct s_140e99cf0_33 * */
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e99cf0_32) == 252, "");

struct s_140e99cf0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e99cf0_33) == 28, "");

// 0x140e99cf0 sub_140e99cf0 (514 bytes)
// likely: that there is no result (heuristic)
void sub_140e99cf0(uint64_t a1, struct s_140e99cf0_1 *a2, struct s_140e99cf0_2 *a3)
{
    void *v1, *v3, *v5, *v6;
    uint64_t v2, v4, v8, v11, v12, v13, v15, v16, v18, v19, v20, v21, v22, v23;
    uint32_t v7, v17;
    struct s_140e99cf0_32 *v9;
    struct s_140e99cf0_33 *v10;
    int32_t v14;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_48) /* likely */;
    shadow_1 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v7 = *(uint32_u *)local_40;
    if ((v7 == 0 ? 0 : v7 - 1) == 0) {
        v8 = v7;
    } else {
        v9 = (struct s_140e99cf0_32 *)shadow_1;
        v10 = (struct s_140e99cf0_33 *)v9->f0xf0_64;
        v11 = ((int64_t)(int32_t)v9->f0xf8_32 << 5) + (uint64_t)v10;
        v8 = v7;
        while ((uint64_t)v10 != v11) {
            v12 = (uint32_t)v8 != 0 ? local_48 : (uint64_t)&g_141a682c0;
            if (v10->f0x8_32 == 0) {
                v13 = (uint64_t)&g_141a682c0;
            } else {
                v13 = v10->f0x0_64;
            }
            if ((uint32_t)_wcsicmp(v13, v12) /* likely */ != 0) goto continue_140e99dee;
            v14 = v10->f0x18_32;
            local_38 = 0;
            local_30 = v14;
            local_2c = v14;
            if (v14 < 1) {
                v15 = 0;
                v16 = 0;
            } else {
                v15 = sub_140324c10(0, (uint32_t)(v14 << 1), 8) /* likely */;
                local_38 = v15;
                v16 = v15;
            }
            if (v14 == 0) {
                v8 = v14;
                v17 = v14;
                goto L_b14;
            }
            v18 = v14;
            v19 = v10->f0x10_64;
            v8 = v14;
            v17 = v14;
            memcpy(v15, v19, v18 << 1) /* likely */;
            goto L_b14;
        continue_140e99dee:
            v10 = (void *)v10 + 32;
            v8 = *(uint32_u *)local_40;
        }
    }
    local_38 = 0;
    local_30 = v8;
    v17 = v8;
    local_2c = v8;
    if ((int32_t)v8 < 1) {
        v15 = 0;
        v16 = 0;
    } else {
        v15 = sub_140324c10(0, (uint32_t)(v8 << 1), 8) /* likely */;
        local_38 = v15;
        v16 = v15;
    }
    if ((uint32_t)v8 != 0) {
        v20 = (int32_t)v8;
        v21 = local_48;
        memcpy(v15, v21, v20 << 1) /* likely */;
    }
L_b14:
    if ((void *)a3 != &local_38) {
        v22 = a3->f0x0_64;
        if (v22 != 0) {
            sub_140324820(v22) /* likely */;
        }
        a3->f0x0_64 = v15;
        a3->f0x8_32 = v8;
        a3->f0xc_32 = v17;
        v16 = 0;
    }
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
    }
    *(uint64_u *)local_40 = 0;
    v23 = local_48;
    if (v23 != 0) {
        sub_140324820(v23) /* likely */;
    }
    return;
}
