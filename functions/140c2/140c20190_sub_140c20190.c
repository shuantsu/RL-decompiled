/* sub_140c20190 @ 0x140c20190
 * 377 bytes, 21 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c201dc sub_1402d7bd0
 *   0x140c201ff sub_140324c10
 *   0x140c2023f sub_1402d7bd0
 *   0x140c20262 sub_140324c10
 *   0x140c202a5 sub_140312940
 *   0x140c202bf sub_140324820
 *   0x140c202f3 sub_140324820
 * tail calls:
 *   sub_1402e3790
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140c20190(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c20190_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c20190_1) == 16, "");

struct s_140c20190_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* pointer */
    uint32_t f0x1c0_32;
    uint32_t f0x1c4_32;
    uint32_t f0x1c8_32;
    uint32_t f0x1cc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c20190_0) == 464, "");

// 0x140c20190 sub_140c20190 (377 bytes)
// likely: that there is no result (heuristic)
void sub_140c20190(struct s_140c20190_0 *a1, struct s_140c20190_1 *a2)
{
    int32_t v1, v2, v3, v4, v6, v7, v8, v9;
    uint64_t v5, v10, v12, v13;
    void *v11;
    uint64_t local_18;
    uint8_t local_10[8];

    if (a1->f0x1cc_32 == 0) {
        a1->f0x1cc_32 = 1;
        v1 = a1->f0x1c0_32;
        v2 = v1 + 1;
        a1->f0x1c0_32 = v2;
        v3 = a1->f0x1c4_32;
        if (v2 > v3) {
            v4 = (uint32_t)sub_1402d7bd0((uint32_t)v2, (uint32_t)v3, 1);
            a1->f0x1c4_32 = v4;
            v5 = a1->f0x1b8_64;
            if (v5 != 0 || v4 >= 1) {
                a1->f0x1b8_64 = sub_140324c10(v5, (uint32_t)v4, 8) /* likely */;
            }
        }
        *(uint8_t *)(v1 + a1->f0x1b8_64) = 0;
        if (a1->f0x1c8_32 != 0) {
            v6 = a1->f0x1c0_32;
            v7 = v6 + 1;
            a1->f0x1c0_32 = v7;
            v8 = a1->f0x1c4_32;
            if (v7 > v8) {
                v9 = (uint32_t)sub_1402d7bd0((uint32_t)v7, (uint32_t)v8, 1);
                a1->f0x1c4_32 = v9;
                v10 = a1->f0x1b8_64;
                if (v10 != 0 || v9 >= 1) {
                    a1->f0x1b8_64 = sub_140324c10(v10, (uint32_t)v9, 8) /* likely */;
                }
            }
            *(uint8_t *)(v6 + a1->f0x1b8_64) = 0;
        }
    }
    v11 = (void *)a1->f0x1b8_64;
    if (a1->f0x1c8_32 != 0) {
        sub_1402e3790(a2, v11); return;
    }
    sub_140312940(&local_18, v11);
    if ((void *)a2 == &local_18) {
        v12 = local_18;
    } else {
        v13 = a2->f0x0_64;
        if (v13 != 0) {
            sub_140324820(v13) /* likely */;
        }
        a2->f0x0_64 = local_18;
        local_18 = 0;
        a2->f0x8_32 = *(uint32_u *)local_10;
        a2->f0xc_32 = *(uint32_u *)&local_10[4];
        v12 = 0;
    }
    *(uint64_u *)local_10 = 0;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
    }
    return;
}
