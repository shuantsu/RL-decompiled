/* sub_14012d600 @ 0x14012d600
 * 296 bytes, 9 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14012d730, unwind sub_14012d810
 * calls:
 *   0x14012d61f (indirect)
 *   0x14012d62f (indirect)
 *   0x14012d635 sub_1400a7890
 *   0x14012d711 free (import)
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 * interface:
 *   signature: i32@rax sub_14012d600(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140129e50_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_14012d600_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14012d600_0) == 24, "");

// 0x14012d600 sub_14012d600 (296 bytes)
// likely: the result (heuristic)
int32_t sub_14012d600(struct s_14012d600_0 *a1)
{
    void *v1, *v6, *v7, *v12;
    uint32_t v2;
    uint64_t v3, v4, v5, v8, v9, v10, v11;
    uint64_t local_60;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_30;

    local_30 = 0xfffffffffffffffe;
    v1 = (void *)VCALL(&a1->f0x10_64, 1)((void *)a1 + 16) /* likely */;
    VCALL(v1, 2)(v1, &local_60) /* likely */;
    v2 = (uint32_t)sub_1400a7890(&local_60);
    local_60 = (uint64_t)&g_141fff7e0;
    v3 = local_50;
    v4 = local_48;
    v5 = v3 < v4 ? v3 : v4;
    v6 = (void *)local_40;
    if (v5 == 0) {
        free(v6) /* likely */;
        return (v2 > 1 ? v2 : 1) - 1;
    }
    v7 = v6 + (v5 << 3);
    v8 = v5 & 7;
    if (v8 == 0) {
        v9 = v5;
    } else {
        v10 = 0;
        do {
            v7 = v7 - 8;
            *(uint64_u *)v7 = 0;
            v10 = v10 + 1;
        } while (v8 != v10);
        v9 = v5 - v10;
    }
    if (v5 - 1 >= 7) {
        v11 = 0;
        do {
            v12 = v7 + (v11 << 3);
            *(uint64_u *)(v12 - 8) = 0;
            *(uint64_u *)(v12 - 16) = 0;
            *(uint64_u *)(v12 - 24) = 0;
            *(uint64_u *)(v12 - 32) = 0;
            *(uint64_u *)(v12 - 40) = 0;
            *(uint64_u *)(v12 - 48) = 0;
            *(uint64_u *)(v12 - 56) = 0;
            *(uint64_u *)(v12 - 64) = 0;
            v11 = v11 - 8;
        } while (-v9 != v11);
    }
    free(v6) /* likely */;
    return (v2 > 1 ? v2 : 1) - 1;
}
