/* sub_1405fe9b0 @ 0x1405fe9b0
 * 241 bytes, 20 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405fe9ec sub_140324c10
 *   0x1405fe9f7 sub_1405d54c0
 *   0x1405fea54 sub_1402d7bd0
 *   0x1405fea75 sub_140324c10
 *   0x1405fea87 sub_1405d54c0
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1405fe9b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405fe9b0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1405fe9b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fe9b0_0) == 128, "");

// 0x1405fe9b0 sub_1405fe9b0 (241 bytes)
// likely: that there is no result (heuristic)
void sub_1405fe9b0(struct s_1405fe9b0_0 *a1, uint64_t a2)
{
    uint64_t v1, v4, v8, v9;
    void *v2, *v5;
    int32_t v3, v6, v7;

    if (a1->f0x78_32 != 0) {
        a1->f0x78_32 = 0;
        if (a1->f0x7c_32 != 0) {
            a1->f0x7c_32 = 0;
            v1 = a1->f0x70_64;
            if (v1 != 0) {
                a1->f0x70_64 = sub_140324c10(v1, 0, 8) /* likely */;
            }
        }
        sub_1405d54c0(a1);
    }
    if (a2 == 0) {
        return;
    }
    v2 = (void *)a1->f0x70_64;
    v3 = a1->f0x78_32;
    v4 = (int64_t)v3 << 3;
    v5 = v2;
    for (;;) {
        if ((uint64_t)v5 < (uint64_t)v2 + v4) {
            if (*(uint64_u *)v5 != a2) goto continue_1405fea25;
            if ((uint32_t)(((uint64_t)v5 - (uint64_t)v2) >> 3) != -1) break;
        }
        v6 = v3 + 1;
        a1->f0x78_32 = v6;
        v7 = a1->f0x7c_32;
        if (v6 > v7) {
            v8 = sub_1402d7bd0((uint32_t)v6, (uint32_t)v7, 8);
            a1->f0x7c_32 = v8;
            v9 = a1->f0x70_64;
            if (v9 != 0 || (int32_t)v8 >= 1) {
                a1->f0x70_64 = sub_140324c10(v9, (uint32_t)(v8 << 3), 8) /* likely */;
            }
        }
        *(uint64_u *)(a1->f0x70_64 + v4) = a2;
        sub_1405d54c0(a1);
        break;
    continue_1405fea25:
        v5 = v5 + 8;
    }
    return;
}
