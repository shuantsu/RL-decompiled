/* sub_140e07ba0 @ 0x140e07ba0
 * 318 bytes, 13 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e07be2 (indirect)
 *   0x140e07c03 (indirect)
 *   0x140e07c2e (indirect)
 *   0x140e07c95 sub_14060dcb0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e07ba0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e07ba0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e07ba0_1) == 48, "");

struct s_140e07ba0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[352];
    uint64_t f0x160_64; /* struct s_140e07ba0_33 * */
    uint32_t f0x168_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e07ba0_0) == 364, "");

struct s_140e07ba0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e07ba0_32) == 8, "");

struct s_140e07ba0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[11];
    uint64_t f0x14_64;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e07ba0_33) == 32, "");

// 0x140e07ba0 sub_140e07ba0 (318 bytes)
// likely: that there is no result (heuristic)
void sub_140e07ba0(struct s_140e07ba0_0 *a1, struct s_140e07ba0_1 *a2)
{
    void *v1, *v4, *v6, *v7;
    uint64_t v2, v3, v5, v8, v9, v10, v17, v18, v19;
    uint32_t v11;
    struct s_140e07ba0_32 *v12;
    struct s_140e07ba0_33 *v13;
    int32_t v14, v15;
    int64_t v16;
    uint64_t local_38;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    shadow_1 = 0;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &shadow_1) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &local_28) /* likely */;
    v6 = (void *)a2->f0x28_64;
    v7 = v6 + 1;
    a2->f0x28_64 = (uint64_t)v7;
    if (*(uint8_t *)v7 == 65) {
        v8 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v6 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v8, a2, 0) /* likely */;
    }
    v9 = shadow_1;
    v10 = local_28;
    v11 = local_20;
    local_38 = v10;
    if (v9 == 0) {
        return;
    }
    if ((int32_t)a1->f0x168_32 < 1) {
        v12 = (void *)a1 + 352;
    } else {
        v13 = (struct s_140e07ba0_33 *)a1->f0x160_64;
        v14 = 0;
        do {
            if (v13->f0x0_64 == v9 && v13->f0x8_8 == 3) {
                v13->f0x14_64 = v10;
                v13->f0x1c_32 = local_20;
                return;
            }
            v15 = v14 + 1;
            v13 = (void *)v13 + 72;
            v14 = v15;
        } while (v14 < (int32_t)a1->f0x168_32);
        v12 = (void *)a1 + 352;
    }
    v16 = sub_14060dcb0(v12, 1);
    v17 = local_38;
    v18 = (int64_t)(int32_t)v16 * 72;
    *(uint64_u *)(v18 + v12->f0x0_64) = v9;
    *(uint8_t *)(v18 + v12->f0x0_64 + 8) = 3;
    v19 = v18 + v12->f0x0_64;
    *(uint64_u *)(v19 + 20) = v17;
    *(uint32_u *)(v19 + 28) = v11;
    return;
}
