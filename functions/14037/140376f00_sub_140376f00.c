/* sub_140376f00 @ 0x140376f00
 * 601 bytes, 38 blocks, 157 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140376f21 wcschr (import)
 *   0x140376f4b wcschr (import)
 *   0x140376f69 wcschr (import)
 *   0x140376f84 wcschr (import)
 *   0x140376fae wcschr (import)
 *   0x140376fc7 wcschr (import)
 *   0x140376fe5 wcschr (import)
 *   0x14037700f wcschr (import)
 *   0x140377028 wcschr (import)
 *   0x140377041 wcschr (import)
 *   0x14037706b wcschr (import)
 *   0x140377080 wcschr (import)
 *   0x140377095 wcschr (import)
 *   0x1403770bb wcschr (import)
 *   0x1403770d0 wcschr (import)
 * structure: 26 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b62c9c g_141b62c9c addr
 *   0x141b62ca0 g_141b62ca0 addr
 *   0x141b62ca4 g_141b62ca4 addr
 *   0x141b62ca8 g_141b62ca8 addr
 *   0x141b62cac g_141b62cac addr
 * interface:
 *   signature: i64@rax sub_140376f00(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140376f00_32 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140376f00_32) == 4, "");

struct s_140376f00_33 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140376f00_33) == 4, "");

struct s_140376f00_34 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140376f00_34) == 4, "");

struct s_140376f00_35 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140376f00_35) == 4, "");

struct s_140376f00_36 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140376f00_36) == 4, "");

// 0x140376f00 sub_140376f00 (601 bytes)
// likely: the result (heuristic)
uint64_t sub_140376f00(uint64_t a1)
{
    struct s_140376f00_32 *v1;
    void *v2, *v4, *v6, *v8, *v10;
    struct s_140376f00_33 *v3;
    struct s_140376f00_34 *v5;
    struct s_140376f00_35 *v7;
    struct s_140376f00_36 *v9;

    if (a1 == 0) {
        return (uint64_t)&g_141b62c9c;
    }
    v1 = (struct s_140376f00_32 *)wcschr(a1, 96) /* likely */;
    if (v1 == NULL) {
        return (uint64_t)&g_141b62ca0;
    }
    if ((uint64_t)v1 > a1 && *(uint16_u *)((void *)v1 - 2) == 92) {
        if (v1->f0x2_16 != 0) {
            v1 = (struct s_140376f00_32 *)wcschr((void *)v1 + 2, 96) /* likely */;
            if (v1 == NULL) {
                return a1;
            }
        }
    }
    v1->f0x0_16 = 37;
    v2 = (void *)wcschr(v1, 126) /* likely */;
    if (v2 == NULL) {
        return (uint64_t)&g_141b62ca0;
    }
    *(uint16_u *)v2 = 115;
    v3 = (struct s_140376f00_33 *)wcschr(v2, 96) /* likely */;
    if (v3 == NULL) {
        return (uint64_t)&g_141b62ca4;
    }
    if ((uint64_t)v3 > a1 && *(uint16_u *)((void *)v3 - 2) == 92) {
        if (v3->f0x2_16 != 0) {
            v3 = (struct s_140376f00_33 *)wcschr((void *)v3 + 2, 96) /* likely */;
            if (v3 == NULL) {
                return a1;
            }
        }
    }
    v3->f0x0_16 = 37;
    v4 = (void *)wcschr(v3, 126) /* likely */;
    if (v4 == NULL) {
        return (uint64_t)&g_141b62ca4;
    }
    *(uint16_u *)v4 = 105;
    v5 = (struct s_140376f00_34 *)wcschr(v4, 96) /* likely */;
    if (v5 == NULL) {
        return (uint64_t)&g_141b62ca8;
    }
    if ((uint64_t)v5 > a1 && *(uint16_u *)((void *)v5 - 2) == 92) {
        if (v5->f0x2_16 != 0) {
            v5 = (struct s_140376f00_34 *)wcschr((void *)v5 + 2, 96) /* likely */;
            if (v5 == NULL) {
                return a1;
            }
        }
    }
    v5->f0x0_16 = 37;
    v6 = (void *)wcschr(v5, 126) /* likely */;
    if (v6 == NULL) {
        return (uint64_t)&g_141b62ca8;
    }
    *(uint16_u *)v6 = 105;
    v7 = (struct s_140376f00_35 *)wcschr(v6, 96) /* likely */;
    if (v7 == NULL) {
        return (uint64_t)&g_141b62cac;
    }
    if ((uint64_t)v7 > a1 && *(uint16_u *)((void *)v7 - 2) == 92) {
        if (v7->f0x2_16 != 0) {
            v7 = (struct s_140376f00_35 *)wcschr((void *)v7 + 2, 96) /* likely */;
            if (v7 == NULL) {
                return a1;
            }
        }
    }
    v7->f0x0_16 = 37;
    v8 = (void *)wcschr(v7, 126) /* likely */;
    if (v8 == NULL) {
        return (uint64_t)&g_141b62cac;
    }
    *(uint16_u *)v8 = 105;
    v9 = (struct s_140376f00_36 *)wcschr(v8, 96) /* likely */;
    if (v9 == NULL) {
        return a1;
    }
    if ((uint64_t)v9 > a1 && *(uint16_u *)((void *)v9 - 2) == 92) {
        if (v9->f0x2_16 != 0) {
            v9 = (struct s_140376f00_36 *)wcschr((void *)v9 + 2, 96) /* likely */;
            if (v9 == NULL) {
                return a1;
            }
        }
    }
    v9->f0x0_16 = 37;
    v10 = (void *)wcschr(v9, 126) /* likely */;
    if (v10 == NULL) {
        return a1;
    }
    *(uint16_u *)v10 = 105;
    return a1;
}
