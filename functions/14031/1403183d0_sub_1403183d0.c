/* sub_1403183d0 @ 0x1403183d0
 * 442 bytes, 31 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403183f5 sub_14031afe0
 *   0x14031841e sub_1403963c0
 *   0x140318442 sub_140ddc960
 *   0x140318454 (indirect)
 *   0x140318475 sub_1403963c0
 *   0x140318497 sub_1403963c0
 *   0x1403184aa sub_1403963c0
 *   0x140318517 sub_1403963c0
 *   0x140318549 sub_1403e43f0
 *   0x14031856a sub_1403e4290
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b54290 u"Name:\t\t%s"
 *   0x141b542a8 u"Description:\t%s"
 *   0x141b542c8 u"Usage:\t\t%s"
 *   0x141b542e0 u"Options:"
 *   0x141b542f8 u"\t%-20s - %s"
 *   0x141b54310 u"This commandlet has help information online. Do you wish to ..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b542f4 g_141b542f4 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423b8e90 g_1423b8e90 read 8
 * interface:
 *   signature: void sub_1403183d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403183d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint64_t f0x90_64; /* pointer */
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint64_t f0xa0_64; /* pointer */
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403183d0_0) == 172, "");

struct s_1403183d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403183d0_32) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1403183d0 sub_1403183d0 (442 bytes)
// likely: that there is no result (heuristic)
void sub_1403183d0(struct s_1403183d0_0 *a1)
{
    struct s_1403183d0_32 *v1;
    uint64_t v2, v3, v5, v6, v8, v9, v10, v11, v12, v15;
    void *v4;
    int32_t v7, v13;
    uint32_t v14;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_1403183d0_32 *)sub_14031afe0(&local_18, a1);
    if (v1->f0x8_32 == 0) {
        v2 = (uint64_t)&g_141a682c0;
    } else {
        v2 = v1->f0x0_64;
    }
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Name:\t\t%s", v2) /* likely */;
    local_10 = 0;
    v3 = local_18;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_1423b8e90;
        if (v4 == NULL) {
            sub_140ddc960();
            v4 = *(ptr_u *)&g_1423b8e90;
        }
        VCALL(v4, 4)(v4, v3) /* likely */;
    }
    if (a1->f0x68_32 == 0) {
        v5 = (uint64_t)&g_141a682c0;
    } else {
        v5 = a1->f0x60_64;
    }
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Description:\t%s", v5) /* likely */;
    if (a1->f0x78_32 == 0) {
        v6 = (uint64_t)&g_141a682c0;
    } else {
        v6 = a1->f0x70_64;
    }
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Usage:\t\t%s", v6) /* likely */;
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Options:") /* likely */;
    if ((int32_t)a1->f0x98_32 >= 1) {
        v7 = 0;
        v8 = 0;
        do {
            if (v7 < 0 || v7 >= (int32_t)a1->f0xa8_32) {
                v9 = (uint64_t)&g_141b542f4;
            } else {
                v10 = a1->f0xa0_64 + v8;
                if (*(uint32_u *)(v10 + 8) == 0) {
                    v9 = (uint64_t)&g_141a682c0;
                } else {
                    v9 = *(uint64_u *)v10;
                }
            }
            v11 = a1->f0x90_64 + ((int64_t)v7 << 4);
            if (*(uint32_u *)(v11 + 8) == 0) {
                v12 = (uint64_t)&g_141a682c0;
            } else {
                v12 = *(uint64_u *)v11;
            }
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"\t%-20s - %s", v12, v9) /* likely */;
            v13 = v7 + 1;
            v7 = v13;
            v8 = v8 + 16;
        } while (v7 < (int32_t)a1->f0x98_32);
    }
    v14 = a1->f0x88_32;
    if ((int32_t)(v14 == 0 ? 0 : v14 - 1) < 1) {
        return;
    }
    if ((uint32_t)sub_1403e43f0(1, u"This commandlet has help information online. Do you wish to view it\?") /* likely */ != 0) {
        if (a1->f0x88_32 == 0) {
            v15 = (uint64_t)&g_141a682c0;
        } else {
            v15 = a1->f0x80_64;
        }
        sub_1403e4290(v15, 0, 0);
    }
    return;
}
