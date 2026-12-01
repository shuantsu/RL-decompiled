/* sub_140e79c80 @ 0x140e79c80
 * 247 bytes, 3 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e79cc1 (indirect)
 *   0x140e79ce2 (indirect)
 *   0x140e79d0d (indirect)
 *   0x140e79d4c (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e79c80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e79c80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e79c80_1) == 48, "");

struct s_140e79c80_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e79c80_2) == 12, "");

struct s_140e79c80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e79c80_32) == 12, "");

// 0x140e79c80 sub_140e79c80 (247 bytes)
// likely: that there is no result (heuristic)
void sub_140e79c80(void *a1, struct s_140e79c80_1 *a2, struct s_140e79c80_2 *a3)
{
    void *v1, *v4, *v6, *v7, *v10;
    uint64_t v2, v3, v5, v8, v9;
    struct s_140e79c80_32 *v11;
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t local_28;
    uint32_t local_20;
    uint8_t local_18[16];

    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &local_48) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &local_58) /* likely */;
    v6 = (void *)a2->f0x28_64;
    v7 = v6 + 1;
    a2->f0x28_64 = (uint64_t)v7;
    if (*(uint8_t *)v7 == 65) {
        v8 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v6 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v8, a2, 0) /* likely */;
    }
    v9 = local_58;
    local_30 = local_50;
    local_20 = local_40;
    v10 = *(ptr_u *)a1;
    local_38 = v9;
    local_28 = local_48;
    v11 = (struct s_140e79c80_32 *)VTCALL(v10, 87)(a1, local_18, &local_28, &local_38) /* likely */;
    a3->f0x0_64 = v11->f0x0_64;
    a3->f0x8_32 = v11->f0x8_32;
    return;
}
