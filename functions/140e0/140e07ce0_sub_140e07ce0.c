/* sub_140e07ce0 @ 0x140e07ce0
 * 432 bytes, 13 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e07d22 (indirect)
 *   0x140e07d4a (indirect)
 *   0x140e07d85 (indirect)
 *   0x140e07dc3 (indirect)
 *   0x140e07e2f sub_14060dcb0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e07ce0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e07ce0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e07ce0_1) == 48, "");

struct s_140e07ce0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[352];
    uint64_t f0x160_64; /* struct s_140e07ce0_33 * */
    uint32_t f0x168_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e07ce0_0) == 364, "");

struct s_140e07ce0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e07ce0_32) == 8, "");

struct s_140e07ce0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[11];
    uint64_t f0x14_64;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e07ce0_33) == 44, "");

// 0x140e07ce0 sub_140e07ce0 (432 bytes)
// likely: that there is no result (heuristic)
void sub_140e07ce0(struct s_140e07ce0_0 *a1, struct s_140e07ce0_1 *a2)
{
    void *v1, *v4, *v8, *v12, *v13;
    uint64_t v2, v3, v5, v6, v7, v9, v10, v11, v14, v15, v20, v22, v24;
    struct s_140e07ce0_32 *v16;
    struct s_140e07ce0_33 *v17;
    int32_t v18, v19;
    uint32_t v21, v23;
    uint8_t local_38[16];
    uint8_t local_28[16];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    shadow_1 = 0;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &shadow_1) /* likely */;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v4 = (void *)a2->f0x28_64;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, local_38) /* likely */;
    v6 = *(uint64_u *)&g_1423b0dd0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v7 = v6 != 0 ? v6 : (uint64_t)local_38;
    v8 = (void *)a2->f0x28_64;
    v9 = *(uint8_t *)v8;
    a2->f0x28_64 = (uint64_t)v8 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v9 << 3)))(a2->f0x20_64, a2, local_28) /* likely */;
    v10 = *(uint64_u *)&g_1423b0dd0;
    v11 = v10 != 0 ? v10 : (uint64_t)local_28;
    v12 = (void *)a2->f0x28_64;
    v13 = v12 + 1;
    a2->f0x28_64 = (uint64_t)v13;
    if (*(uint8_t *)v13 == 65) {
        v14 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v12 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v14, a2, 0) /* likely */;
    }
    v15 = shadow_1;
    if (v15 == 0) {
        return;
    }
    if ((int32_t)a1->f0x168_32 < 1) {
        v16 = (void *)a1 + 352;
    } else {
        v17 = (struct s_140e07ce0_33 *)a1->f0x160_64;
        v18 = 0;
        do {
            if (v17->f0x0_64 == v15 && v17->f0x8_8 == 4) {
                v17->f0x14_64 = *(uint64_u *)v7;
                v17->f0x1c_32 = *(uint32_u *)(v7 + 8);
                v17->f0x20_64 = *(uint64_u *)v11;
                v17->f0x28_32 = *(uint32_u *)(v11 + 8);
                return;
            }
            v19 = v18 + 1;
            v17 = (void *)v17 + 72;
            v18 = v19;
        } while (v18 < (int32_t)a1->f0x168_32);
        v16 = (void *)a1 + 352;
    }
    v20 = (int64_t)(int32_t)sub_14060dcb0(v16, 1) * 72;
    *(uint64_u *)(v20 + v16->f0x0_64) = v15;
    *(uint8_t *)(v20 + v16->f0x0_64 + 8) = 4;
    v21 = *(uint32_u *)(v7 + 8);
    v22 = v20 + v16->f0x0_64;
    *(uint64_u *)(v22 + 20) = *(uint64_u *)v7;
    *(uint32_u *)(v22 + 28) = v21;
    v23 = *(uint32_u *)(v11 + 8);
    v24 = v20 + v16->f0x0_64;
    *(uint64_u *)(v24 + 32) = *(uint64_u *)v11;
    *(uint32_u *)(v24 + 40) = v23;
    return;
}
