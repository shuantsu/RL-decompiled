/* sub_140dfc1b0 @ 0x140dfc1b0
 * 236 bytes, 10 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dfc1f7 (indirect)
 *   0x140dfc222 (indirect)
 *   0x140dfc26b sub_14037ce70
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: i64@rax sub_140dfc1b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dfc1b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dfc1b0_1) == 48, "");

struct s_140dfc1b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dfc1b0_0) == 132, "");

struct s_140dfc1b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dfc1b0_32) == 88, "");

// 0x140dfc1b0 sub_140dfc1b0 (236 bytes)
// likely: the result (heuristic)
uint64_t sub_140dfc1b0(struct s_140dfc1b0_0 *a1, struct s_140dfc1b0_1 *a2, void *a3)
{
    void *v1, *v4, *v5, *v7, *v11;
    uint64_t v2, v6, v9, v10, v13;
    uint8_t v3;
    struct s_140dfc1b0_32 *v8;
    int64_t v12;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a2->f0x28_64;
    shadow_0 = 0;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + ((uint64_t)v3 << 3)))(v2, a2, &shadow_0) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = v4 + 1;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 == 65) {
        v6 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v6, a2, 0) /* likely */;
    }
    v7 = (void *)a1->f0x78_64;
    v8 = (struct s_140dfc1b0_32 *)shadow_0;
    v9 = (uint64_t)v7 + ((int64_t)(int32_t)a1->f0x80_32 << 3);
    v10 = v8->f0x50_64;
    v11 = v7;
    for (;;) {
        if ((uint64_t)v11 < v9) {
            if (*(uint64_u *)v11 != v10) goto continue_140dfc249;
            v12 = (uint64_t)v11 - (uint64_t)v7;
            if ((uint32_t)((uint64_t)v12 >> 3) != -1) {
                v13 = v12 >> 3;
                break;
            }
        }
        v13 = sub_14037ce70((void *)a1 + 136, (void *)v8 + 96);
        if ((uint32_t)v13 != 0) break;
        *(uint32_u *)a3 = v13;
        return v13;
    continue_140dfc249:
        v11 = v11 + 8;
    }
    *(uint32_u *)a3 = 1;
    return v13;
}
