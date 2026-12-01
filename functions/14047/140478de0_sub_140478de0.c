/* sub_140478de0 @ 0x140478de0
 * 222 bytes, 16 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140478e14 sub_1402d9420
 *   0x140478e75 _wcsicmp (import)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_140478de0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140478de0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140478de0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
    uint8_t _pad_0xb8[56];
    uint64_t f0xf0_64;
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140478de0_0) == 252, "");

struct s_140478de0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140478de0_1) == 12, "");

// 0x140478de0 sub_140478de0 (222 bytes)
// likely: the result (heuristic)
uint64_t sub_140478de0(struct s_140478de0_0 *a1, struct s_140478de0_1 *a2)
{
    int32_t v1, v4;
    uint64_t v2, v6, v7, v8, v9, v10;
    uint32_t v3, v11;
    void *v5;

    v1 = a1->f0xf8_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = sub_1402d9420(a2);
    v3 = *(uint32_u *)(((a1->f0xf0_64 == 0 ? (uint64_t)a1 + 232 : 0) | a1->f0xf0_64) + (((int32_t)v2 & ((int64_t)v1 - 1)) << 2));
    if (v3 == -1) {
        return 0;
    }
    v4 = v3;
    do {
        v5 = (void *)a1->f0xb0_64;
        v6 = (int64_t)v4 << 5;
        if (a2->f0x8_32 == 0) {
            v7 = (uint64_t)&g_141a682c0;
        } else {
            v7 = a2->f0x0_64;
        }
        v8 = v6 + (uint64_t)v5;
        if (*(uint32_u *)(v8 + 8) == 0) {
            v9 = (uint64_t)&g_141a682c0;
        } else {
            v9 = *(uint64_u *)v8;
        }
        if ((uint32_t)_wcsicmp(v9, v7) /* likely */ != 0) goto continue_140478e7f;
        if (v4 == -1) break;
        v10 = a1->f0xb0_64 + v6;
        if (v10 == 0) break;
        return *(uint64_u *)(v10 + 16);
    continue_140478e7f:
        v11 = *(uint32_u *)(a1->f0xb0_64 + v6 + 24);
        v4 = v11;
    } while (v4 != -1);
    return 0;
}
