/* sub_140e72150 @ 0x140e72150
 * 267 bytes, 11 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e7219d (indirect)
 *   0x140e721d5 (indirect)
 *   0x140e72200 (indirect)
 *   0x140e72242 sub_140324820
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: i64@rax sub_140e72150(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e72150_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e72150_1) == 48, "");

struct s_140e72150_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e72150_32) == 100, "");

// 0x140e72150 sub_140e72150 (267 bytes)
// likely: the result (heuristic)
uint64_t sub_140e72150(uint64_t a1, struct s_140e72150_1 *a2, void *a3)
{
    void *v1, *v5, *v7, *v8;
    uint64_t v2, v3, v4, v6, v10, v12;
    uint32_t v9;
    struct s_140e72150_32 *v11;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    local_28 = 0;
    local_20 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_28) /* likely */;
    v3 = *(uint64_u *)&g_1423b0dd0;
    v4 = v3 != 0 ? v3 : (uint64_t)&local_28;
    shadow_1 = 0;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v7 = (void *)a2->f0x28_64;
    v8 = v7 + 1;
    a2->f0x28_64 = (uint64_t)v8;
    if (*(uint8_t *)v8 == 65) {
        a2->f0x28_64 = (uint64_t)v7 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v9 = shadow_1;
    v10 = 0;
    for (;;) {
        if ((int32_t)v10 < 0 || (int32_t)v10 >= *(int32_u *)(v4 + 8)) {
            v11 = NULL;
            break;
        }
        v11 = *(ptr_u *)(*(uint64_u *)v4 + ((int64_t)(int32_t)v10 << 3));
        if (v11->f0x60_32 == v9) break;
        v10 = (uint32_t)v10 + 1;
    }
    *(ptr_u *)a3 = v11;
    local_20 = 0;
    v12 = local_28;
    if (v12 != 0) {
        v10 = sub_140324820(v12) /* likely */;
    }
    return v10;
}
