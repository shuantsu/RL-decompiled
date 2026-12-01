/* sub_140de9010 @ 0x140de9010
 * 344 bytes, 12 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140de904c (indirect)
 *   0x140de9077 (indirect)
 *   0x140de90af sub_140e47c60
 *   0x140de90c1 sub_140e3b910
 *   0x140de90ed wcscmp (import)
 *   0x140de9119 (indirect)
 *   0x140de9136 sub_140324820
 *   0x140de9152 sub_140324820
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x142513048 g_142513048 read 8
 * interface:
 *   signature: void sub_140de9010(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140de9010_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de9010_1) == 48, "");

struct s_140de9010_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[120];
    uint64_t f0x80_64; /* struct s_140de9010_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de9010_0) == 136, "");

struct s_140de9010_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[76];
    uint8_t f0xb8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de9010_32) == 185, "");

// 0x140de9010 sub_140de9010 (344 bytes)
// likely: that there is no result (heuristic)
void sub_140de9010(struct s_140de9010_0 *a1, struct s_140de9010_1 *a2)
{
    void *v1, *v3, *v4;
    uint64_t v2, v5, v7, v8;
    struct s_140de9010_32 *v6;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v5 = a1->f0x80_64;
    v6 = (struct s_140de9010_32 *)shadow_0;
    a1->f0x80_64 = (uint64_t)v6;
    if (v5 != 0 && (v6->f0xb8_8 & 1) == 0) {
        return;
    }
    if (v6->f0x68_32 == 0) {
        return;
    }
    sub_140e47c60(a1, &local_28);
    sub_140e3b910(a1->f0x80_64, &local_38);
    v7 = local_38;
    v8 = local_28;
    if ((uint32_t)wcscmp(*(uint32_u *)local_20 != 0 ? v8 : (uint64_t)&g_141a682c0, *(uint32_u *)local_30 != 0 ? v7 : (uint64_t)&g_141a682c0) /* likely */ != 0) {
        shadow_1 = (uint64_t)a1;
        VCALL(a1, 69)(a1, *(uint64_u *)&g_142513048, (void *)a1 + 152, &shadow_1, 0) /* likely */;
        v7 = local_38;
        v8 = local_28;
    }
    *(uint64_u *)local_30 = 0;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        local_38 = 0;
        v8 = local_28;
    }
    *(uint64_u *)local_20 = 0;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    return;
}
