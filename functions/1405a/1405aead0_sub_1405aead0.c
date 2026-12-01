/* sub_1405aead0 @ 0x1405aead0
 * 165 bytes, 7 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405aeb3c sub_140824770
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1405aead0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405aead0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1405aead0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405aead0_1) == 12, "");

struct s_1405aead0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1136];
    uint64_t f0x470_64; /* pointer */
    uint32_t f0x478_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405aead0_0) == 1148, "");

struct s_140824770_0; /* likely: accessed elsewhere (types.h) */

// 0x1405aead0 sub_1405aead0 (165 bytes)
// likely: the result (heuristic)
uint64_t sub_1405aead0(struct s_1405aead0_0 *a1, struct s_1405aead0_1 *a2)
{
    uint64_t v1, v4;
    uint32_t v2, v6;
    void *v3;
    struct s_140824770_0 *v5;
    int32_t v7;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_18;
    uint32_t local_10;

    if ((int32_t)a1->f0x478_32 < 1) {
        return 0;
    }
    v1 = 0;
    v2 = 0;
    for (;;) {
        v3 = (void *)a1->f0x470_64;
        v4 = a2->f0x0_64;
        local_28 = 0;
        local_20 = 0;
        v5 = *(ptr_u *)(v3 + v1);
        v6 = a2->f0x8_32;
        local_18 = v4;
        local_10 = v6;
        if ((uint32_t)sub_140824770(v5, &local_18, &local_28) != 0) break;
        v7 = v2 + 1;
        if (v7 >= (int32_t)a1->f0x478_32) {
            return 0;
        }
        v1 = v1 + 8;
        v2 = v7;
    }
    return (uint64_t)v5;
}
