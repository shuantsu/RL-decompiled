/* sub_1409d44d0 @ 0x1409d44d0
 * 198 bytes, 11 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409d4555 sub_140324c10
 *   0x1409d4583 memcpy (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_1409d44d0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409d44d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1409d44d0_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1409d44d0_1) == 16, "");

struct s_1409d44d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d44d0_0) == 180, "");

// 0x1409d44d0 sub_1409d44d0 (198 bytes)
// likely: the result (heuristic)
struct s_1409d44d0_1 *sub_1409d44d0(struct s_1409d44d0_0 *a1, struct s_1409d44d0_1 *a2, int32_t a3, uint8_t a4)
{
    uint64_t v1, v4, v6;
    void *v2;
    int32_t v3, v5;
    uint32_t local_18;

    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    local_18 = 1;
    if (a3 < 0 || a3 >= (int32_t)a1->f0xb0_32) {
        return a2;
    }
    v1 = a1->f0xa8_64 + 24 + (((uint64_t)(a4 > 6 ? 0 : (uint32_t)a4) << 5) + (int64_t)a3 * 232);
    if ((uint64_t)a2 == v1) {
        return a2;
    }
    v2 = (void *)(v1 + 8);
    v3 = *(uint32_u *)v2;
    a2->f0xc_32 = v3;
    a2->f0x8_32 = v3;
    if (v3 < 1) {
        v4 = 0;
    } else {
        v4 = sub_140324c10(0, (uint32_t)(v3 << 1), 8) /* likely */;
        a2->f0x0_64 = v4;
    }
    v5 = a2->f0x8_32;
    if (v5 == 0) {
        return a2;
    }
    if (*(uint32_u *)v2 == 0) {
        v6 = (uint64_t)&g_141a682c0;
    } else {
        v6 = *(uint64_u *)v1;
    }
    memcpy(v4, v6, (int64_t)v5 << 1) /* likely */;
    return a2;
}
