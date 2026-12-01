/* sub_141247e60 @ 0x141247e60
 * 233 bytes, 13 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141247e6b __chkstk
 *   0x141247e7c sub_1404e7ad0
 *   0x141247e88 sub_141214ca0
 *   0x141247eb8 sub_141215150
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141247e60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_141247e60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141247e60_0) == 20, "");

struct s_141247e60_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141247e60_1) == 20, "");

struct s_141215150_0; /* likely: accessed elsewhere (types.h) */

// 0x141247e60 sub_141247e60 (233 bytes)
// likely: the result (heuristic)
uint64_t sub_141247e60(struct s_141247e60_0 *a1, struct s_141247e60_1 *a2)
{
    int32_t v1;
    void *v2, *v8;
    struct s_141215150_0 *v3;
    uint64_t v4, v6, v7, v10, v11;
    int64_t v5;
    uint32_t v9;

    __chkstk();
    if ((uint32_t)sub_1404e7ad0(a2) != 0) {
        sub_141214ca0(a1);
        return 1;
    }
    v1 = a2->f0x8_32;
    v2 = (void *)a2->f0x0_64;
    if ((void *)a2 != a1) {
        v3 = (struct s_141215150_0 *)sub_141215150(a1, (uint32_t)v1);
        if (v3 == NULL) {
            return (uint64_t)v3;
        }
        a1->f0x10_32 = a2->f0x10_32;
    }
    v4 = a1->f0x0_64;
    v5 = (int64_t)v1 - 1;
    a1->f0x8_32 = v1;
    v6 = v5 << 3;
    v7 = *(uint64_u *)(v2 + v6);
    v8 = (void *)(v4 + v6);
    *(uint64_u *)v8 = v7 >> 1;
    a1->f0x8_32 = a1->f0x8_32 - (v7 == 1);
    if (v5 < 1) {
        v9 = a1->f0x8_32;
    } else {
        v10 = v7 << 63;
        do {
            v11 = *(uint64_u *)(v2 - v4 + (uint64_t)v8 - 8);
            v8 = v8 - 8;
            v5 = v5 - 1;
            *(uint64_u *)v8 = (v11 >> 1) | v10;
            v10 = v11 << 63;
        } while (v5 > 0);
        v9 = a1->f0x8_32;
    }
    if (v9 == 0) {
        a1->f0x10_32 = v9;
    }
    return 1;
}
