/* sub_140fd4f40 @ 0x140fd4f40
 * 369 bytes, 24 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd4fda (indirect)
 *   0x140fd4ff6 sub_140ffb8e0
 *   0x140fd5038 (indirect)
 *   0x140fd507d sub_141049390
 *   0x140fd5088 sub_140ffb620
 * structure: 13 ifs, 0 switches, 4 loops, 5 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140fd4f40(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fd4f40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd4f40_0) == 16, "");

struct s_140fd4f40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[140];
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd4f40_32) == 332, "");

// 0x140fd4f40 sub_140fd4f40 (369 bytes)
// likely: that there is no result (heuristic)
void sub_140fd4f40(struct s_140fd4f40_0 *a1)
{
    void *v1, *v4, *v8, *v11;
    int32_t v2;
    struct s_140fd4f40_32 *v3;
    uint32_t v5, v6, v9, v10, v12;
    uint64_t v7;

    for (;;) {
    break_b1:
        v1 = (void *)a1->f0x0_64;
        v2 = *(uint32_u *)v1 - 1;
        *(uint32_u *)v1 = v2;
        if (v2 < 0) break;
        v3 = *(ptr_u *)(a1->f0x8_64 + ((int64_t)v2 << 3));
        if (v3->f0x148_32 != 43) continue;
        v4 = (void *)v3 + 280;
        v5 = v3->f0xb8_32;
        for (;;) {
            if (v5 != 0) {
                v6 = v5;
                for (;;) {
                    v7 = v5 - 1;
                    v8 = *(ptr_u *)(v3->f0xb0_64 + (v7 << 4) + 8);
                    if (v8 == NULL) goto continue_b8;
                    VCALL(v8, 15)(v8, v4) /* likely */;
                    v9 = v3->f0x148_32;
                    if (v9 == 43) goto continue_b8;
                    if (v9 != 45 && v9 != 17) goto break_b1;
                    v5 = v6;
                    goto L_b11;
                continue_b8:
                    if (v5 != 1) {
                        v5 = v7;
                        v6 = v7;
                    } else {
                        v5 = v7;
                        break;
                    }
                }
            }
        L_b9:
            sub_140ffb8e0(v3, v4);
            v10 = v3->f0x148_32;
            if (v10 != 45 && v10 != 17) break;
            for (;;) {
            L_b11:
                if (v5 >= v3->f0xb8_32) {
                    sub_141049390((void *)v3 + 192, v4);
                    sub_140ffb620(v3, v4);
                    goto break_b1;
                }
                v11 = *(ptr_u *)(v3->f0xb0_64 + ((uint64_t)v5 << 4) + 8);
                if (v11 == NULL) goto continue_b16;
                VCALL(v11, 16)(v11, v4) /* likely */;
                v12 = v3->f0x148_32;
                if (v12 == 43) {
                    if (v5 == 0) goto L_b9;
                    break;
                }
                if (v12 != 45 && v12 != 17) goto break_b1;
            continue_b16:
                v5 = v5 + 1;
            }
        }
    }
    return;
}
