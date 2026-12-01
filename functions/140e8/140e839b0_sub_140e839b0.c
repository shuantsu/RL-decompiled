/* sub_140e839b0 @ 0x140e839b0
 * 279 bytes, 11 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e839fb (indirect)
 *   0x140e83a26 (indirect)
 *   0x140e83a4e (indirect)
 *   0x140e83a5b sub_1403a21c0
 *   0x140e83a75 sub_1402dceb0
 *   0x140e83a89 sub_140324820
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e839b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e839b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e839b0_1) == 48, "");

struct s_140e839b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e839b0_0) == 108, "");

// 0x140e839b0 sub_140e839b0 (279 bytes)
// likely: that there is no result (heuristic)
void sub_140e839b0(struct s_140e839b0_0 *a1, struct s_140e839b0_1 *a2, void *a3)
{
    void *v1, *v3, *v4, *v6, *v7, *v8, *v10;
    uint8_t v2;
    uint32_t v5;
    uint64_t v9, v11;
    uint64_t local_38;
    uint8_t local_30[8];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + ((uint64_t)v2 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v5 = shadow_0;
    v6 = (void *)a1->f0x60_64;
    v7 = v6 + ((int64_t)(int32_t)a1->f0x68_32 << 3);
    for (;;) {
        if (v6 == v7) {
            *(uint64_u *)a3 = 0;
            break;
        }
        v8 = *(ptr_u *)v6;
        if (v8 == NULL) goto continue_b7;
        v9 = VCALL(v8, 78)(v8) /* likely */;
        sub_1403a21c0(&local_38, (uint32_t)v9);
        v10 = (void *)local_38;
        v11 = sub_1402dceb0(*(uint32_u *)local_30 != 0 ? (uint64_t)v10 : (uint64_t)&g_141a682c0);
        *(uint64_u *)local_30 = 0;
        if (v10 != NULL) {
            sub_140324820(v10) /* likely */;
            local_38 = 0;
        }
        if ((uint32_t)v11 == v5) {
            *(ptr_u *)a3 = v8;
            break;
        }
    continue_b7:
        v6 = v6 + 8;
    }
    return;
}
