/* sub_140b61860 @ 0x140b61860
 * 221 bytes, 14 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b618fc sub_140324c10
 *   0x140b6192a memcpy (import)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_140b61860(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b61860_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140b61860_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b61860_1) == 16, "");

struct s_140b61860_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b61860_0) == 156, "");

// 0x140b61860 sub_140b61860 (221 bytes)
// likely: the result (heuristic)
struct s_140b61860_1 *sub_140b61860(struct s_140b61860_0 *a1, struct s_140b61860_1 *a2, uint32_t a3)
{
    int32_t v1, v4, v8, v10;
    void *v2, *v3, *v7;
    int64_t v5;
    uint64_t v6, v9, v11;
    uint32_t local_18;

    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    local_18 = 1;
    v1 = a1->f0x98_32;
    if (v1 < 1) {
        return a2;
    }
    v2 = (void *)a1->f0x90_64;
    v3 = v2;
    v4 = 0;
    v5 = 0;
    while (*(uint32_u *)v3 != a3) {
        v5 = v5 + 1;
        if (v5 >= v1) {
            return a2;
        }
        v3 = v3 + 88;
        v4 = v4 + 1;
    }
    v6 = (int64_t)v4 * 88 + 16 + (uint64_t)v2;
    if ((uint64_t)a2 == v6) {
        return a2;
    }
    v7 = (void *)(v6 + 8);
    v8 = *(uint32_u *)v7;
    a2->f0xc_32 = v8;
    a2->f0x8_32 = v8;
    if (v8 < 1) {
        v9 = 0;
    } else {
        v9 = sub_140324c10(0, (uint32_t)(v8 << 1), 8) /* likely */;
        a2->f0x0_64 = v9;
    }
    v10 = a2->f0x8_32;
    if (v10 == 0) {
        return a2;
    }
    if (*(uint32_u *)v7 == 0) {
        v11 = (uint64_t)&g_141a682c0;
    } else {
        v11 = *(uint64_u *)v6;
    }
    memcpy(v9, v11, (int64_t)v10 << 1) /* likely */;
    return a2;
}
