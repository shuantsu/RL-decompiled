/* sub_1417dbf90 @ 0x1417dbf90
 * 167 bytes, 9 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417dc01e QueryPerformanceCounter (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1417dbf90(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417dbf90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[72];
    uint64_t f0x60_64; /* pointer */
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417dbf90_0) == 120, "");

// 0x1417dbf90 sub_1417dbf90 (167 bytes)
// likely: the result (heuristic)
uint64_t sub_1417dbf90(struct s_1417dbf90_0 *a1, uint32_t a2)
{
    int64_t v1;
    uint64_t v2, v4;
    uint32_t v3, v6;
    void *v5, *v7;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x10_64 - a1->f0x8_64;
    v2 = (uint64_t)((int64_t)mulhi_s64((uint64_t)v1, 0x4924924924924925) >> 4) >> 63;
    v3 = (uint32_t)(v1 / 56) - 1;
    if (a2 >= v3) {
        return v2;
    }
    v4 = (uint64_t)a2 * 56 + a1->f0x60_64;
    if (*(uint64_u *)v4 == 0) {
        return v2;
    }
    if (*(uint32_u *)(v4 + 12) != 0) {
        v5 = (void *)(v4 + 8);
        if (*(uint32_u *)v5 != *(uint32_u *)a1->f0x68_64) {
            *(uint32_u *)v5 = 0xffffffff;
        }
    } else {
        *(uint32_u *)(v4 + 48) = a1->f0x74_32;
        v6 = a1->f0x70_32;
        a1->f0x74_32 = a1->f0x74_32 + 1;
        *(uint32_u *)(v4 + 32) = v6;
        *(uint32_u *)(v4 + 8) = *(uint32_u *)a1->f0x68_64;
    }
    a1->f0x68_64 = a1->f0x68_64 + 4;
    v7 = (void *)a1->f0x68_64;
    a1->f0x70_32 = a1->f0x70_32 + 1;
    *(uint32_u *)v7 = a2;
    QueryPerformanceCounter(&shadow_0, v3, v1, a1) /* likely */;
    v2 = shadow_0;
    *(uint64_u *)(v4 + 40) = v2;
    return v2;
}
