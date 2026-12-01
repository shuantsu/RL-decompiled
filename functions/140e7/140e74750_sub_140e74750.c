/* sub_140e74750 @ 0x140e74750
 * 341 bytes, 11 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e747a4 (indirect)
 *   0x140e747c0 (indirect)
 *   0x140e74801 (indirect)
 *   0x140e7482c (indirect)
 *   0x140e74856 sub_140399330
 *   0x140e7486b sub_140324820
 *   0x140e74884 sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e74750(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e74750_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e74750_1) == 48, "");

struct s_140e74750_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e74750_0) == 156, "");

// 0x140e74750 sub_140e74750 (341 bytes)
// likely: that there is no result (heuristic)
void sub_140e74750(struct s_140e74750_0 *a1, struct s_140e74750_1 *a2)
{
    void *v1, *v3, *v5, *v7, *v8, *v9, *v10;
    uint64_t v2, v4, v6, v11, v12;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t local_18;
    uint64_t local_10;

    local_18 = 0;
    local_10 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_18) /* likely */;
    v3 = *(ptr_u *)&g_1423b0dd8;
    if (v3 != NULL) {
        VCALL(v3, 52)(v3, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v4 = *(uint64_u *)&g_1423b0dd0;
    local_28 = 0;
    *(uint64_u *)local_20 = 0;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &local_28) /* likely */;
    v7 = (void *)a2->f0x28_64;
    v8 = v7 + 1;
    a2->f0x28_64 = (uint64_t)v8;
    if (*(uint8_t *)v8 == 65) {
        a2->f0x28_64 = (uint64_t)v7 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v9 = (void *)(*(uint32_u *)local_20 != 0 ? local_28 : (uint64_t)&g_141a682c0);
    if (a1->f0x98_32 == 0) {
        v10 = (void *)&g_141a682c0;
    } else {
        v10 = (void *)a1->f0x90_64;
    }
    sub_140399330(v4 != 0 ? v4 : (uint64_t)&local_18, v10, v9);
    *(uint64_u *)local_20 = 0;
    v11 = local_28;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        local_28 = 0;
    }
    local_10 = 0;
    v12 = local_18;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
    }
    return;
}
