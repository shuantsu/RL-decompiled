/* sub_1417d0390 @ 0x1417d0390
 * 436 bytes, 23 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417d03ae (indirect)
 *   0x1417d03b7 (indirect)
 *   0x1417d03d6 (indirect)
 *   0x1417d03ea (indirect)
 *   0x1417d03f0 sub_1418428f0
 *   0x1417d03fb (indirect)
 *   0x1417d043b sub_1418386c0
 *   0x1417d0493 (indirect)
 *   0x1417d04a6 (indirect)
 *   0x1417d04b7 (indirect)
 *   0x1417d04bd sub_14183b3b0
 *   0x1417d04ca (indirect)
 *   0x1417d04d7 sub_14182e1b0
 *   0x1417d051a (indirect)
 *   0x1417d052d (indirect)
 *   0x1417d0534 sub_1417d2250
 * structure: 12 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * interface:
 *   signature: void sub_1417d0390(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417d0390_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[1024];
    uint64_t f0x470_64; /* pointer */
    uint64_t f0x478_64;
    uint8_t _pad_0x480[160];
    uint64_t f0x520_64; /* pointer */
    uint64_t f0x528_64;
    uint8_t _pad_0x530[248];
    uint64_t f0x628_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d0390_0) == 1584, "");

struct s_1417d0390_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d0390_32) == 40, "");

struct s_1418428f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1417d0390_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d0390_33) == 24, "");

struct s_14183b3b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1417d0390_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d0390_34) == 40, "");

// 0x1417d0390 sub_1417d0390 (436 bytes)
// likely: that there is no result (heuristic)
void sub_1417d0390(struct s_1417d0390_0 *a1)
{
    struct s_1417d0390_32 *v1;
    void *v2, *v3, *v4, *v8, *v10, *v14;
    uint64_t v5, v7, v9;
    uint32_t v6, v11, v12;
    struct s_1417d0390_34 *v13;

    v1 = *(ptr_u *)&g_1425578c8;
    if (v1 == NULL) {
        __trap("bp");
    }
    v2 = (void *)VCALL(&v1->f0x20_64, 6)((void *)v1 + 32) /* likely */;
    if ((uint8_t)VCALL(v2, 3)(v2) /* likely */ == 0) {
        return;
    }
    v3 = (void *)a1->f0x628_64;
    v4 = (void *)VCALL(v3, 32)(v3) /* likely */;
    while (v4 != NULL) {
        sub_1418428f0(VCALL(v4, 13)(v4) /* likely */);
        v4 = (void *)VCALL(v4, 33)(v4) /* likely */;
    }
    if ((uint32_t)((a1->f0x528_64 - a1->f0x520_64) >> 3) != 0) {
        v5 = 0;
        do {
            sub_1418386c0(*(uint64_u *)(a1->f0x520_64 + (v5 << 3))) /* likely */;
            v6 = (uint32_t)v5 + 1;
            v5 = v6;
        } while (v6 < (uint32_t)((a1->f0x528_64 - a1->f0x520_64) >> 3));
    }
    if ((uint32_t)((a1->f0x478_64 - a1->f0x470_64) >> 3) != 0) {
        v7 = 0;
        do {
            v8 = *(ptr_u *)(a1->f0x470_64 + (v7 << 3));
            if ((uint32_t)VCALL(v8, 19)(v8) /* likely */ == 0) goto continue_b13;
            v9 = 0;
            for (;;) {
                v10 = *(ptr_u *)(*(uint64_u *)(VCALL(v8, 20)(v8) /* likely */ + (v9 << 3)) + 16);
                sub_14183b3b0(VCALL(v10, 6)(v10) /* likely */);
                v11 = (uint32_t)v9 + 1;
                if (v11 < (uint32_t)VCALL(v8, 19)(v8) /* likely */) {
                    v9 = v11;
                } else {
                    break;
                }
            }
        continue_b13:
            sub_14182e1b0(v8) /* likely */;
            v12 = (uint32_t)v7 + 1;
            v7 = v12;
        } while (v12 < (uint32_t)((a1->f0x478_64 - a1->f0x470_64) >> 3));
    }
    if (a1->f0x68_64 != 0) {
        v13 = *(ptr_u *)&g_1425578c8;
        if (v13 == NULL) {
            __trap("bp");
        }
        v14 = (void *)VCALL(&v13->f0x20_64, 6)((void *)v13 + 32) /* likely */;
        VCALL(v14, 6)(v14, (void *)a1 + 80, 4) /* likely */;
    }
    sub_1417d2250(a1);
    return;
}
