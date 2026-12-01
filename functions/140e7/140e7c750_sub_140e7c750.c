/* sub_140e7c750 @ 0x140e7c750
 * 516 bytes, 24 blocks, 151 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e7c79e (indirect)
 *   0x140e7c7cc (indirect)
 *   0x140e7c7f7 (indirect)
 *   0x140e7c825 sub_1402dceb0
 *   0x140e7c87c _wcsicmp (import)
 *   0x140e7c8db sub_140324c10
 *   0x140e7c8f8 memcpy (import)
 *   0x140e7c90f sub_14032f910
 *   0x140e7c922 sub_140324820
 *   0x140e7c935 sub_140324820
 * structure: 12 ifs, 0 switches, 1 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e7c750(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e7c750_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7c750_1) == 48, "");

struct s_140e7c750_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* pointer */
    uint8_t _pad_0xa8[56];
    uint64_t f0xe0_64;
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7c750_0) == 236, "");

// 0x140e7c750 sub_140e7c750 (516 bytes)
// likely: that there is no result (heuristic)
void sub_140e7c750(struct s_140e7c750_0 *a1, struct s_140e7c750_1 *a2)
{
    void *v1, *v3, *v5, *v6;
    uint64_t v2, v4, v9, v11, v14, v15, v16, v17, v18, v19, v21, v22, v23;
    uint32_t v7, v10, v12, v20;
    int32_t v8, v13;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint32_t local_38;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    local_58 = 0;
    *(uint64_u *)local_50 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_58) /* likely */;
    shadow_0 = 1;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v7 = shadow_0;
    v8 = a1->f0xe8_32;
    if (v8 == 0) {
        v9 = *(uint32_u *)local_50;
    } else {
        v10 = *(uint32_u *)local_50;
        v11 = a1->f0xe0_64;
        v12 = *(uint32_u *)(((v11 == 0 ? (uint64_t)a1 + 216 : 0) | v11) + (((int32_t)sub_1402dceb0(v10 != 0 ? local_58 : (uint64_t)&g_141a682c0) & ((int64_t)v8 - 1)) << 2));
        v13 = v12;
        v9 = v10;
        while (v13 != -1) {
            v14 = (int64_t)v13 << 5;
            v15 = (uint32_t)v9 != 0 ? local_58 : (uint64_t)&g_141a682c0;
            v16 = v14 + a1->f0xa0_64;
            if (*(uint32_u *)(v16 + 8) == 0) {
                v17 = (uint64_t)&g_141a682c0;
            } else {
                v17 = *(uint64_u *)v16;
            }
            if ((uint32_t)_wcsicmp(v17, v15) /* likely */ != 0) goto continue_140e7c886;
            if (v13 == -1) {
                v9 = *(uint32_u *)local_50;
                goto L_b15;
            }
            v18 = a1->f0xa0_64 + v14;
            v19 = v18 == 0 ? 0 : v18 + 16;
            if (v19 == 0) {
                v9 = *(uint32_u *)local_50;
                goto L_b15;
            }
            *(uint32_u *)v19 = *(uint32_u *)v19 + v7;
            goto L_b21;
        continue_140e7c886:
            v20 = *(uint32_u *)(v14 + a1->f0xa0_64 + 24);
            v9 = *(uint32_u *)local_50;
            v13 = v20;
        }
    }
L_b15:
    shadow_1 = (uint64_t)&local_48;
    local_48 = 0;
    *(uint32_u *)local_40 = v9;
    *(uint32_u *)&local_40[4] = v9;
    if ((int32_t)v9 < 1) {
        v21 = 0;
    } else {
        v21 = sub_140324c10(0, (uint32_t)(v9 << 1), 8) /* likely */;
        local_48 = v21;
        v9 = *(uint32_u *)local_40;
    }
    if ((uint32_t)v9 != 0) {
        memcpy(v21, local_58, (int64_t)(int32_t)v9 << 1) /* likely */;
    }
    local_38 = v7;
    sub_14032f910((void *)a1 + 160, &shadow_1, &local_48, 0);
    *(uint64_u *)local_40 = 0;
    v22 = local_48;
    if (v22 != 0) {
        sub_140324820(v22) /* likely */;
    }
L_b21:
    *(uint64_u *)local_50 = 0;
    v23 = local_58;
    if (v23 != 0) {
        sub_140324820(v23) /* likely */;
    }
    return;
}
