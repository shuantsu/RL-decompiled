/* sub_140bd9c30 @ 0x140bd9c30
 * 273 bytes, 15 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bd9c81 (indirect)
 *   0x140bd9cac (indirect)
 *   0x140bd9cf0 _wcsicmp (import)
 *   0x140bd9d1c sub_140324820
 * structure: 7 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140bd9c30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bd9c30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd9c30_1) == 48, "");

struct s_140bd9c30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd9c30_0) == 140, "");

// 0x140bd9c30 sub_140bd9c30 (273 bytes)
// likely: that there is no result (heuristic)
void sub_140bd9c30(struct s_140bd9c30_0 *a1, struct s_140bd9c30_1 *a2, void *a3)
{
    void *v1, *v3, *v4;
    uint64_t v2, v5, v7, v8, v9, v12;
    int32_t v6, v11;
    uint8_t v10;
    uint64_t local_28;
    uint8_t local_20[8];

    local_28 = 0;
    *(uint64_u *)local_20 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_28) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0, /*out rax*/ &v4) /* likely */;
    }
    if ((int32_t)a1->f0x88_32 >= 1) {
        v5 = 0;
        v6 = 0;
        do {
            v7 = a1->f0x80_64 + v5;
            if (v7 == 0) goto continue_b9;
            v8 = *(uint32_u *)local_20 != 0 ? local_28 : (uint64_t)&g_141a682c0;
            if (*(uint32_u *)(v7 + 8) == 0) {
                v9 = (uint64_t)&g_141a682c0;
            } else {
                v9 = *(uint64_u *)v7;
            }
            v4 = (void *)_wcsicmp(v9, v8) /* likely */;
            if ((uint32_t)(uint64_t)v4 == 0) {
                v10 = *(uint8_t *)(v7 + 16);
                goto L_b11;
            }
        continue_b9:
            v11 = v6 + 1;
            v5 = v5 + 88;
            v6 = v11;
        } while (v6 < (int32_t)a1->f0x88_32);
    }
    v10 = 0;
L_b11:
    *(uint8_t *)a3 = v10;
    *(uint64_u *)local_20 = 0;
    v12 = local_28;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
    }
    return;
}
