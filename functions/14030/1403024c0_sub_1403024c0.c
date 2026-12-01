/* sub_1403024c0 @ 0x1403024c0
 * 312 bytes, 16 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140302518 (indirect)
 *   0x14030254a sub_14030ad50
 *   0x14030258e memmove (import)
 *   0x1403025a2 sub_1402d7bd0
 *   0x1403025c7 sub_140324c10
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1403024c0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140302190_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1403024c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403024c0_1) == 16, "");

// 0x1403024c0 sub_1403024c0 (312 bytes)
// likely: that there is no result (heuristic)
void sub_1403024c0(uint64_t a1, struct s_1403024c0_1 *a2)
{
    uint32_t v1;
    int32_t v2, v5, v10, v13;
    uint64_t v3, v4, v6, v8, v9, v11, v12;
    void *v7;

    v1 = a2->f0x8_32;
    v2 = v1 - 1;
    if (v2 < 0) {
        return;
    }
    v3 = (int64_t)v2 * 48;
    v4 = (uint32_t)v2;
    v5 = v1;
    do {
        v6 = v3 + a2->f0x0_64;
        if (*(uint64_u *)(v6 + 16) != 0) {
            v7 = *(ptr_u *)(v6 + 8);
            if (v7 != NULL) {
                if ((uint32_t)VCALL(v7, 14)(v7) /* likely */ == 0) goto continue_b14;
            }
        }
        if ((int32_t)v4 < v5) {
            v8 = v4 * 48;
            v9 = v5 - (uint32_t)v4;
            do {
                sub_14030ad50(a2->f0x0_64 + 8 + v8);
                v8 = v8 + 48;
                v9 = v9 - 1;
            } while (v9 != 0);
        }
        v10 = ~(uint32_t)v4 + a2->f0x8_32;
        if (v10 != 0) {
            memmove(v4 * 48 + a2->f0x0_64, (int64_t)v5 * 48 + a2->f0x0_64, (int64_t)v10 * 48) /* likely */;
        }
        a2->f0x8_32 = a2->f0x8_32 - 1;
        v11 = sub_1402d7bd0(a2->f0x8_32, a2->f0xc_32, 48);
        if ((uint32_t)v11 == a2->f0xc_32) goto continue_b14;
        a2->f0xc_32 = v11;
        v12 = a2->f0x0_64;
        if (v12 != 0 || (int32_t)v11 >= 1) {
            a2->f0x0_64 = sub_140324c10(v12, (uint32_t)(v11 * 3) << 4, 8) /* likely */;
        }
    continue_b14:
        v13 = (uint32_t)v4 - 1;
        v3 = v3 - 48;
        v4 = (uint32_t)v13;
        v5 = v5 - 1;
    } while (v13 > -1);
    return;
}
