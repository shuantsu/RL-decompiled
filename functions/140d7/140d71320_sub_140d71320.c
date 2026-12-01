/* sub_140d71320 @ 0x140d71320
 * 263 bytes, 17 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d7133c sub_140d6f780
 *   0x140d71387 sub_1402d86e0
 *   0x140d713df _wcsicmp (import)
 *   0x140d713f8 sub_1402d86e0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_140d71320(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d6bfc0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_140d71320_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[168];
    uint32_t f0x130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d71320_0) == 308, "");

struct s_140d71320_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d71320_1) == 12, "");

struct s_140d71320_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d71320_32) == 28, "");

// 0x140d71320 sub_140d71320 (263 bytes)
// likely: the result (heuristic)
uint64_t sub_140d71320(struct s_140d71320_0 *a1, struct s_140d71320_1 *a2)
{
    uint64_t v1, v5, v6, v8;
    void *v2, *v4, *v7;
    int32_t v3;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t local_28;
    uint32_t local_20;
    uint8_t local_1c[8];

    v1 = sub_140d6f780(a1->f0x80_64, a2);
    if (v1 != 0) {
        return v1;
    }
    v2 = (void *)a1 + 264;
    local_2c = 1;
    local_38 = (uint64_t)v2;
    local_30 = 0;
    local_20 = 0xffffffff;
    *(uint64_u *)local_1c = 0;
    local_28 = (uint64_t)a1 + 280;
    if (a1->f0x130_32 == 0) {
        v3 = 0;
    } else {
        sub_1402d86e0(&local_30);
        v3 = *(uint32_u *)local_1c;
        v2 = (void *)local_38;
    }
    for (;;) {
        if (v3 < 0 || v3 >= *(int32_u *)(local_28 + 24)) break;
        v4 = *(ptr_u *)v2;
        v5 = (int64_t)v3 << 5;
        if (a2->f0x8_32 == 0) {
            v6 = (uint64_t)&g_141a682c0;
        } else {
            v6 = a2->f0x0_64;
        }
        v7 = v4 + v5;
        if (*(uint32_u *)(v7 + 16) == 0) {
            v8 = (uint64_t)&g_141a682c0;
        } else {
            v8 = *(uint64_u *)(v7 + 8);
        }
        if ((uint32_t)_wcsicmp(v8, v6) /* likely */ == 0) {
            v1 = *(uint64_u *)(v5 + *(uint64_u *)v2);
            break;
        }
        local_20 = local_20 & ~local_2c;
        sub_1402d86e0(&local_30);
        v3 = *(uint32_u *)local_1c;
        v2 = (void *)local_38;
    }
    return v1;
}
