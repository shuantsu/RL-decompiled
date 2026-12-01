/* sub_140e93030 @ 0x140e93030
 * 284 bytes, 14 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e93073 (indirect)
 *   0x140e9309e (indirect)
 *   0x140e930c9 (indirect)
 *   0x140e93131 sub_140324820
 * structure: 9 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e93030(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e93030_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e93030_1) == 48, "");

struct s_140e93030_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e93030_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e93030_32) == 88, "");

struct s_140e93030_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e93030_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e93030_33) == 136, "");

// 0x140e93030 sub_140e93030 (284 bytes)
// likely: that there is no result (heuristic)
void sub_140e93030(uint64_t a1, struct s_140e93030_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v6, *v7, *v8, *v10;
    uint64_t v2, v4;
    int32_t v9, v11, v14;
    struct s_140e93030_32 *v12;
    struct s_140e93030_33 *v13;
    uint64_t local_18;
    uint8_t local_10[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    local_18 = 0;
    *(uint64_u *)local_10 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_18) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v7 = (void *)local_18;
    v8 = (void *)shadow_1;
    if (v8 != NULL) {
        v9 = *(uint32_u *)local_10;
        if (v9 >= 1) {
            v10 = v7;
            v11 = 0;
            do {
                v12 = *(ptr_u *)v10;
                if (v12 == NULL) goto continue_b9;
                v13 = (struct s_140e93030_33 *)v12->f0x50_64;
                if (v13 == NULL) goto continue_b9;
                do {
                    if (v13 == v8) goto L_b11;
                    v13 = (struct s_140e93030_33 *)v13->f0x80_64;
                } while (v13 != NULL);
            continue_b9:
                v14 = v11 + 1;
                v10 = v10 + 8;
                v11 = v14;
            } while (v11 < v9);
        }
    }
    v12 = NULL;
L_b11:
    *(ptr_u *)a3 = v12;
    *(uint64_u *)local_10 = 0;
    if (v7 != NULL) {
        sub_140324820(v7) /* likely */;
    }
    return;
}
