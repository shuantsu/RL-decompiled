/* sub_140376d80 @ 0x140376d80
 * 371 bytes, 24 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140376da1 wcschr (import)
 *   0x140376dcb wcschr (import)
 *   0x140376de9 wcschr (import)
 *   0x140376e04 wcschr (import)
 *   0x140376e2e wcschr (import)
 *   0x140376e43 wcschr (import)
 *   0x140376e5d wcschr (import)
 *   0x140376e83 wcschr (import)
 *   0x140376e98 wcschr (import)
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b62c90 g_141b62c90 addr
 *   0x141b62c94 g_141b62c94 addr
 *   0x141b62c98 g_141b62c98 addr
 * interface:
 *   signature: i64@rax sub_140376d80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140376d80_32 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140376d80_32) == 4, "");

struct s_140376d80_33 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140376d80_33) == 4, "");

struct s_140376d80_34 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140376d80_34) == 4, "");

// 0x140376d80 sub_140376d80 (371 bytes)
// likely: the result (heuristic)
uint64_t sub_140376d80(uint64_t a1)
{
    struct s_140376d80_32 *v1;
    void *v2, *v4, *v6;
    struct s_140376d80_33 *v3;
    struct s_140376d80_34 *v5;

    if (a1 == 0) {
        return (uint64_t)&g_141b62c90;
    }
    v1 = (struct s_140376d80_32 *)wcschr(a1, 96) /* likely */;
    if (v1 == NULL) {
        return (uint64_t)&g_141b62c94;
    }
    if ((uint64_t)v1 > a1 && *(uint16_u *)((void *)v1 - 2) == 92) {
        if (v1->f0x2_16 != 0) {
            v1 = (struct s_140376d80_32 *)wcschr((void *)v1 + 2, 96) /* likely */;
            if (v1 == NULL) {
                return a1;
            }
        }
    }
    v1->f0x0_16 = 37;
    v2 = (void *)wcschr(v1, 126) /* likely */;
    if (v2 == NULL) {
        return (uint64_t)&g_141b62c94;
    }
    *(uint16_u *)v2 = 115;
    v3 = (struct s_140376d80_33 *)wcschr(v2, 96) /* likely */;
    if (v3 == NULL) {
        return (uint64_t)&g_141b62c98;
    }
    if ((uint64_t)v3 > a1 && *(uint16_u *)((void *)v3 - 2) == 92) {
        if (v3->f0x2_16 != 0) {
            v3 = (struct s_140376d80_33 *)wcschr((void *)v3 + 2, 96) /* likely */;
            if (v3 == NULL) {
                return a1;
            }
        }
    }
    v3->f0x0_16 = 37;
    v4 = (void *)wcschr(v3, 126) /* likely */;
    if (v4 == NULL) {
        return (uint64_t)&g_141b62c98;
    }
    *(uint16_u *)v4 = 105;
    v5 = (struct s_140376d80_34 *)wcschr(v4, 96) /* likely */;
    if (v5 == NULL) {
        return a1;
    }
    if ((uint64_t)v5 > a1 && *(uint16_u *)((void *)v5 - 2) == 92) {
        if (v5->f0x2_16 != 0) {
            v5 = (struct s_140376d80_34 *)wcschr((void *)v5 + 2, 96) /* likely */;
            if (v5 == NULL) {
                return a1;
            }
        }
    }
    v5->f0x0_16 = 37;
    v6 = (void *)wcschr(v5, 126) /* likely */;
    if (v6 == NULL) {
        return a1;
    }
    *(uint16_u *)v6 = 105;
    return a1;
}
