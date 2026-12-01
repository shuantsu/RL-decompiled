/* sub_141367f70 @ 0x141367f70
 * 219 bytes, 15 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141367f9f sub_141368970
 *   0x141367ffd memmove (import)
 *   0x141368025 sub_14135f680
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a1290 g_1423a1290 addr|stored
 * interface:
 *   signature: void sub_141367f70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141366470_0 (likely: the first parameter of 49 functions, structs.tsv)
 */
struct s_141367f70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141367f70_0) == 16, "");

struct s_141367f70_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_14135f680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141367f70_2) == 16, "");

struct s_141367f70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141367f70_32) == 12, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

// 0x141367f70 sub_141367f70 (219 bytes)
// likely: that there is no result (heuristic)
void sub_141367f70(struct s_141367f70_0 *a1, uint64_t a2, struct s_141367f70_2 *a3)
{
    uint64_t v1, v2, v4, v5, v6, v7, v9;
    void *v3, *v8;
    struct s_14135f680_0 *v10;

    v1 = a1->f0x8_64;
    v2 = v1 + 1;
    sub_141368970(a1, a1, v2);
    if (v2 > v1) {
        v3 = (void *)((v1 << 4) + a1->f0x0_64);
        if (v2 != v1) {
            v4 = 1;
            do {
                if (v3 != NULL) {
                    *(ptr_u *)v3 = (void *)&g_1423a1290;
                    *(uint64_u *)(v3 + 8) = 0;
                }
                v3 = v3 + 16;
                v4 = v4 - 1;
            } while (v4 != 0);
        }
    }
    v5 = a1->f0x8_64;
    if (a2 < v5 - 1) {
        v6 = (a2 << 4) + a1->f0x0_64;
        memmove(v6 + 16, v6, ((v5 - a2) << 4) - 16) /* likely */;
    }
    v7 = (a2 << 4) + a1->f0x0_64;
    if (v7 == 0) {
        return;
    }
    v8 = (void *)a3->f0x0_64;
    *(ptr_u *)v7 = v8;
    if ((void *)v8 != &g_1423a1290) {
        v9 = *(uint64_u *)v8 + 8;
        *(uint32_u *)v9 = *(uint32_u *)v9 + 1;
    }
    v10 = (struct s_14135f680_0 *)a3->f0x8_64;
    if (v10 != NULL) {
        sub_14135f680(v10);
    }
    *(uint64_u *)(v7 + 8) = a3->f0x8_64;
    return;
}
