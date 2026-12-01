/* sub_14035bd90 @ 0x14035bd90
 * 474 bytes, 27 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14035bdf7 (indirect)
 *   0x14035be1f (indirect)
 *   0x14035bef9 memmove (import)
 *   0x14035bf37 sub_140324820
 *   0x14035bf47 sub_1417096b8
 * structure: 16 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0da0 g_1423b0da0 write 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1424f2060 g_1424f2060 read 8
 *   0x1424f2068 g_1424f2068 read|write 4
 * interface:
 *   signature: i64@rax sub_14035bd90(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14035bd90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035bd90_1) == 48, "");

struct s_14035bd90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14035bd90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035bd90_32) == 32, "");

struct s_14035bd90_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035bd90_33) == 12, "");

struct s_14035bd90_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035bd90_34) == 16, "");

// 0x14035bd90 sub_14035bd90 (474 bytes)
// likely: the result (heuristic)
uint64_t sub_14035bd90(uint64_t a1, struct s_14035bd90_1 *a2)
{
    void *v1, *v4, *v7, *v8, *v10, *v13;
    uint64_t v2, v5, v9, v21;
    struct s_14035bd90_32 *v3;
    struct s_14035bd90_33 *v6;
    struct s_14035bd90_34 *v11;
    int32_t v12, v14, v17, v18, v20;
    int64_t v15;
    uint32_t v16;
    bool v19;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint64_t local_30;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    *(uint64_u *)&g_1423b0da0 = 0;
    *(uint64_u *)&g_1423b0dd8 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, 0) /* likely */;
    v3 = *(ptr_u *)&g_1423b0dd0;
    v4 = (void *)a2->f0x28_64;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    v6 = (struct s_14035bd90_33 *)((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &local_48) /* likely */;
    if (v3 != NULL) {
        v6 = (struct s_14035bd90_33 *)v3->f0x18_64;
        if (v6 != NULL) {
            v7 = (void *)v6->f0x0_64;
            v6 = (struct s_14035bd90_33 *)(uint64_t)(int32_t)v6->f0x8_32;
            v8 = v7 + (uint64_t)v6 * 24;
            if (v7 != v8) {
                v6 = (struct s_14035bd90_33 *)local_40;
                v9 = local_48;
                do {
                    if (*(uint64_u *)v7 != v9) goto continue_14035be5b;
                    v10 = v7 + 8;
                    if (*(uint64_u *)v10 == (uint64_t)v6) {
                        *(uint64_u *)v7 = 0;
                        shadow_1 = 0;
                        *(uint64_u *)v10 = 0;
                        v6 = NULL;
                        goto L_b9;
                    }
                continue_14035be5b:
                    v7 = v7 + 24;
                } while (v7 != v8);
            }
        }
    }
L_b9:
    v11 = (struct s_14035bd90_34 *)local_30;
    if (v11 == NULL) {
        return (uint64_t)v6;
    }
    v12 = *(uint32_u *)&g_1424f2068;
    if (v12 >= 1) {
        v13 = *(ptr_u *)&g_1424f2060;
        v14 = 0;
        v15 = 0;
        v16 = *(uint64_u *)v13 != (uint64_t)v11;
        v17 = 0;
        do {
            v18 = v14 + 1;
            v15 = v15 + 1;
            if (v15 < v12) {
                for (;;) {
                    v19 = *(uint64_u *)(v13 + (v15 << 3)) != (uint64_t)v11;
                    if (v16 != v19) {
                        v6 = (struct s_14035bd90_33 *)(uint64_t)v19;
                        break;
                    }
                    v18 = v18 + 1;
                    v15 = v15 + 1;
                    if (v15 >= v12) {
                        v6 = (struct s_14035bd90_33 *)(uint64_t)v19;
                        break;
                    }
                }
            }
            v20 = v18 - v14;
            if (v16 == 0) goto continue_b20;
            if (v17 != v14) {
                v6 = (struct s_14035bd90_33 *)memmove(v13 + ((int64_t)v17 << 3), v13 + ((int64_t)v14 << 3), (int64_t)v20 << 3) /* likely */;
                v13 = *(ptr_u *)&g_1424f2060;
                v11 = (struct s_14035bd90_34 *)local_30;
            }
            v17 = v17 + v20;
        continue_b20:
            v14 = v18;
            v16 = v16 ^ 1;
        } while (v14 < v12);
        *(uint32_u *)&g_1424f2068 = v17;
    }
    if (v11 != NULL) {
        v11->f0x8_64 = 0;
        v21 = v11->f0x0_64;
        if (v21 != 0) {
            sub_140324820(v21) /* likely */;
            v11->f0x0_64 = 0;
        }
        v6 = (struct s_14035bd90_33 *)sub_14038f780();
    }
    return (uint64_t)v6;
}
