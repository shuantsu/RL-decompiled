/* sub_140e82520 @ 0x140e82520
 * 515 bytes, 22 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e82574 (indirect)
 *   0x140e82590 (indirect)
 *   0x140e825c9 (indirect)
 *   0x140e825f4 (indirect)
 *   0x140e82630 sub_1402d86e0
 *   0x140e82687 sub_1402d7bd0
 *   0x140e826a8 sub_140324c10
 *   0x140e826c7 sub_1402d86e0
 *   0x140e826f0 sub_140e2b790
 *   0x140e82703 sub_140324820
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e82520(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e82520_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e82520_1) == 48, "");

struct s_140e82520_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e82520_0) == 140, "");

struct s_140e82520_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e82520_32) == 28, "");

struct s_140e82520_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[228];
    uint32_t f0xe4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e82520_33) == 232, "");

struct s_140e82520_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e82520_34) == 56, "");

// 0x140e82520 sub_140e82520 (515 bytes)
// likely: that there is no result (heuristic)
void sub_140e82520(struct s_140e82520_0 *a1, struct s_140e82520_1 *a2)
{
    void *v1, *v3, *v6, *v8, *v9, *v11;
    uint64_t v2, v4, v5, v7, v13, v14, v17, v19, v20, v22;
    uint32_t v10;
    int32_t v12, v15, v16, v18;
    struct s_140e82520_34 *v21;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20[8];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    local_68 = 0;
    local_60 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_68) /* likely */;
    v3 = *(ptr_u *)&g_1423b0dd8;
    if (v3 != NULL) {
        VCALL(v3, 52)(v3, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v4 = *(uint64_u *)&g_1423b0dd0;
    v5 = v4 != 0 ? v4 : (uint64_t)&local_68;
    shadow_0 = 0;
    v6 = (void *)a2->f0x28_64;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
    v8 = (void *)a2->f0x28_64;
    v9 = v8 + 1;
    a2->f0x28_64 = (uint64_t)v9;
    if (*(uint8_t *)v9 == 65) {
        a2->f0x28_64 = (uint64_t)v8 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v10 = shadow_0;
    v11 = (void *)a1 + 96;
    local_58 = (uint64_t)v11;
    local_50 = 0;
    local_4c = 1;
    local_48 = (uint64_t)a1 + 112;
    local_40 = 0xffffffff;
    local_3c = 0;
    local_38 = 0;
    if (a1->f0x88_32 == 0) {
        v12 = 0;
    } else {
        sub_1402d86e0(&local_50);
        v12 = local_3c;
    }
    local_30 = (uint64_t)v11;
    local_28 = (uint64_t)v11;
    *(uint64_u *)local_20 = 0;
    for (;;) {
        if (v12 < 0) break;
        if (v12 >= *(int32_u *)(local_48 + 24)) break;
        v13 = (int64_t)v12 * 88 + *(uint64_u *)local_58 + 72;
        if (*(uint32_u *)(*(uint64_u *)v13 + 228) != v10) goto continue_b15;
        v14 = v5 + 8;
        v15 = *(uint32_u *)v14;
        v16 = v15 + 1;
        *(uint32_u *)v14 = v16;
        v17 = v5 + 12;
        v18 = *(uint32_u *)v17;
        if (v16 > v18) {
            v19 = sub_1402d7bd0((uint32_t)v16, (uint32_t)v18, 8);
            *(uint32_u *)v17 = v19;
            v20 = *(uint64_u *)v5;
            if (v20 != 0 || (int32_t)v19 >= 1) {
                *(uint64_u *)v5 = sub_140324c10(v20, (uint32_t)(v19 << 3), 8) /* likely */;
            }
        }
        *(uint64_u *)(*(uint64_u *)v5 + ((int64_t)v15 << 3)) = *(uint64_u *)v13;
    continue_b15:
        local_40 = local_40 & ~local_4c;
        sub_1402d86e0(&local_50);
        v12 = local_3c;
    }
    if (*(uint32_u *)local_20 != 0 && *(uint32_u *)&local_20[4] != 0) {
        v21 = (struct s_140e82520_34 *)local_28;
        sub_140e2b790(v21, v21->f0x8_32 - v21->f0x34_32, 1);
    }
    local_60 = 0;
    v22 = local_68;
    if (v22 != 0) {
        sub_140324820(v22) /* likely */;
    }
    return;
}
