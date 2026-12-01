/* sub_1403558e0 @ 0x1403558e0
 * 300 bytes, 12 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140355925 (indirect)
 *   0x140355941 (indirect)
 *   0x140355982 (indirect)
 *   0x1403559a5 sub_140398300
 *   0x1403559bd sub_140324820
 *   0x1403559f1 sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b62648 u"%08X%08X%08X%08X"
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_1403558e0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403558e0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403558e0_2) == 16, "");

struct s_1403558e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403558e0_1) == 48, "");

// 0x1403558e0 sub_1403558e0 (300 bytes)
// likely: that there is no result (heuristic)
void sub_1403558e0(uint64_t a1, struct s_1403558e0_1 *a2, struct s_1403558e0_2 *a3)
{
    void *v1, *v3, *v6, *v7;
    uint64_t v2, v4, v5, v8, v9;
    uint64_t local_28;
    uint8_t local_20[8];
    uint8_t local_18[16];

    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, local_18) /* likely */;
    v3 = *(ptr_u *)&g_1423b0dd8;
    if (v3 != NULL) {
        VCALL(v3, 52)(v3, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v4 = *(uint64_u *)&g_1423b0dd0;
    v5 = v4 != 0 ? v4 : (uint64_t)local_18;
    v6 = (void *)a2->f0x28_64;
    v7 = v6 + 1;
    a2->f0x28_64 = (uint64_t)v7;
    if (*(uint8_t *)v7 == 65) {
        a2->f0x28_64 = (uint64_t)v6 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    sub_140398300(&local_28, u"%08X%08X%08X%08X", *(uint32_u *)v5, *(uint32_u *)(v5 + 4), *(uint32_u *)(v5 + 8), *(uint32_u *)(v5 + 12)) /* likely */;
    if ((void *)a3 == &local_28) {
        v8 = local_28;
    } else {
        v9 = a3->f0x0_64;
        if (v9 != 0) {
            sub_140324820(v9) /* likely */;
        }
        a3->f0x0_64 = local_28;
        local_28 = 0;
        a3->f0x8_32 = *(uint32_u *)local_20;
        a3->f0xc_32 = *(uint32_u *)&local_20[4];
        v8 = 0;
    }
    *(uint64_u *)local_20 = 0;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    return;
}
