/* sub_1403a5760 @ 0x1403a5760
 * 484 bytes, 31 blocks, 128 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403a5781 wcschr (import)
 *   0x1403a57ab wcschr (import)
 *   0x1403a57c9 wcschr (import)
 *   0x1403a57e7 wcschr (import)
 *   0x1403a5811 wcschr (import)
 *   0x1403a582a wcschr (import)
 *   0x1403a5843 wcschr (import)
 *   0x1403a586d wcschr (import)
 *   0x1403a5882 wcschr (import)
 *   0x1403a5897 wcschr (import)
 *   0x1403a58bd wcschr (import)
 *   0x1403a58d2 wcschr (import)
 * structure: 21 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b6d700 g_141b6d700 addr
 *   0x141b6d718 g_141b6d718 addr
 *   0x141b6d77c g_141b6d77c addr
 *   0x141b6d790 g_141b6d790 addr
 * interface:
 *   signature: i64@rax sub_1403a5760(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403a5760_32 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a5760_32) == 4, "");

struct s_1403a5760_33 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a5760_33) == 4, "");

struct s_1403a5760_34 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a5760_34) == 4, "");

struct s_1403a5760_35 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a5760_35) == 4, "");

// 0x1403a5760 sub_1403a5760 (484 bytes)
// likely: the result (heuristic)
uint64_t sub_1403a5760(uint64_t a1)
{
    struct s_1403a5760_32 *v1;
    void *v2, *v4, *v6, *v8;
    struct s_1403a5760_33 *v3;
    struct s_1403a5760_34 *v5;
    struct s_1403a5760_35 *v7;

    if (a1 == 0) {
        return (uint64_t)&g_141b6d700;
    }
    v1 = (struct s_1403a5760_32 *)wcschr(a1, 96) /* likely */;
    if (v1 == NULL) {
        return (uint64_t)&g_141b6d718;
    }
    if ((uint64_t)v1 > a1 && *(uint16_u *)((void *)v1 - 2) == 92) {
        if (v1->f0x2_16 != 0) {
            v1 = (struct s_1403a5760_32 *)wcschr((void *)v1 + 2, 96) /* likely */;
            if (v1 == NULL) {
                return a1;
            }
        }
    }
    v1->f0x0_16 = 37;
    v2 = (void *)wcschr(v1, 126) /* likely */;
    if (v2 == NULL) {
        return (uint64_t)&g_141b6d718;
    }
    *(uint16_u *)v2 = 115;
    v3 = (struct s_1403a5760_33 *)wcschr(v2, 96) /* likely */;
    if (v3 == NULL) {
        return (uint64_t)&g_141b6d77c;
    }
    if ((uint64_t)v3 > a1 && *(uint16_u *)((void *)v3 - 2) == 92) {
        if (v3->f0x2_16 != 0) {
            v3 = (struct s_1403a5760_33 *)wcschr((void *)v3 + 2, 96) /* likely */;
            if (v3 == NULL) {
                return a1;
            }
        }
    }
    v3->f0x0_16 = 37;
    v4 = (void *)wcschr(v3, 126) /* likely */;
    if (v4 == NULL) {
        return (uint64_t)&g_141b6d77c;
    }
    *(uint16_u *)v4 = 115;
    v5 = (struct s_1403a5760_34 *)wcschr(v4, 96) /* likely */;
    if (v5 == NULL) {
        return (uint64_t)&g_141b6d790;
    }
    if ((uint64_t)v5 > a1 && *(uint16_u *)((void *)v5 - 2) == 92) {
        if (v5->f0x2_16 != 0) {
            v5 = (struct s_1403a5760_34 *)wcschr((void *)v5 + 2, 96) /* likely */;
            if (v5 == NULL) {
                return a1;
            }
        }
    }
    v5->f0x0_16 = 37;
    v6 = (void *)wcschr(v5, 126) /* likely */;
    if (v6 == NULL) {
        return (uint64_t)&g_141b6d790;
    }
    *(uint16_u *)v6 = 115;
    v7 = (struct s_1403a5760_35 *)wcschr(v6, 96) /* likely */;
    if (v7 == NULL) {
        return a1;
    }
    if ((uint64_t)v7 > a1 && *(uint16_u *)((void *)v7 - 2) == 92) {
        if (v7->f0x2_16 != 0) {
            v7 = (struct s_1403a5760_35 *)wcschr((void *)v7 + 2, 96) /* likely */;
            if (v7 == NULL) {
                return a1;
            }
        }
    }
    v7->f0x0_16 = 37;
    v8 = (void *)wcschr(v7, 126) /* likely */;
    if (v8 == NULL) {
        return a1;
    }
    *(uint16_u *)v8 = 115;
    return a1;
}
