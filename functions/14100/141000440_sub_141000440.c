/* sub_141000440 @ 0x141000440
 * 177 bytes, 9 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410004d4 memmove (import)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141000440(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141000440_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141000440_0) == 108, "");

// 0x141000440 sub_141000440 (177 bytes)
// likely: the result (heuristic)
int32_t sub_141000440(struct s_141000440_0 *a1, uint64_t a2)
{
    uint32_t v1, v4, v9;
    void *v2, *v6;
    uint64_t v3, v7, v10;
    int32_t v5;
    bool v8;

    v1 = a1->f0x68_32;
    if (v1 == 0) {
        return 2;
    }
    v2 = (void *)a1->f0x60_64;
    v3 = v1;
    v4 = 0;
    for (;;) {
        v5 = ((uint32_t)v3 >> 1) + v4;
        v6 = v2 + ((int64_t)v5 << 3);
        v7 = *(uint64_u *)v6;
        if (v7 == a2) break;
        v8 = v7 >= a2;
        v9 = (v8 ? (uint32_t)v3 : (uint32_t)(v3 - 1)) >> 1;
        if (v9 == 0) {
            return 2;
        }
        v3 = v9;
        v4 = v8 ? v4 : (uint32_t)(v5 + 1);
    }
    if (v6 != NULL) {
        v10 = (uint64_t)v2 + ((uint64_t)(v1 - 1) << 3);
        if ((uint64_t)v6 < v10) {
            memmove(v6, v6 + 8, (uint32_t)(v10 - (uint64_t)v6) & 0xfffffff8, (uint32_t)v5) /* likely */;
        }
        a1->f0x68_32 = a1->f0x68_32 - 1;
        return 1;
    }
    return 2;
}
