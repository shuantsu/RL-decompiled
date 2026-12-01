/* sub_1417d9950 @ 0x1417d9950
 * 149 bytes, 5 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417d999e QueryPerformanceCounter (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1417d9950(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417d9950_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[72];
    uint64_t f0x60_64; /* pointer */
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d9950_0) == 116, "");

// 0x1417d9950 sub_1417d9950 (149 bytes)
// likely: the result (heuristic)
uint64_t sub_1417d9950(struct s_1417d9950_0 *a1, uint32_t a2)
{
    int64_t v1;
    uint64_t v2, v3, v5, v9;
    uint32_t v4;
    void *v6, *v7, *v8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x10_64 - a1->f0x8_64;
    v2 = a2;
    v3 = (uint64_t)((int64_t)mulhi_s64((uint64_t)v1, 0x4924924924924925) >> 4) >> 63;
    v4 = (uint32_t)(v1 / 56) - 1;
    if (a2 < v4) {
        v5 = v2 * 56 + a1->f0x60_64;
        if (*(uint64_u *)v5 != 0) {
            QueryPerformanceCounter(&shadow_0, v4, v1, v2) /* likely */;
            v6 = (void *)(v5 + 40);
            *(uint64_u *)v6 = shadow_0 - *(uint64_u *)v6;
            a1->f0x70_32 = a1->f0x70_32 - 1;
            v7 = (void *)(v5 + 12);
            *(uint32_u *)v7 = *(uint32_u *)v7 + 1;
            v8 = (void *)(v5 + 16);
            *(uint64_u *)v8 = *(uint64_u *)v8 + *(uint64_u *)v6;
            a1->f0x68_64 = a1->f0x68_64 - 4;
            v3 = *(uint64_u *)v6;
            v9 = (uint64_t)*(uint32_u *)a1->f0x68_64 * 56 + a1->f0x60_64 + 24;
            *(uint64_u *)v9 = *(uint64_u *)v9 + v3;
        }
    }
    return v3;
}
