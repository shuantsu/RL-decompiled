/* sub_140e74170 @ 0x140e74170
 * 481 bytes, 26 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e741c7 (indirect)
 *   0x140e741e3 (indirect)
 *   0x140e74224 (indirect)
 *   0x140e742b1 memmove (import)
 *   0x140e742c5 sub_1402d7bd0
 *   0x140e742eb sub_140324c10
 *   0x140e7432e sub_140324820
 * structure: 14 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e74170(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e74170_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e74170_1) == 48, "");

struct s_140e74170_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e74170_32) == 88, "");

struct s_140e74170_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e74170_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e74170_33) == 88, "");

struct s_140e74170_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e74170_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e74170_34) == 136, "");

// 0x140e74170 sub_140e74170 (481 bytes)
// likely: that there is no result (heuristic)
void sub_140e74170(uint64_t a1, struct s_140e74170_1 *a2, void *a3)
{
    void *v1, *v3, *v6, *v7, *v18, *v20;
    uint64_t v2, v4, v5, v8, v12, v23, v24, v25, v28;
    int32_t v9, v13, v15, v17, v22, v26, v27;
    uint32_t v10;
    int64_t v11, v16;
    struct s_140e74170_32 *v14;
    struct s_140e74170_33 *v19;
    struct s_140e74170_34 *v21;
    uint64_t local_38;
    uint64_t local_30;

    local_38 = 0;
    local_30 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_38) /* likely */;
    v3 = *(ptr_u *)&g_1423b0dd8;
    if (v3 != NULL) {
        VCALL(v3, 52)(v3, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v4 = *(uint64_u *)&g_1423b0dd0;
    v5 = v4 != 0 ? v4 : (uint64_t)&local_38;
    v6 = (void *)a2->f0x28_64;
    v7 = v6 + 1;
    a2->f0x28_64 = (uint64_t)v7;
    if (*(uint8_t *)v7 == 65) {
        a2->f0x28_64 = (uint64_t)v6 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v8 = v5 + 8;
    v9 = *(uint32_u *)v8;
    if (v9 < 1) {
        v10 = 1;
    } else {
        v11 = 0;
        v12 = (uint32_t)v9;
        v13 = 0;
        v10 = 1;
        do {
            v14 = *(ptr_u *)(*(uint64_u *)v5 + (v11 << 3));
            v15 = v12 - 1;
            if (v15 <= v11) goto continue_b22;
            v16 = v15;
            v17 = v15;
            do {
                v18 = *(ptr_u *)v5;
                v19 = *(ptr_u *)(v18 + (v16 << 3));
                v20 = (void *)v14->f0x50_64;
                if (v20 != NULL) {
                    v21 = (struct s_140e74170_34 *)v19->f0x50_64;
                    if (v21 == NULL) goto continue_b21;
                    while (v21 != v20) {
                        v21 = (struct s_140e74170_34 *)v21->f0x80_64;
                        if (v21 == NULL) goto continue_b21;
                    }
                }
                v22 = ~v17 + *(uint32_u *)v8;
                if (v22 != 0) {
                    memmove(v18 + ((int64_t)v17 << 3), v18 + ((int64_t)(int32_t)v12 << 3), (int64_t)v22 << 3, v18) /* likely */;
                }
                *(uint32_u *)v8 = *(uint32_u *)v8 - 1;
                v23 = v5 + 12;
                v24 = sub_1402d7bd0(*(uint32_u *)v8, *(uint32_u *)v23, 8);
                if ((uint32_t)v24 != *(uint32_u *)v23) {
                    *(uint32_u *)v23 = v24;
                    v25 = *(uint64_u *)v5;
                    if (v25 != 0 || (int32_t)v24 >= 1) {
                        *(uint64_u *)v5 = sub_140324c10(v25, (uint32_t)(v24 << 3), 8) /* likely */;
                    }
                }
                v10 = 0;
            continue_b21:
                v16 = v16 - 1;
                v17 = v17 - 1;
                v12 = (uint32_t)v12 - 1;
            } while (v16 > v11);
        continue_b22:
            v26 = v13 + 1;
            v27 = *(uint32_u *)v8;
            v11 = v11 + 1;
            v12 = (uint32_t)v27;
            v13 = v26;
        } while (v13 < v27);
    }
    *(uint32_u *)a3 = v10;
    local_30 = 0;
    v28 = local_38;
    if (v28 != 0) {
        sub_140324820(v28) /* likely */;
    }
    return;
}
