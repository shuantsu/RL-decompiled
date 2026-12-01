/* sub_140552a40 @ 0x140552a40
 * 178 bytes, 10 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140552aa1 sub_1403a26a0
 *   0x140552ae4 memcpy (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e88 g_1423b8e88 read 8
 * interface:
 *   signature: i64@rax sub_140552a40(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140552a40_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140552a40_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140552a40_1) == 16, "");

struct s_140552a40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140552a40_0) == 156, "");

// 0x140552a40 sub_140552a40 (178 bytes)
// likely: the result (heuristic)
struct s_140552a40_1 *sub_140552a40(struct s_140552a40_0 *a1, struct s_140552a40_1 *a2, int32_t a3, uint32_t a4)
{
    uint64_t v1;
    void *v2;
    uint64_t local_20;
    uint8_t local_18[8];

    if (a4 == 0) {
        if (a3 >= 0 && a3 < (int32_t)a1->f0x98_32) {
            local_20 = 0;
            *(uint64_u *)local_18 = 0;
            v1 = a1->f0x90_64 + ((int64_t)a3 << 4);
            if (*(uint32_u *)(v1 + 8) == a4) {
                v2 = (void *)&g_141a682c0;
            } else {
                v2 = *(ptr_u *)v1;
            }
            sub_1403a26a0(&local_20, v2, *(uint64_u *)&g_1423b8e88, 0, 0);
            a2->f0x0_64 = local_20;
            a2->f0x8_32 = *(uint32_u *)local_18;
            a2->f0xc_32 = *(uint32_u *)&local_18[4];
            return a2;
        }
    }
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    return a2;
}
