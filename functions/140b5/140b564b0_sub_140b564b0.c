/* sub_140b564b0 @ 0x140b564b0
 * 223 bytes, 8 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b564d5 sub_140434480
 *   0x140b5656c sub_140b56840
 *   0x140b56574 sub_1405d54c0
 *   0x140b5657f sub_140438e40
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140b564b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b564b0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140b564b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[584];
    uint32_t f0x248_32;
    uint32_t f0x24c_32;
    uint32_t f0x250_32;
    uint32_t f0x254_32;
    uint32_t f0x258_32;
    uint32_t f0x25c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b564b0_1) == 608, "");

struct s_140b564b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint64_t f0x268_64; /* struct s_140b564b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b564b0_0) == 624, "");

struct s_140b564b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    uint64_t f0x258_64; /* struct s_140b564b0_1 * */
    uint8_t _pad_0x260[24];
    uint32_t f0x278_32;
    uint32_t f0x27c_32;
    uint32_t f0x280_32;
    uint32_t f0x284_32;
    uint32_t f0x288_32;
    uint32_t f0x28c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b564b0_32) == 656, "");

struct s_140434480_0; /* likely: accessed elsewhere (types.h) */

// 0x140b564b0 sub_140b564b0 (223 bytes)
// likely: that there is no result (heuristic)
void sub_140b564b0(struct s_140b564b0_0 *a1, struct s_140b564b0_1 *a2)
{
    struct s_140b564b0_32 *v1, *v2;
    uint32_t v3, v4;
    uint8_t local_28[32];

    v1 = (struct s_140b564b0_32 *)a1->f0x268_64;
    if (v1 == NULL) {
        return;
    }
    sub_140434480(local_28, v1);
    v2 = (struct s_140b564b0_32 *)a1->f0x268_64;
    if ((uint64_t)a2 == v2->f0x258_64) {
        sub_140438e40(local_28);
        return;
    }
    v2->f0x258_64 = (uint64_t)a2;
    if (a2 != NULL) {
        v2->f0x27c_32 = a2->f0x248_32;
        v2->f0x280_32 = a2->f0x24c_32;
        v2->f0x284_32 = a2->f0x250_32;
        v2->f0x288_32 = a2->f0x254_32;
        v3 = v2->f0x278_32;
        v4 = (((a2->f0x258_32 << 7) ^ v3) & 0x80) ^ v3;
        v2->f0x278_32 = v4;
        v2->f0x28c_32 = a2->f0x25c_32;
        if (((uint8_t)v4 & 1) != 0) {
            v2->f0x278_32 = v4 | 2;
        }
    }
    sub_140b56840(v2, 1);
    sub_1405d54c0(v2);
    sub_140438e40(local_28);
    return;
}
