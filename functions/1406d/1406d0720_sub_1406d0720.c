/* sub_1406d0720 @ 0x1406d0720
 * 254 bytes, 17 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406d0741 wcschr (import)
 *   0x1406d076b wcschr (import)
 *   0x1406d0785 wcschr (import)
 *   0x1406d079f wcschr (import)
 *   0x1406d07c5 wcschr (import)
 *   0x1406d07da wcschr (import)
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c788c8 g_141c788c8 addr
 *   0x141c788cc g_141c788cc addr
 * interface:
 *   signature: i64@rax sub_1406d0720(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406d0720_32 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d0720_32) == 4, "");

struct s_1406d0720_33 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d0720_33) == 4, "");

// 0x1406d0720 sub_1406d0720 (254 bytes)
// likely: the result (heuristic)
uint64_t sub_1406d0720(uint64_t a1)
{
    struct s_1406d0720_32 *v1;
    void *v2, *v4;
    struct s_1406d0720_33 *v3;

    if (a1 == 0) {
        return (uint64_t)&g_141c788c8;
    }
    v1 = (struct s_1406d0720_32 *)wcschr(a1, 96) /* likely */;
    if (v1 == NULL) {
        return (uint64_t)&g_141c788cc;
    }
    if ((uint64_t)v1 > a1 && *(uint16_u *)((void *)v1 - 2) == 92) {
        if (v1->f0x2_16 != 0) {
            v1 = (struct s_1406d0720_32 *)wcschr((void *)v1 + 2, 96) /* likely */;
            if (v1 == NULL) {
                return a1;
            }
        }
    }
    v1->f0x0_16 = 37;
    v2 = (void *)wcschr(v1, 126) /* likely */;
    if (v2 == NULL) {
        return (uint64_t)&g_141c788cc;
    }
    *(uint16_u *)v2 = 115;
    v3 = (struct s_1406d0720_33 *)wcschr(v2, 96) /* likely */;
    if (v3 == NULL) {
        return a1;
    }
    if ((uint64_t)v3 > a1 && *(uint16_u *)((void *)v3 - 2) == 92) {
        if (v3->f0x2_16 != 0) {
            v3 = (struct s_1406d0720_33 *)wcschr((void *)v3 + 2, 96) /* likely */;
            if (v3 == NULL) {
                return a1;
            }
        }
    }
    v3->f0x0_16 = 37;
    v4 = (void *)wcschr(v3, 126) /* likely */;
    if (v4 == NULL) {
        return a1;
    }
    *(uint16_u *)v4 = 115;
    return a1;
}
