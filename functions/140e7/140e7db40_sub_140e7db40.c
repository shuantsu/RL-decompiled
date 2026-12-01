/* sub_140e7db40 @ 0x140e7db40
 * 432 bytes, 7 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e7db9a (indirect)
 *   0x140e7dbb6 (indirect)
 *   0x140e7dbf6 (indirect)
 *   0x140e7dc0f sub_1403a9c70
 *   0x140e7dc20 (indirect)
 *   0x140e7dcb9 (indirect)
 *   0x140e7dccd sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a8c588 g_141a8c588 stored
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424f20d8 g_1424f20d8 read 4
 *   0x142517430 g_142517430 read 8
 * interface:
 *   signature: void sub_140e7db40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e7db40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7db40_1) == 48, "");

struct s_140e7db40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7db40_0) == 8, "");

// 0x140e7db40 sub_140e7db40 (432 bytes)
// likely: that there is no result (heuristic)
void sub_140e7db40(struct s_140e7db40_0 *a1, struct s_140e7db40_1 *a2)
{
    void *v1, *v3, *v5, *v6;
    uint64_t v2, v4, v7, v8;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint64_t local_6c;
    uint64_t local_64;
    uint64_t local_5c;
    uint64_t local_54;
    uint64_t local_4c;
    uint64_t local_44;
    uint64_t local_3c;
    uint64_t local_34;
    uint64_t local_2c;
    uint64_t local_24;
    uint32_t local_18;
    uint64_t local_10;

    local_b8 = 0;
    local_b0 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_b8) /* likely */;
    v3 = *(ptr_u *)&g_1423b0dd8;
    if (v3 != NULL) {
        VCALL(v3, 52)(v3, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v4 = *(uint64_u *)&g_1423b0dd0;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v7 = *(uint64_u *)(a1->f0x0_64 + 536);
    ((fn_t)v7)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_142517430, 0), 0, 0) /* likely */;
    local_a0 = *(uint32_u *)&g_1422b5170;
    local_9c = 0;
    local_98 = *(uint32_u *)&g_1422b5178;
    local_94 = *(uint32_u *)&g_1424f20d8;
    local_90 = 0;
    local_88 = 0;
    local_80 = 0;
    local_6c = 0;
    local_78 = 1;
    local_74 = 1;
    local_70 = 1;
    local_64 = 0;
    local_5c = 0;
    local_54 = 0;
    local_4c = 0;
    local_44 = 1;
    local_3c = 0;
    local_34 = 0;
    local_2c = 0;
    local_24 = 0;
    local_18 = 0;
    local_10 = v4 != 0 ? v4 : (uint64_t)&local_b8;
    local_a8 = (uint64_t)&g_141a8c588;
    local_8c = 1;
    local_7c = 1;
    VCALL(a1, 79)(a1, &local_a8) /* likely */;
    local_b0 = 0;
    v8 = local_b8;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    return;
}
