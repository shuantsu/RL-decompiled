/* sub_1410290f0 @ 0x1410290f0
 * 153 bytes, 10 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14102917b memmove (import)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1410290f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fbb5f0_2 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1410290f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1410290f0_32 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410290f0_0) == 12, "");

struct s_1410290f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410290f0_32) == 12, "");

// 0x1410290f0 sub_1410290f0 (153 bytes)
// likely: the result (heuristic)
uint64_t sub_1410290f0(struct s_1410290f0_0 *a1, void *a2)
{
    struct s_1410290f0_32 *v1, *v5;
    uint128_t v2;
    uint32_t v3;
    void *v4, *v7;
    uint64_t v6;
    uint128_t local_18;

    v1 = (struct s_1410290f0_32 *)a1->f0x0_64;
    v2 = *(uint128_u *)a2;
    v3 = a1->f0x8_32;
    local_18 = v2;
    v4 = (void *)v1 + (uint64_t)v3 * 24;
    if (v1 == v4) {
        v5 = v1;
    } else {
        v5 = v1;
        while (v5->f0x0_64 != (uint64_t)v2 || ((uint8_t)((uint32_t)(v2 >> 64) ^ v5->f0x8_32) & 1) != 0) {
            v5 = (void *)v5 + 24;
            if (v5 == v4) break;
        }
    }
    if (v5 != v4) {
        v6 = v3 - 1;
        v7 = (void *)v1 + v6 * 24;
        if ((uint64_t)v5 >= (uint64_t)v7) {
            v4 = (void *)(v6 * 3);
        } else {
            v4 = (void *)memmove(v5, (void *)v5 + 24, (uint32_t)((int64_t)((uint64_t)v7 - (uint64_t)v5) / 24 * 3) << 3) /* likely */;
        }
        a1->f0x8_32 = a1->f0x8_32 - 1;
    }
    return (uint64_t)v4;
}
