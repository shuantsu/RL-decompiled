/* sub_140c2d1a0 @ 0x140c2d1a0
 * 482 bytes, 30 blocks, 143 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c2d1e3 sub_140942d80
 *   0x140c2d219 sub_140324c10
 *   0x140c2d23d memcpy (import)
 *   0x140c2d27c sub_140324c10
 *   0x140c2d2a0 memcpy (import)
 *   0x140c2d2d6 sub_140324c10
 *   0x140c2d2fc memcpy (import)
 *   0x140c2d30f sub_140324820
 *   0x140c2d31c sub_1402d35a0
 *   0x140c2d32e sub_140324820
 *   0x140c2d344 sub_140324820
 *   0x140c2d35a sub_140324820
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr|arg
 * interface:
 *   signature: i32@rax sub_140c2d1a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c2d1a0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140c2d1a0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2d1a0_2) == 16, "");

struct s_140c2d1a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[632];
    uint32_t f0x278_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2d1a0_0) == 636, "");

struct s_140c2d1a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2d1a0_1) == 12, "");

struct s_140c2d1a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2d1a0_32) == 16, "");

struct s_140c2d1a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2d1a0_33) == 16, "");

// 0x140c2d1a0 sub_140c2d1a0 (482 bytes)
// likely: the result (heuristic)
int32_t sub_140c2d1a0(struct s_140c2d1a0_0 *a1, struct s_140c2d1a0_1 *a2, struct s_140c2d1a0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v3, v4, v9, v10, v15, v16, v19, v20, v21, v22;
    int32_t v2, v6, v8, v12, v14, v18;
    uint32_t v5, v11, v17;
    struct s_140c2d1a0_32 *v7;
    struct s_140c2d1a0_33 *v13;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[8];
    uint32_t local_48;
    uint64_t local_40;
    uint8_t local_38[8];
    uint8_t local_30[16];
    uint64_t local_20;
    uint8_t local_18[8];

    if (a2->f0x8_32 == 0) {
        v1 = (uint64_t)&g_141a682c0;
    } else {
        v1 = a2->f0x0_64;
    }
    sub_140942d80(&local_68, 0, v1, 0);
    if ((void *)a3 != &local_58) {
        v2 = *(uint32_u *)local_50;
        a3->f0xc_32 = v2;
        a3->f0x8_32 = v2;
        v3 = a3->f0x0_64;
        if (v3 != 0 || v2 >= 1) {
            v4 = sub_140324c10(v3, (uint32_t)(v2 << 1), 8) /* likely */;
            a3->f0x0_64 = v4;
            v5 = *(uint32_u *)local_50;
        } else {
            v5 = v2;
            v4 = 0;
        }
        v6 = a3->f0x8_32;
        if (v6 != 0) {
            memcpy(v4, v5 != 0 ? local_58 : (uint64_t)&g_141a682c0, (int64_t)v6 << 1) /* likely */;
        }
    }
    a1->f0x278_32 = local_48;
    v7 = (struct s_140c2d1a0_32 *)a5;
    if ((void *)v7 != &local_40) {
        v8 = *(uint32_u *)local_38;
        v7->f0xc_32 = v8;
        v7->f0x8_32 = v8;
        v9 = v7->f0x0_64;
        if (v9 != 0 || v8 >= 1) {
            v10 = sub_140324c10(v9, (uint32_t)(v8 << 1), 8) /* likely */;
            v7->f0x0_64 = v10;
            v11 = *(uint32_u *)local_38;
        } else {
            v11 = v8;
            v10 = 0;
        }
        v12 = v7->f0x8_32;
        if (v12 != 0) {
            memcpy(v10, v11 != 0 ? local_40 : (uint64_t)&g_141a682c0, (int64_t)v12 << 1) /* likely */;
        }
    }
    v13 = (struct s_140c2d1a0_33 *)a6;
    if ((void *)v13 != &local_20) {
        v14 = *(uint32_u *)local_18;
        v13->f0xc_32 = v14;
        v13->f0x8_32 = v14;
        v15 = v13->f0x0_64;
        if (v15 != 0 || v14 >= 1) {
            v16 = sub_140324c10(v15, (uint32_t)(v14 << 1), 8) /* likely */;
            v13->f0x0_64 = v16;
            v17 = *(uint32_u *)local_18;
        } else {
            v17 = v14;
            v16 = 0;
        }
        v18 = v13->f0x8_32;
        if (v18 != 0) {
            memcpy(v16, v17 != 0 ? local_20 : (uint64_t)&g_141a682c0, (int64_t)v18 << 1) /* likely */;
        }
    }
    *(uint64_u *)local_18 = 0;
    v19 = local_20;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
        local_20 = 0;
    }
    sub_1402d35a0(local_30);
    *(uint64_u *)local_38 = 0;
    v20 = local_40;
    if (v20 != 0) {
        sub_140324820(v20) /* likely */;
        local_40 = 0;
    }
    *(uint64_u *)local_50 = 0;
    v21 = local_58;
    if (v21 != 0) {
        sub_140324820(v21) /* likely */;
        local_58 = 0;
    }
    local_60 = 0;
    v22 = local_68;
    if (v22 != 0) {
        sub_140324820(v22) /* likely */;
    }
    return 1;
}
