/* sub_14104fe60 @ 0x14104fe60
 * 357 bytes, 21 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14104fecb sub_14104fbc0
 *   0x14104ff01 sub_140fabcf0
 *   0x14104ff9c memmove (import)
 * structure: 14 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14104fe60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14104fe60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* pointer */
    uint32_t f0x90_32;
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104fe60_0) == 152, "");

struct s_14104fe60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104fe60_32) == 36, "");

struct s_14104fe60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104fe60_33) == 36, "");

// 0x14104fe60 sub_14104fe60 (357 bytes)
// likely: the result (heuristic)
void *sub_14104fe60(struct s_14104fe60_0 *a1, uint64_t a2)
{
    void *v1, *v8;
    uint32_t v2, v5, v9;
    uint64_t v3, v6, v10, v11;
    struct s_14104fe60_32 *v4;
    struct s_14104fe60_33 *v7;

    v1 = (void *)a1->f0x88_64;
    v2 = a1->f0x90_32;
    v3 = (uint64_t)v2 * 48 + (uint64_t)v1;
    if ((uint64_t)v1 != v3) {
        while (*(uint64_u *)v1 != a2) {
            v1 = v1 + 48;
            if ((uint64_t)v1 == v3) break;
        }
    }
    v4 = (struct s_14104fe60_32 *)((uint64_t)v1 == v3 ? 0 : (uint64_t)v1 + 8);
    if (v4 == NULL) {
        if (v2 >= a1->f0x94_32) {
            if ((uint8_t)sub_14104fbc0((void *)a1 + 136) == 0) {
                return NULL;
            }
        }
        if (v2 >= a1->f0x94_32) {
            return NULL;
        }
        v5 = a1->f0x90_32;
        a1->f0x90_32 = v5 + 1;
        v6 = (uint64_t)v5 * 48 + a1->f0x88_64;
        if (v6 == 0) {
            return NULL;
        }
        *(uint64_u *)v6 = a2;
        if (v6 == -8) {
            return NULL;
        }
        v4 = (struct s_14104fe60_32 *)(v6 + 8);
    }
    v7 = (struct s_14104fe60_33 *)sub_140fabcf0(a2);
    if (v7 != NULL) {
        *(uint128_u *)v4 = *(uint128_u *)v7;
        *(uint128_u *)((void *)v4 + 16) = *(uint128_u *)((void *)v7 + 16);
        v4->f0x20_32 = v7->f0x20_32;
        return (void *)v4;
    }
    v8 = (void *)a1->f0x88_64;
    v9 = a1->f0x90_32;
    v10 = (uint64_t)v9 * 48 + (uint64_t)v8;
    if ((uint64_t)v8 == v10) {
        return NULL;
    }
    while (*(uint64_u *)v8 != a2) {
        v8 = v8 + 48;
        if ((uint64_t)v8 == v10) {
            return NULL;
        }
    }
    v11 = (uint64_t)(v9 - 1) * 48 + a1->f0x88_64;
    if ((uint64_t)v8 < v11) {
        memmove(v8, v8 + 48, (uint32_t)((int64_t)(v11 - (uint64_t)v8) / 48 * 3) << 4) /* likely */;
    }
    a1->f0x90_32 = a1->f0x90_32 - 1;
    return NULL;
}
