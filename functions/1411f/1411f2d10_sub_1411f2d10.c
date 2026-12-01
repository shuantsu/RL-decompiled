/* sub_1411f2d10 @ 0x1411f2d10
 * 226 bytes, 24 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f2d15 __chkstk
 * tail calls:
 *   memcmp
 * structure: 14 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1411f2d10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411f2d10_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1411f2d10_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f2d10_0) == 16, "");

struct s_1411f2d10_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1411f2d10_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f2d10_1) == 16, "");

struct s_1411f2d10_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f2d10_32) == 32, "");

struct s_1411f2d10_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f2d10_33) == 32, "");

// 0x1411f2d10 sub_1411f2d10 (226 bytes)
// likely: the result (heuristic)
uint64_t sub_1411f2d10(struct s_1411f2d10_0 *a1, struct s_1411f2d10_1 *a2)
{
    uint32_t v1, v2, v16;
    struct s_1411f2d10_32 *v3;
    struct s_1411f2d10_33 *v4;
    void *v5, *v7, *v10, *v12;
    uint64_t v6, v11;
    uint8_t v8, v9, v13, v14;
    int32_t v15;

    __chkstk();
    v1 = a1->f0x0_32;
    v2 = a2->f0x0_32;
    if (v1 != v2) {
        return v1 - v2;
    }
    v3 = (struct s_1411f2d10_32 *)a1->f0x8_64;
    v4 = (struct s_1411f2d10_33 *)a2->f0x8_64;
    if (v1 != 0) {
        if (v1 != 1) {
            if (v1 == 2) {
                v5 = (void *)v3->f0x8_64;
                if (v5 == NULL) {
                    return 0xffffffff;
                }
                v6 = v4->f0x8_64;
                if (v6 == 0) {
                    return 1;
                }
                v7 = v5;
                for (;;) {
                    v8 = *(uint8_t *)v7;
                    v9 = *(uint8_t *)(v7 + (v6 - (uint64_t)v5));
                    if (v8 != v9) {
                        return (uint32_t)-(int32_t)(v8 < v9) | 1;
                    }
                    if (v8 == 0) {
                        return 0;
                    }
                    v7 = v7 + 1;
                }
            }
            if (v1 == 3) {
                return v3->f0x10_32 - v4->f0x10_32;
            }
            return 0;
        }
        v10 = (void *)v3->f0x0_64;
        if (v10 == NULL) {
            return 0xffffffff;
        }
        v11 = v4->f0x0_64;
        if (v11 == 0) {
            return 1;
        }
        v12 = v10;
        do {
            v13 = *(uint8_t *)v12;
            v14 = *(uint8_t *)(v12 + (v11 - (uint64_t)v10));
            if (v13 != v14) {
                return (uint32_t)-(int32_t)(v13 < v14) | 1;
            }
            v12 = v12 + 1;
        } while (v13 != 0);
        return 0;
    }
    v15 = v3->f0x14_32;
    v16 = v4->f0x14_32;
    if ((uint32_t)v15 == v16) {
        return memcmp(v3->f0x18_64, v4->f0x18_64, (int64_t)v15) /* likely */;
    }
    return v15 - v16;
}
