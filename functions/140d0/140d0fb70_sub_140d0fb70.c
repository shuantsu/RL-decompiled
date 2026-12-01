/* sub_140d0fb70 @ 0x140d0fb70
 * 305 bytes, 15 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d0fbc3 (indirect)
 *   0x140d0fbee (indirect)
 *   0x140d0fc2d _wcsicmp (import)
 *   0x140d0fc5a sub_140324820
 *   0x140d0fc9a sub_140d3ece0
 * structure: 7 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140d0fb70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d0fb70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d0fb70_1) == 48, "");

struct s_140d0fb70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2288];
    uint64_t f0x8f0_64; /* pointer */
    uint32_t f0x8f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d0fb70_0) == 2300, "");

// 0x140d0fb70 sub_140d0fb70 (305 bytes)
// likely: that there is no result (heuristic)
void sub_140d0fb70(struct s_140d0fb70_0 *a1, struct s_140d0fb70_1 *a2, void *a3)
{
    void *v1, *v3, *v4;
    uint64_t v2, v5, v7, v8, v9, v12;
    uint32_t v6, v10;
    int32_t v11;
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
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    if ((int32_t)a1->f0x8f8_32 >= 1) {
        v5 = 0;
        v6 = 0;
        do {
            v7 = *(uint32_u *)local_20 != 0 ? local_28 : (uint64_t)&g_141a682c0;
            v8 = a1->f0x8f0_64 + v5;
            if (*(uint32_u *)(v8 + 8) == 0) {
                v9 = (uint64_t)&g_141a682c0;
            } else {
                v9 = *(uint64_u *)v8;
            }
            if ((uint32_t)_wcsicmp(v9, v7) /* likely */ != 0) goto continue_140d0fc37;
            if (*(uint8_t *)(v8 + 16) == 1) break;
            sub_140d3ece0((void *)a1 + 2288, v6, 1, 1);
            v10 = 1;
            goto L_b10;
        continue_140d0fc37:
            v11 = v6 + 1;
            v5 = v5 + 40;
            v6 = v11;
        } while ((int32_t)v6 < (int32_t)a1->f0x8f8_32);
    }
    v10 = 0;
L_b10:
    *(uint32_u *)a3 = v10;
    *(uint64_u *)local_20 = 0;
    v12 = local_28;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
    }
    return;
}
