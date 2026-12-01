/* sub_140de4d60 @ 0x140de4d60
 * 332 bytes, 15 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140de4db1 (indirect)
 *   0x140de4dd7 (indirect)
 *   0x140de4e02 (indirect)
 *   0x140de4e4d _wcsicmp (import)
 *   0x140de4e84 sub_140324820
 * structure: 7 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: i64@rax sub_140de4d60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140de4d60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de4d60_1) == 48, "");

struct s_140de4d60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de4d60_0) == 108, "");

struct s_140de4d60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de4d60_32) == 108, "");

struct s_140de4d60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de4d60_33) == 116, "");

// 0x140de4d60 sub_140de4d60 (332 bytes)
// likely: the result (heuristic)
uint64_t sub_140de4d60(struct s_140de4d60_0 *a1, struct s_140de4d60_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v6, *v13;
    uint64_t v2, v4, v8, v11, v12, v14, v16;
    uint32_t v7;
    int32_t v9, v15;
    struct s_140de4d60_32 *v10;
    uint64_t local_28;
    uint8_t local_20[8];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    local_28 = 0;
    *(uint64_u *)local_20 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_28) /* likely */;
    shadow_0 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        a2->f0x28_64 = (uint64_t)v5 + 2;
        v6 = (void *)((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v7 = shadow_0;
    if ((int32_t)a1->f0x68_32 >= 1) {
        v8 = 0;
        v9 = 0;
        do {
            v10 = *(ptr_u *)(v8 + a1->f0x60_64);
            v11 = *(uint32_u *)local_20 != 0 ? local_28 : (uint64_t)&g_141a682c0;
            if (v10->f0x68_32 == 0) {
                v12 = (uint64_t)&g_141a682c0;
            } else {
                v12 = v10->f0x60_64;
            }
            v6 = (void *)_wcsicmp(v12, v11) /* likely */;
            if ((uint32_t)(uint64_t)v6 != 0) goto continue_b9;
            v13 = (void *)a1->f0x60_64;
            v6 = *(ptr_u *)(v13 + v8);
            if (*(uint32_u *)(v6 + 112) == v7) {
                v6 = (void *)(uint64_t)v9;
                v14 = *(uint64_u *)(v13 + ((uint64_t)v6 << 3));
                goto L_b11;
            }
        continue_b9:
            v15 = v9 + 1;
            v8 = v8 + 8;
            v9 = v15;
        } while (v9 < (int32_t)a1->f0x68_32);
    }
    v14 = 0;
L_b11:
    *(uint64_u *)a3 = v14;
    *(uint64_u *)local_20 = 0;
    v16 = local_28;
    if (v16 != 0) {
        v6 = (void *)sub_140324820(v16) /* likely */;
    }
    return (uint64_t)v6;
}
