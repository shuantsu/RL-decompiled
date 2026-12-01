/* sub_141028930 @ 0x141028930
 * 236 bytes, 14 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410289e0 sub_140fbc430
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141028930(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fbb5f0_2 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141028930_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141028930_32 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141028930_0) == 16, "");

struct s_141028930_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141028930_32) == 12, "");

// 0x141028930 sub_141028930 (236 bytes)
// likely: the result (heuristic)
uint64_t sub_141028930(struct s_141028930_0 *a1, void *a2, void *a3)
{
    struct s_141028930_32 *v1;
    uint32_t v2, v6, v7;
    uint128_t v3;
    void *v4, *v5;
    uint64_t v8;
    uint128_t local_18;

    v1 = (struct s_141028930_32 *)a1->f0x0_64;
    v2 = a1->f0x8_32;
    v3 = *(uint128_u *)a2;
    local_18 = v3;
    v4 = (void *)v1 + (uint64_t)v2 * 24;
    if (v1 != v4) {
        while (v1->f0x0_64 != (uint64_t)v3 || ((uint8_t)((uint32_t)(v3 >> 64) ^ v1->f0x8_32) & 1) != 0) {
            v1 = (void *)v1 + 24;
            if (v1 == v4) break;
        }
    }
    v5 = (void *)(v1 == v4 ? 0 : (uint64_t)v1 + 16);
    if (v5 == NULL) {
        v6 = a1->f0xc_32;
        if (v2 >= v6) {
            if ((uint8_t)sub_140fbc430(a1, v6 == 0 ? 1 : (v6 >> 1) + v6) == 0) {
                return (uint64_t)v5;
            }
        }
        if (v2 < a1->f0xc_32) {
            v7 = a1->f0x8_32;
            a1->f0x8_32 = v7 + 1;
            v8 = a1->f0x0_64 + (uint64_t)v7 * 24;
            if (v8 != 0) {
                *(uint128_u *)v8 = *(uint128_u *)a2;
                v5 = (void *)(v8 + 16);
                *(uint32_u *)v5 = *(uint32_u *)a3;
                return (uint64_t)v5;
            }
        }
    } else {
        *(uint32_u *)v5 = *(uint32_u *)a3;
    }
    return (uint64_t)v5;
}
