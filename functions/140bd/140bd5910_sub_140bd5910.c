/* sub_140bd5910 @ 0x140bd5910
 * 333 bytes, 13 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bd595e (indirect)
 *   0x140bd5989 (indirect)
 *   0x140bd59a6 sub_1402d9420
 *   0x140bd5a06 _wcsicmp (import)
 *   0x140bd5a3c sub_140324820
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140bd5910(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bd5910_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd5910_1) == 48, "");

struct s_140bd5910_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint8_t _pad_0x70[56];
    uint64_t f0xa8_64;
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd5910_0) == 180, "");

// 0x140bd5910 sub_140bd5910 (333 bytes)
// likely: that there is no result (heuristic)
void sub_140bd5910(struct s_140bd5910_0 *a1, struct s_140bd5910_1 *a2, void *a3)
{
    void *v1, *v3, *v4;
    uint64_t v2, v7, v9, v10, v11, v12, v14;
    int32_t v5, v6;
    uint32_t v8, v13;
    uint64_t local_18;
    uint8_t local_10[8];

    local_18 = 0;
    *(uint64_u *)local_10 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_18) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v5 = a1->f0xb0_32;
    if (v5 == 0) {
        v6 = 0xffffffff;
    } else {
        v7 = a1->f0xa8_64;
        v8 = *(uint32_u *)(((v7 == 0 ? (uint64_t)a1 + 160 : 0) | v7) + (((int32_t)sub_1402d9420(&local_18) & ((int64_t)v5 - 1)) << 2));
        if (v8 == -1) {
            v6 = 0xffffffff;
        } else {
            v6 = v8;
            for (;;) {
                v9 = (int64_t)v6 * 96;
                v10 = *(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0;
                v11 = v9 + a1->f0x68_64;
                if (*(uint32_u *)(v11 + 8) == 0) {
                    v12 = (uint64_t)&g_141a682c0;
                } else {
                    v12 = *(uint64_u *)v11;
                }
                if ((uint32_t)_wcsicmp(v12, v10) /* likely */ == 0) break;
                v13 = *(uint32_u *)(v9 + a1->f0x68_64 + 88);
                if (v13 == -1) {
                    v6 = 0xffffffff;
                    break;
                }
                v6 = v13;
            }
        }
    }
    *(uint32_u *)a3 = v6 != -1;
    *(uint64_u *)local_10 = 0;
    v14 = local_18;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
    }
    return;
}
