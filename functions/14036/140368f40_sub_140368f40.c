/* sub_140368f40 @ 0x140368f40
 * 380 bytes, 3 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140368f75 (indirect)
 *   0x140368f96 (indirect)
 *   0x140368fc5 (indirect)
 *   0x140368ff4 (indirect)
 *   0x140369028 (indirect)
 *   0x140369065 (indirect)
 *   0x140369098 sub_140386d40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140368f40(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140368f40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140368f40_1) == 48, "");

struct s_140368f40_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140368f40_2) == 12, "");

struct s_140368f40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140368f40_32) == 12, "");

// 0x140368f40 sub_140368f40 (380 bytes)
// likely: that there is no result (heuristic)
void sub_140368f40(uint64_t a1, struct s_140368f40_1 *a2, struct s_140368f40_2 *a3)
{
    void *v1, *v3, *v5, *v7, *v9, *v11, *v13;
    uint64_t v2, v4, v6, v8, v10, v15;
    bool v12;
    uint32_t v14;
    struct s_140368f40_32 *v16;
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint8_t local_28[16];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, local_38) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, local_48) /* likely */;
    v5 = (void *)a2->f0x28_64;
    shadow_3 = 0;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    v7 = (void *)a2->f0x28_64;
    shadow_2 = 0;
    v8 = *(uint8_t *)v7;
    a2->f0x28_64 = (uint64_t)v7 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v8 << 3)))(a2->f0x20_64, a2, &shadow_2) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v9 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v10 = *(uint8_t *)v9;
    a2->f0x28_64 = (uint64_t)v9 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v10 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v11 = (void *)a2->f0x28_64;
    v12 = shadow_1 != 0;
    v13 = v11 + 1;
    shadow_1 = v12;
    a2->f0x28_64 = (uint64_t)v13;
    if (*(uint8_t *)v13 != 65) {
        v14 = v12;
    } else {
        v15 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v11 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v15, a2, 0) /* likely */;
        v14 = shadow_1;
    }
    v16 = (struct s_140368f40_32 *)sub_140386d40(local_28, local_38, local_48, &shadow_3, shadow_2, v14);
    a3->f0x0_64 = v16->f0x0_64;
    a3->f0x8_32 = v16->f0x8_32;
    return;
}
