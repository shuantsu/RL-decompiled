/* sub_140dfed50 @ 0x140dfed50
 * 256 bytes, 12 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dfed8c (indirect)
 *   0x140dfedb7 (indirect)
 * structure: 7 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140dfed50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dfed50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dfed50_1) == 48, "");

struct s_140dfed50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[4];
    uint64_t f0xa8_64; /* pointer */
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dfed50_0) == 180, "");

struct s_140dfed50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dfed50_32) == 116, "");

// 0x140dfed50 sub_140dfed50 (256 bytes)
// likely: that there is no result (heuristic)
void sub_140dfed50(struct s_140dfed50_0 *a1, struct s_140dfed50_1 *a2)
{
    void *v1, *v4, *v5;
    uint64_t v2, v3, v6, v8, v9, v10, v11, v14;
    int32_t v7, v12, v15, v16, v17;
    struct s_140dfed50_32 *v13;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a2->f0x28_64;
    shadow_0 = 0;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &shadow_0) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = v4 + 1;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 == 65) {
        v6 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v6, a2, 0) /* likely */;
    }
    v7 = a1->f0xa0_32;
    v8 = shadow_0;
    if (v7 >= 1) {
        v9 = 0;
        v10 = v7;
        do {
            v9 = v9 + 32;
            *(uint64_u *)(a1->f0x98_64 + v9 - 8) = v8;
            v10 = v10 - 1;
        } while (v10 != 0);
    }
    if ((int32_t)a1->f0xb0_32 < 1) {
        return;
    }
    v11 = 0;
    v12 = 0;
    do {
        v13 = *(ptr_u *)(a1->f0xa8_64 + v11);
        if ((int32_t)v13->f0x70_32 < 1) goto continue_b10;
        v14 = 0;
        v15 = 0;
        do {
            v14 = v14 + 32;
            v16 = v15 + 1;
            *(uint64_u *)(v13->f0x68_64 + v14 - 8) = v8;
            v15 = v16;
        } while (v15 < (int32_t)v13->f0x70_32);
    continue_b10:
        v17 = v12 + 1;
        v11 = v11 + 8;
        v12 = v17;
    } while (v12 < (int32_t)a1->f0xb0_32);
    return;
}
