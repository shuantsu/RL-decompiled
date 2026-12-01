/* sub_140e7ea20 @ 0x140e7ea20
 * 393 bytes, 13 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e7ea77 (indirect)
 *   0x140e7eab5 (indirect)
 *   0x140e7eac7 sub_1408246a0
 *   0x140e7ead7 sub_1405361d0
 *   0x140e7eb6a sub_140eba040
 *   0x140e7eb89 sub_140324820
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e7ea20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e7ea20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7ea20_1) == 48, "");

struct s_140e7ea20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7ea20_0) == 268, "");

struct s_140e7ea20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7ea20_32) == 164, "");

// 0x140e7ea20 sub_140e7ea20 (393 bytes)
// likely: that there is no result (heuristic)
void sub_140e7ea20(struct s_140e7ea20_0 *a1, struct s_140e7ea20_1 *a2)
{
    void *v1, *v5, *v6, *v9, *v16, *v17;
    uint64_t v2, v3, v4, v7, v13, v21;
    uint32_t v8, v18, v19;
    int32_t v10, v11, v12, v14, v15;
    struct s_140e7ea20_32 *v20;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t local_28;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    local_48 = 0;
    local_40 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_48) /* likely */;
    v3 = *(uint64_u *)&g_1423b0dd0;
    v4 = v3 != 0 ? v3 : (uint64_t)&local_48;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v7 = v4 + 8;
    v8 = *(uint32_u *)v7;
    v9 = (void *)a1 + 192;
    sub_1408246a0(v9, v8);
    if ((uint32_t)sub_1405361d0(v9, v8, 1) == 0) {
        v10 = a1->f0x108_32;
        if (v10 != 0) {
            if (v10 >= 1) {
                v11 = v10;
                v12 = 0;
                do {
                    v13 = a1->f0x100_64;
                    *(uint32_u *)(((v13 == 0 ? (uint64_t)a1 + 248 : 0) | v13) + ((((int64_t)v11 - 1) & v12) << 2)) = 0xffffffff;
                    v14 = v12 + 1;
                    v15 = a1->f0x108_32;
                    v11 = v15;
                    v12 = v14;
                } while (v12 < v11);
            }
        }
    }
    v16 = *(ptr_u *)v4;
    v17 = v16 + ((int64_t)*(int32_u *)v7 << 3);
    v18 = local_34;
    v19 = 0;
    while (v16 != v17) {
        v20 = *(ptr_u *)v16;
        local_38 = v20->f0xa0_32;
        local_30 = v19;
        local_2c = v18;
        local_28 = (uint64_t)v20;
        sub_140eba040(v9, shadow_0, &local_38, 0);
        v16 = v16 + 8;
        v19 = v19 + 1;
    }
    local_40 = 0;
    v21 = local_48;
    if (v21 != 0) {
        sub_140324820(v21) /* likely */;
    }
    return;
}
