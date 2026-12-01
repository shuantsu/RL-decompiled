/* sub_140ffeeb0 @ 0x140ffeeb0
 * 464 bytes, 30 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ffeedf sub_140fa0810
 *   0x140ffeef3 sub_140fa0810
 *   0x140ffeefb sub_140fa1570
 *   0x140ffef07 sub_140ffe620
 *   0x140ffefcc sub_140ffee30
 *   0x140fff00d memmove (import)
 *   0x140fff063 sub_140ffe4d0
 * structure: 15 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140ffeeb0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ffeeb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[28];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[116];
    uint8_t f0xe0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffeeb0_0) == 225, "");

struct s_140ffeeb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffeeb0_1) == 28, "");

struct s_140ffeeb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint8_t f0xe0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffeeb0_32) == 225, "");

struct s_140ffe620_1; /* likely: accessed elsewhere (types.h) */

struct s_140fa1570_0; /* likely: accessed elsewhere (types.h) */

// 0x140ffeeb0 sub_140ffeeb0 (464 bytes)
// likely: that there is no result (heuristic)
void sub_140ffeeb0(struct s_140ffeeb0_0 *a1, struct s_140ffeeb0_1 *a2)
{
    uint8_t v1, v3, v7;
    bool v2;
    struct s_140ffeeb0_32 *v4;
    struct s_140ffe620_1 *v5;
    void *v6, *v10, *v14;
    uint32_t v8, v11, v12, v17;
    uint64_t v9, v16;
    int32_t v13;
    uint128_t v15;

    v1 = a1->f0xe0_8;
    v2 = v1 != 0;
    if (v2) {
        v3 = 0;
    } else {
        v4 = (struct s_140ffeeb0_32 *)sub_140fa0810();
        if (v4->f0xe0_8 == v1) {
            v5 = (struct s_140ffe620_1 *)sub_140fa1570(sub_140fa0810());
        } else {
            v5 = (void *)v4 + 32;
        }
        if ((uint32_t)sub_140ffe620((void *)a1 + 32, v5) != 1) {
            v3 = 0;
        } else {
            a1->f0xe0_8 = 1;
            v3 = 1;
        }
    }
    v6 = (void *)a2->f0x10_64;
    if ((uint64_t)v6 != (uint64_t)v6 + ((uint64_t)a2->f0x18_32 << 3)) {
        v7 = 0;
        do {
            v8 = a1->f0x48_32;
            v9 = *(uint64_u *)v6;
            if (v8 == 0) goto continue_b23;
            v10 = (void *)a1->f0x40_64;
            v11 = v8;
            v12 = 0;
            do {
                v13 = (v11 >> 1) + v12;
                v14 = v10 + (int64_t)v13 * 24;
                v15 = *(uint128_u *)v14;
                if ((uint64_t)v15 == v9) {
                    if ((uint32_t)v_shuffle8x16(v15, v15, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) == 0) {
                        if (v14 == NULL) goto continue_b23;
                        sub_140ffee30((void *)a1 + 32, v14);
                        v16 = a1->f0x40_64 + (uint64_t)(a1->f0x48_32 - 1) * 24;
                        if ((uint64_t)v14 < v16) {
                            memmove(v14, v14 + 24, (uint32_t)((int64_t)(v16 - (uint64_t)v14) / 24 * 3) << 3) /* likely */;
                        }
                        a1->f0x48_32 = a1->f0x48_32 - 1;
                        v7 = 1;
                        goto continue_b23;
                    }
                }
                if ((uint64_t)v15 < v9) {
                    v11 = v11 - 1;
                    v12 = v13 + 1;
                }
                v17 = v11 >> 1;
                v11 = v17;
            } while (v11 != 0);
        continue_b23:
            v6 = v6 + 8;
        } while ((uint64_t)v6 != a2->f0x10_64 + ((uint64_t)a2->f0x18_32 << 3));
        if (v7 != 0) {
            sub_140ffe4d0(a1);
            return;
        }
    }
    if (v3 != 0) {
        sub_140ffe4d0(a1);
        return;
    }
    if (v2) {
        return;
    }
    a1->f0xe0_8 = v1;
    a1->f0x48_32 = 0;
    a1->f0x68_32 = 0;
    sub_140ffe4d0(a1);
    return;
}
