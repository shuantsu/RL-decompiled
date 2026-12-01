/* sub_140e90270 @ 0x140e90270
 * 367 bytes, 17 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e902c1 (indirect)
 *   0x140e902ec (indirect)
 *   0x140e90317 sub_1402dceb0
 *   0x140e90373 _wcsicmp (import)
 *   0x140e903c0 sub_140324820
 * structure: 9 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: i64@rax sub_140e90270(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e90270_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e90270_1) == 48, "");

struct s_140e90270_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* pointer */
    uint8_t _pad_0xf0[56];
    uint64_t f0x128_64;
    uint32_t f0x130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e90270_0) == 308, "");

// 0x140e90270 sub_140e90270 (367 bytes)
// likely: the result (heuristic)
uint64_t sub_140e90270(struct s_140e90270_0 *a1, struct s_140e90270_1 *a2, void *a3)
{
    void *v1, *v3, *v4;
    uint64_t v2, v7, v11, v12, v13, v14, v15, v16, v18;
    int32_t v5, v9;
    uint32_t v6, v8, v10, v17;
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
    v5 = a1->f0x130_32;
    if (v5 != 0) {
        v6 = *(uint32_u *)local_20;
        v7 = a1->f0x128_64;
        v8 = *(uint32_u *)(((v7 == 0 ? (uint64_t)a1 + 288 : 0) | v7) + (((int32_t)sub_1402dceb0(v6 != 0 ? local_28 : (uint64_t)&g_141a682c0) & ((int64_t)v5 - 1)) << 2));
        if (v8 != -1) {
            v9 = v8;
            v10 = v6;
            for (;;) {
                v11 = (int64_t)v9 << 5;
                v12 = v10 != 0 ? local_28 : (uint64_t)&g_141a682c0;
                v13 = v11 + a1->f0xe8_64;
                if (*(uint32_u *)(v13 + 8) == 0) {
                    v14 = (uint64_t)&g_141a682c0;
                } else {
                    v14 = *(uint64_u *)v13;
                }
                if ((uint32_t)_wcsicmp(v14, v12) /* likely */ == 0) {
                    if (v9 == -1) break;
                    v15 = a1->f0xe8_64 + v11;
                    if (v15 == 0) break;
                    v16 = *(uint32_u *)(v15 + 16);
                    goto L_b14;
                }
                v17 = *(uint32_u *)(a1->f0xe8_64 + v11 + 24);
                if (v17 == -1) break;
                v9 = v17;
                v10 = *(uint32_u *)local_20;
            }
        }
    }
    v16 = 0xffffffff;
L_b14:
    *(uint32_u *)a3 = v16;
    *(uint64_u *)local_20 = 0;
    v18 = local_28;
    if (v18 != 0) {
        v16 = sub_140324820(v18) /* likely */;
    }
    return v16;
}
