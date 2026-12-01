/* sub_1409d43f0 @ 0x1409d43f0
 * 218 bytes, 11 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409d442b sub_1409d2e20
 *   0x1409d447f sub_140324c10
 *   0x1409d44ad memcpy (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_1409d43f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409d43f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1409d43f0_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1409d43f0_1) == 16, "");

struct s_1409d43f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d43f0_0) == 180, "");

// 0x1409d43f0 sub_1409d43f0 (218 bytes)
// likely: the result (heuristic)
struct s_1409d43f0_1 *sub_1409d43f0(struct s_1409d43f0_0 *a1, struct s_1409d43f0_1 *a2, uint64_t a3, uint8_t a4)
{
    int32_t v1, v4, v6;
    uint64_t v2, v5, v7;
    void *v3;
    uint32_t local_18;

    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    local_18 = 1;
    v1 = (uint32_t)sub_1409d2e20(a1, a3);
    if (v1 < 0 || v1 >= (int32_t)a1->f0xb0_32) {
        return a2;
    }
    v2 = a1->f0xa8_64 + 24 + (((uint64_t)(a4 > 6 ? 0 : (uint32_t)a4) << 5) + (int64_t)v1 * 232);
    if ((uint64_t)a2 == v2) {
        return a2;
    }
    v3 = (void *)(v2 + 8);
    v4 = *(uint32_u *)v3;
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
    if (*(uint32_u *)v3 == 0) {
        v7 = (uint64_t)&g_141a682c0;
    } else {
        v7 = *(uint64_u *)v2;
    }
    memcpy(v5, v7, (int64_t)v6 << 1) /* likely */;
    return a2;
}
