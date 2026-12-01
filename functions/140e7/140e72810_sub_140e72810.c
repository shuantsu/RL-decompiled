/* sub_140e72810 @ 0x140e72810
 * 443 bytes, 22 blocks, 122 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e72862 (indirect)
 *   0x140e7289b (indirect)
 *   0x140e728c6 (indirect)
 *   0x140e728d9 sub_140f4c950
 *   0x140e728e3 sub_1403378d0
 *   0x140e728f2 sub_140f13980
 *   0x140e7294d sub_140e9d520
 *   0x140e7296a sub_140f07c80
 *   0x140e729ae sub_140324820
 * structure: 11 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0ce0 g_1423b0ce0 read 4
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x142515660 g_142515660 read|write 8
 * interface:
 *   signature: i64@rax sub_140e72810(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e72810_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e72810_1) == 48, "");

struct s_140e72810_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140e72810_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e72810_32) == 104, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f13980_0; /* likely: accessed elsewhere (types.h) */

struct s_140e72810_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e72810_33) == 108, "");

struct s_140e72810_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e72810_34) == 100, "");

struct s_140e72810_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[232];
    uint8_t f0x150_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e72810_35) == 337, "");

struct s_140e9d520_16; /* likely: accessed elsewhere (types.h) */

// 0x140e72810 sub_140e72810 (443 bytes)
// likely: the result (heuristic)
uint64_t sub_140e72810(uint64_t a1, struct s_140e72810_1 *a2, void *a3)
{
    void *v1, *v5, *v7, *v8;
    uint64_t v2, v3, v4, v6, v9, v13, v20;
    struct s_140e72810_32 *v10;
    struct s_140f13980_0 *v11;
    int32_t v12, v15;
    struct s_140e72810_33 *v14;
    struct s_140e72810_35 *v16, *v19;
    bool v17;
    struct s_140e9d520_16 *v18;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    local_38 = 0;
    local_30 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_38) /* likely */;
    v3 = *(uint64_u *)&g_1423b0dd0;
    v4 = v3 != 0 ? v3 : (uint64_t)&local_38;
    shadow_1 = 0;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v7 = (void *)a2->f0x28_64;
    v8 = v7 + 1;
    a2->f0x28_64 = (uint64_t)v8;
    if (*(uint8_t *)v8 == 65) {
        a2->f0x28_64 = (uint64_t)v7 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v9 = shadow_1;
    v10 = *(ptr_u *)&g_142515660;
    if (v10 == NULL) {
        v11 = (struct s_140f13980_0 *)sub_1403378d0(sub_140f4c950(), 0);
        *(ptr_u *)&g_142515660 = v11;
        sub_140f13980(v11);
        v10 = *(ptr_u *)&g_142515660;
    }
    v12 = 0;
    for (;;) {
        if (v12 < 0 || v12 >= *(int32_u *)(v4 + 8)) {
            v13 = 0;
            break;
        }
        v14 = (struct s_140e72810_33 *)v10->f0x60_64;
        v15 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)v4 + ((int64_t)v12 << 3)) + 96);
        if (v15 < 0 || v15 >= (int32_t)v14->f0x68_32) goto continue_b16;
        v16 = *(ptr_u *)(v14->f0x60_64 + ((int64_t)v15 << 3));
        v17 = v16 == NULL;
        if (!v17 && (v16->f0x150_8 & 1) != 0) {
            v18 = (struct s_140e9d520_16 *)sub_140e9d520((void *)v16 + 272);
            if (v18 != NULL) {
                shadow_2 = 0;
                if ((uint32_t)sub_140f07c80(v18, *(uint32_u *)&g_1423b0ce0, &shadow_2) == 0) {
                    v19 = (struct s_140e72810_35 *)shadow_2;
                    if (v19 != NULL) goto L_b15;
                }
            }
        }
        if (v17) goto continue_b16;
        v19 = v16;
    L_b15:
        if (v19->f0x60_64 == v9) {
            v13 = 1;
            break;
        }
    continue_b16:
        v12 = v12 + 1;
    }
    *(uint32_u *)a3 = v13;
    local_30 = 0;
    v20 = local_38;
    if (v20 != 0) {
        v13 = sub_140324820(v20) /* likely */;
    }
    return v13;
}
