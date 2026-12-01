/* sub_140e78520 @ 0x140e78520
 * 508 bytes, 23 blocks, 147 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e78567 (indirect)
 *   0x140e7858b (indirect)
 *   0x140e785b3 (indirect)
 *   0x140e785de (indirect)
 *   0x140e78645 sub_140f072a0
 *   0x140e7865d sub_140324820
 *   0x140e78679 sub_140ef3d90
 *   0x140e78696 sub_140324820
 *   0x140e786b0 sub_140324820
 *   0x140e786fe sub_140324820
 * structure: 12 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: i64@rax sub_140e78520(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e78520_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e78520_1) == 48, "");

struct s_140e78520_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64; /* struct s_140e78520_32 * */
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e78520_0) == 276, "");

struct s_140e78520_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_140e78520_33 * */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e78520_32) == 44, "");

struct s_140e78520_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint32_t f0x18_32;
            uint8_t f0x1c_8;
            uint8_t _pad_0x1d[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[28];
            uint32_t f0x1c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e78520_33) == 32, "");

struct s_140ef3d90_2; /* likely: accessed elsewhere (types.h) */

// 0x140e78520 sub_140e78520 (508 bytes)
// likely: the result (heuristic)
uint64_t sub_140e78520(struct s_140e78520_0 *a1, struct s_140e78520_1 *a2, uint64_t a3)
{
    void *v1, *v3, *v5, *v7, *v8, *v9, *v10, *v17;
    uint64_t v2, v4, v6, v12, v14, v15, v19, v20, v21;
    struct s_140e78520_32 *v11;
    struct s_140e78520_33 *v13;
    uint32_t v16;
    struct s_140ef3d90_2 *v18;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    shadow_1 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    shadow_0 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
    local_68 = 0;
    local_60 = 0;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &local_68) /* likely */;
    v7 = (void *)a2->f0x28_64;
    v8 = v7 + 1;
    a2->f0x28_64 = (uint64_t)v8;
    if (*(uint8_t *)v8 == 65) {
        a2->f0x28_64 = (uint64_t)v7 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v9 = (void *)shadow_0;
    v10 = (void *)shadow_1;
    v11 = (struct s_140e78520_32 *)a1->f0x108_64;
    v12 = (int64_t)(int32_t)a1->f0x110_32 * 232 + (uint64_t)v11;
    shadow_3 = v12;
    if ((uint64_t)v11 != v12) {
        do {
            v13 = (struct s_140e78520_33 *)v11->f0x20_64;
            v14 = (int64_t)(int32_t)v11->f0x28_32 * 96 + (uint64_t)v13;
            if ((uint64_t)v13 == v14) goto continue_b17;
            do {
                if ((v13->f0x1c_8 & 4) != 0) goto continue_b16;
                sub_140f072a0(v9, &local_78, v13->f0x18_32);
                if (*(int32_u *)local_70 < 1) {
                    *(uint64_u *)local_70 = 0;
                    v15 = local_78;
                    if (v15 != 0) {
                        sub_140324820(v15) /* likely */;
                        local_78 = 0;
                    }
                    v16 = 0;
                } else {
                    v17 = (void *)local_78;
                    v18 = *(ptr_u *)v17;
                    *(uint64_u *)local_70 = 0;
                    sub_140324820(v17) /* likely */;
                    local_78 = 0;
                    if (v18 == NULL) {
                        v16 = 0;
                    } else {
                        sub_140ef3d90(v10, &local_58, v18, &local_68);
                        v16 = *(int32_u *)local_50 > 0;
                        *(uint64_u *)local_50 = 0;
                        v19 = local_58;
                        if (v19 != 0) {
                            sub_140324820(v19) /* likely */;
                            local_58 = 0;
                        }
                    }
                }
                if (v16 != (v13->f0x1c_32 & 1)) {
                    v20 = 1;
                    goto L_b19;
                }
            continue_b16:
                v13 = (void *)v13 + 96;
            } while ((uint64_t)v13 != v14);
        continue_b17:
            v11 = (void *)v11 + 232;
        } while ((uint64_t)v11 != shadow_3);
    }
    v20 = 0;
L_b19:
    *(uint32_u *)shadow_2 = v20;
    local_60 = 0;
    v21 = local_68;
    if (v21 != 0) {
        v20 = sub_140324820(v21) /* likely */;
    }
    return v20;
}
