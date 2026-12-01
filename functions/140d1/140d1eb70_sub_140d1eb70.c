/* sub_140d1eb70 @ 0x140d1eb70
 * 217 bytes, 19 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d1eba4 sub_140d2ce40
 *   0x140d1ebeb _wcsicmp (import)
 *   0x140d1ec22 sub_140d3ece0
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i32@rax sub_140d1eb70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d2ce40_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_140d1eb70_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1eb70_2) == 12, "");

struct s_140d2ce40_0; /* likely: accessed elsewhere (types.h) */

struct s_140d2ce40_1; /* likely: accessed elsewhere (types.h) */

struct s_140d1eb70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1eb70_32) == 28, "");

// 0x140d1eb70 sub_140d1eb70 (217 bytes)
// likely: the result (heuristic)
int32_t sub_140d1eb70(struct s_140d2ce40_0 *a1, struct s_140d2ce40_1 *a2, struct s_140d1eb70_2 *a3)
{
    uint32_t v1, v4;
    struct s_140d1eb70_32 *v2;
    uint64_t v3, v6, v8;
    void *v5, *v7;
    int32_t v9;

    v1 = a3->f0x8_32;
    if ((int32_t)(v1 == 0 ? 0 : v1 - 1) < 1) {
        return 0;
    }
    v2 = (struct s_140d1eb70_32 *)sub_140d2ce40(a1, a2);
    if (v2 == NULL) {
        return 0;
    }
    if ((int32_t)v2->f0x18_32 < 1) {
        return 1;
    }
    v3 = 0;
    v4 = 0;
    do {
        v5 = (void *)v2->f0x10_64;
        if (a3->f0x8_32 == 0) {
            v6 = (uint64_t)&g_141a682c0;
        } else {
            v6 = a3->f0x0_64;
        }
        v7 = v5 + v3;
        if (*(uint32_u *)(v7 + 8) == 0) {
            v8 = (uint64_t)&g_141a682c0;
        } else {
            v8 = *(uint64_u *)v7;
        }
        if ((uint32_t)_wcsicmp(v8, v6) /* likely */ != 0) goto continue_140d1ebf5;
        if (*(uint8_t *)(v7 + 16) == 1) {
            return 0;
        }
        if (v4 == -1) {
            return 1;
        }
        sub_140d3ece0((void *)v2 + 16, v4, 1, 1);
        return 1;
    continue_140d1ebf5:
        v9 = v4 + 1;
        v3 = v3 + 40;
        v4 = v9;
    } while ((int32_t)v4 < (int32_t)v2->f0x18_32);
    return 1;
}
