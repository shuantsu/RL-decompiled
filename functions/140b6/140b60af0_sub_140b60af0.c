/* sub_140b60af0 @ 0x140b60af0
 * 201 bytes, 14 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b60b78 sub_140324c10
 *   0x140b60ba6 memcpy (import)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_140b60af0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b60af0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140b60af0_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140b60af0_1) == 16, "");

struct s_140b60af0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b60af0_32 * */
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b60af0_0) == 140, "");

struct s_140b60af0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b60af0_32) == 28, "");

// 0x140b60af0 sub_140b60af0 (201 bytes)
// likely: the result (heuristic)
struct s_140b60af0_1 *sub_140b60af0(struct s_140b60af0_0 *a1, struct s_140b60af0_1 *a2, uint32_t a3)
{
    int32_t v1, v4, v6;
    struct s_140b60af0_32 *v2;
    int64_t v3;
    uint64_t v5, v7;
    uint32_t local_18;

    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    local_18 = 1;
    v1 = a1->f0x88_32;
    if (v1 < 1) {
        return a2;
    }
    v2 = (struct s_140b60af0_32 *)a1->f0x80_64;
    v3 = 0;
    while (v2->f0x0_32 != a3) {
        v3 = v3 + 1;
        if (v3 >= v1) {
            return a2;
        }
        v2 = (void *)v2 + 88;
    }
    if ((void *)a2 == &v2->f0x10_64) {
        return a2;
    }
    v4 = v2->f0x18_32;
    a2->f0xc_32 = v4;
    a2->f0x8_32 = v4;
    if (v4 < 1) {
        v5 = 0;
    } else {
        v5 = sub_140324c10(0, (uint32_t)(v4 << 1), 8) /* likely */;
        a2->f0x0_64 = v5;
    }
    v6 = a2->f0x8_32;
    if (v6 == 0) {
        return a2;
    }
    if (v2->f0x18_32 == 0) {
        v7 = (uint64_t)&g_141a682c0;
    } else {
        v7 = v2->f0x10_64;
    }
    memcpy(v5, v7, (int64_t)v6 << 1) /* likely */;
    return a2;
}
