/* sub_140e75f10 @ 0x140e75f10
 * 242 bytes, 10 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e75f58 (indirect)
 *   0x140e75f83 (indirect)
 *   0x140e75fae (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e75f10(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e75f10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e75f10_1) == 48, "");

// 0x140e75f10 sub_140e75f10 (242 bytes)
// likely: that there is no result (heuristic)
void sub_140e75f10(uint64_t a1, struct s_140e75f10_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v6;
    uint64_t v2, v4, v7, v8, v9, v10, v11, v13;
    bool v12;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (void *)a2->f0x28_64;
    local_20 = 0;
    local_28 = 0;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_28) /* likely */;
    v3 = (void *)a2->f0x28_64;
    local_10 = 0;
    local_18 = 0;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_18) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        v7 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v7, a2, 0) /* likely */;
    }
    v8 = local_28;
    v9 = local_18;
    v10 = local_20;
    v11 = local_10;
    v12 = v8 != v9;
    if (v12) {
        v13 = (uint32_t)(-1 - (int32_t)-(int32_t)(v8 < v9));
        *(uint32_u *)a3 = (v13 << 1) + 1;
        return;
    }
    if (v10 == v11) {
        *(uint32_u *)a3 = 0;
        return;
    }
    if (!v12) {
        v13 = (uint32_t)-(int32_t)(v11 < v10);
        *(uint32_u *)a3 = (v13 << 1) + 1;
        return;
    }
    v13 = (uint32_t)(-1 - (int32_t)-(int32_t)(v8 < v9));
    *(uint32_u *)a3 = (v13 << 1) + 1;
    return;
}
