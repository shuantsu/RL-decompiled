/* sub_140e07a30 @ 0x140e07a30
 * 360 bytes, 13 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e07a77 (indirect)
 *   0x140e07aa2 (indirect)
 *   0x140e07ac7 (indirect)
 *   0x140e07af2 (indirect)
 *   0x140e07b53 sub_14060dcb0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e07a30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e07a30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e07a30_1) == 48, "");

struct s_140e07a30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[352];
    uint64_t f0x160_64; /* struct s_140e07a30_33 * */
    uint32_t f0x168_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e07a30_0) == 364, "");

struct s_140e07a30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e07a30_32) == 8, "");

struct s_140e07a30_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e07a30_33) == 20, "");

// 0x140e07a30 sub_140e07a30 (360 bytes)
// likely: that there is no result (heuristic)
void sub_140e07a30(struct s_140e07a30_0 *a1, struct s_140e07a30_1 *a2)
{
    void *v1, *v4, *v6, *v8, *v9;
    uint64_t v2, v3, v5, v7, v10, v11, v18;
    uint32_t v12, v13;
    struct s_140e07a30_32 *v14;
    struct s_140e07a30_33 *v15;
    int32_t v16, v17;
    uint64_t local_48;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a2->f0x28_64;
    local_48 = 0;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &local_48) /* likely */;
    v4 = (void *)a2->f0x28_64;
    shadow_3 = 0;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    v6 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v8 = (void *)a2->f0x28_64;
    v9 = v8 + 1;
    a2->f0x28_64 = (uint64_t)v9;
    if (*(uint8_t *)v9 == 65) {
        v10 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v8 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v10, a2, 0) /* likely */;
    }
    v11 = local_48;
    v12 = shadow_1;
    v13 = shadow_3;
    if (v11 == 0) {
        return;
    }
    if ((int32_t)a1->f0x168_32 < 1) {
        v14 = (void *)a1 + 352;
    } else {
        v15 = (struct s_140e07a30_33 *)a1->f0x160_64;
        v16 = 0;
        do {
            if (v15->f0x0_64 == v11 && v15->f0x8_8 == 2) {
                v15->f0xc_32 = v13;
                v15->f0x10_32 = v12;
                return;
            }
            v17 = v16 + 1;
            v15 = (void *)v15 + 72;
            v16 = v17;
        } while (v16 < (int32_t)a1->f0x168_32);
        v14 = (void *)a1 + 352;
    }
    v18 = (int64_t)(int32_t)sub_14060dcb0(v14, 1) * 72;
    *(uint64_u *)(v14->f0x0_64 + v18) = v11;
    *(uint8_t *)(v14->f0x0_64 + v18 + 8) = 2;
    *(uint32_u *)(v14->f0x0_64 + v18 + 12) = v13;
    *(uint32_u *)(v14->f0x0_64 + v18 + 16) = v12;
    return;
}
