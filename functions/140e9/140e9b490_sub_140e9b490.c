/* sub_140e9b490 @ 0x140e9b490
 * 321 bytes, 15 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e9b4cc (indirect)
 *   0x140e9b4f7 (indirect)
 *   0x140e9b557 memmove (import)
 *   0x140e9b56b sub_1402d7bd0
 *   0x140e9b590 sub_140324c10
 *   0x140e9b5c0 (indirect)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x142516fb0 g_142516fb0 read 8
 * interface:
 *   signature: void sub_140e9b490(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e9b490_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9b490_1) == 48, "");

struct s_140e9b490_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9b490_0) == 128, "");

// 0x140e9b490 sub_140e9b490 (321 bytes)
// likely: that there is no result (heuristic)
void sub_140e9b490(struct s_140e9b490_0 *a1, struct s_140e9b490_1 *a2)
{
    void *v1, *v4, *v5, *v9, *v10, *v16;
    uint64_t v2, v3, v6, v8, v11, v15, v17;
    int32_t v7, v12, v13, v14;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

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
    v7 = a1->f0x78_32;
    v8 = shadow_0;
    if (v7 < 1) {
        return;
    }
    v9 = (void *)a1->f0x70_64;
    v10 = v9;
    v11 = 0;
    while (*(uint64_u *)v10 != v8) {
        v12 = (uint32_t)v11 + 1;
        if (v12 >= v7) {
            return;
        }
        v10 = v10 + 16;
        v11 = (uint32_t)v12;
    }
    v13 = ~(uint32_t)v11 + v7;
    if (v13 != 0) {
        memmove(v9 + ((int64_t)(int32_t)v11 << 4), v9 + ((int64_t)(int32_t)(v11 + 1) << 4), (int64_t)v13 << 4, v11) /* likely */;
    }
    a1->f0x78_32 = a1->f0x78_32 - 1;
    v14 = (uint32_t)sub_1402d7bd0(a1->f0x78_32, a1->f0x7c_32, 16);
    if ((uint32_t)v14 != a1->f0x7c_32) {
        a1->f0x7c_32 = v14;
        v15 = a1->f0x70_64;
        if (v15 != 0 || v14 >= 1) {
            a1->f0x70_64 = sub_140324c10(v15, (uint32_t)(v14 << 4), 8) /* likely */;
        }
    }
    v16 = (void *)a1->f0x0_64;
    v17 = *(uint64_u *)&g_142516fb0;
    shadow_1 = v8;
    VTCALL(v16, 69)(a1, v17, (void *)a1 + 160, &shadow_1, 0) /* likely */;
    return;
}
