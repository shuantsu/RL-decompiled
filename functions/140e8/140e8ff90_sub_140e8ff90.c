/* sub_140e8ff90 @ 0x140e8ff90
 * 240 bytes, 12 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e8ffd0 (indirect)
 *   0x140e8fffb (indirect)
 *   0x140e90000 sub_140f60710
 *   0x140e9000a sub_140f60c90
 *   0x140e90021 sub_140f5eeb0
 *   0x140e90033 sub_140f61460
 *   0x140e9005b sub_1403a9c70
 *   0x140e9006e (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x142516448 g_142516448 read 8
 * interface:
 *   signature: void sub_140e8ff90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e8ff90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8ff90_1) == 48, "");

struct s_140e8ff90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8ff90_0) == 8, "");

// 0x140e8ff90 sub_140e8ff90 (240 bytes)
// likely: that there is no result (heuristic)
void sub_140e8ff90(struct s_140e8ff90_0 *a1, struct s_140e8ff90_1 *a2)
{
    void *v1, *v4, *v5, *v10;
    uint64_t v2, v3, v6, v11, v12;
    uint32_t v7, v8, v9;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &shadow_1) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = v4 + 1;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 == 65) {
        v6 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v6, a2, 0) /* likely */;
    }
    v7 = (uint32_t)sub_140f60710(a1);
    if ((uint32_t)sub_140f60c90(a1) != 0 || v7 != 0) {
        v8 = 1;
    } else {
        v8 = v7;
    }
    if ((uint32_t)sub_140f5eeb0(a1) != 0 || v8 != 0) {
        v9 = 1;
    } else {
        v9 = 0;
    }
    if ((uint32_t)sub_140f61460(a1) == 0) {
        if (v9 == 0) {
            v10 = (void *)a1->f0x0_64;
            v11 = *(uint64_u *)&g_142516448;
            shadow_3 = v9;
            v12 = *(uint64_u *)(v10 + 536);
            ((fn_t)v12)(a1, sub_1403a9c70(a1, v11, 0), &shadow_3, 0) /* likely */;
        }
    }
    return;
}
