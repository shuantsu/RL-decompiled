/* sub_140d2cf40 @ 0x140d2cf40
 * 171 bytes, 16 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d2cf72 sub_140d2ce40
 *   0x140d2cfb4 _wcsicmp (import)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_140d2cf40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d2ce40_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_140d2cf40_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2cf40_2) == 12, "");

struct s_140d2ce40_0; /* likely: accessed elsewhere (types.h) */

struct s_140d2ce40_1; /* likely: accessed elsewhere (types.h) */

struct s_140d2cf40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2cf40_32) == 28, "");

// 0x140d2cf40 sub_140d2cf40 (171 bytes)
// likely: the result (heuristic)
void *sub_140d2cf40(struct s_140d2ce40_0 *a1, struct s_140d2ce40_1 *a2, struct s_140d2cf40_2 *a3)
{
    uint32_t v1;
    struct s_140d2cf40_32 *v2;
    uint64_t v3, v6, v7;
    int32_t v4, v8;
    void *v5;

    v1 = a3->f0x8_32;
    if ((int32_t)(v1 == 0 ? 0 : v1 - 1) < 1) {
        return NULL;
    }
    v2 = (struct s_140d2cf40_32 *)sub_140d2ce40(a1, a2);
    if (v2 == NULL) {
        return NULL;
    }
    if ((int32_t)v2->f0x18_32 < 1) {
        return NULL;
    }
    v3 = 0;
    v4 = 0;
    do {
        v5 = (void *)(v2->f0x10_64 + v3);
        if (v5 == NULL) goto continue_b12;
        if (a3->f0x8_32 == 0) {
            v6 = (uint64_t)&g_141a682c0;
        } else {
            v6 = a3->f0x0_64;
        }
        if (*(uint32_u *)(v5 + 8) == 0) {
            v7 = (uint64_t)&g_141a682c0;
        } else {
            v7 = *(uint64_u *)v5;
        }
        if ((uint32_t)_wcsicmp(v7, v6) /* likely */ == 0) {
            return v5;
        }
    continue_b12:
        v8 = v4 + 1;
        v3 = v3 + 40;
        v4 = v8;
    } while (v4 < (int32_t)v2->f0x18_32);
    return NULL;
}
