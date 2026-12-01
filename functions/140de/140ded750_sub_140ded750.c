/* sub_140ded750 @ 0x140ded750
 * 446 bytes, 25 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ded790 (indirect)
 *   0x140ded7bb (indirect)
 *   0x140ded7c7 sub_140e37070
 *   0x140ded877 memmove (import)
 *   0x140ded8b3 sub_140324820
 *   0x140ded8c3 sub_1417096b8
 * structure: 13 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424f2060 g_1424f2060 read 8
 *   0x1424f2068 g_1424f2068 read|write 4
 * interface:
 *   signature: void sub_140ded750(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ded750_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ded750_1) == 48, "");

struct s_140ded750_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ded750_32) == 116, "");

struct s_140ded750_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ded750_33) == 16, "");

// 0x140ded750 sub_140ded750 (446 bytes)
// likely: that there is no result (heuristic)
void sub_140ded750(uint64_t a1, struct s_140ded750_1 *a2)
{
    void *v1, *v3, *v4, *v7, *v8, *v9, *v12;
    uint64_t v2, v5, v10, v19, v22;
    struct s_140ded750_32 *v6;
    int32_t v11, v13, v16, v17, v18, v20;
    int64_t v14;
    uint32_t v15;
    struct s_140ded750_33 *v21;
    uint64_t local_48;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v5 = shadow_1;
    local_48 = v5;
    v6 = (struct s_140ded750_32 *)sub_140e37070();
    v7 = (void *)v6->f0x68_64;
    v8 = v7 + (int64_t)(int32_t)v6->f0x70_32 * 40;
    for (; v7 != v8; v7 = (uint64_t)v7 + 40) {
        if (*(uint64_u *)v7 != v5) continue;
        v9 = v7 + 24;
        v10 = *(uint64_u *)v9;
        if (v10 != 0) {
            v11 = *(uint32_u *)&g_1424f2068;
            if (v11 >= 1) {
                v12 = *(ptr_u *)&g_1424f2060;
                v13 = 0;
                v14 = 0;
                v15 = *(uint64_u *)v12 != v10;
                v16 = 0;
                do {
                    v17 = v13 + 1;
                    v14 = v14 + 1;
                    if (v17 >= v11) {
                        v18 = v17;
                    } else {
                        v19 = *(uint64_u *)v9;
                        v18 = v17;
                        while (v15 == (*(uint64_u *)(v12 + (v14 << 3)) != v19)) {
                            v18 = v18 + 1;
                            v14 = v14 + 1;
                            if (v14 >= v11) break;
                        }
                    }
                    v20 = v18 - v13;
                    if (v15 == 0) goto continue_b15;
                    if (v16 != v13) {
                        memmove(v12 + ((int64_t)v16 << 3), v12 + ((int64_t)v13 << 3), (int64_t)v20 << 3, v12) /* likely */;
                        v12 = *(ptr_u *)&g_1424f2060;
                    }
                    v16 = v16 + v20;
                continue_b15:
                    v13 = v18;
                    v15 = v15 ^ 1;
                } while (v13 < v11);
                *(uint32_u *)&g_1424f2068 = v16;
            }
            v21 = *(ptr_u *)v9;
            if (v21 != NULL) {
                v21->f0x8_64 = 0;
                v22 = v21->f0x0_64;
                if (v22 != 0) {
                    sub_140324820(v22) /* likely */;
                    v21->f0x0_64 = 0;
                }
                sub_14038f780();
            }
            *(uint64_u *)v9 = 0;
            v5 = local_48;
        }
        shadow_3 = 0;
        *(uint64_u *)(v7 + 8) = shadow_3;
        *(uint64_u *)v7 = 0;
    }
    return;
}
