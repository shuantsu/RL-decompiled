/* sub_14076a700 @ 0x14076a700
 * 162 bytes, 7 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14076a760 (indirect)
 *   0x14076a78a sub_140324c10
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d88 g_1423b0d88 read 8
 * interface:
 *   signature: void sub_14076a700(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d3ad0_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_14076a700_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076a700_0) == 24, "");

// 0x14076a700 sub_14076a700 (162 bytes)
// likely: that there is no result (heuristic)
void sub_14076a700(struct s_14076a700_0 *a1, int32_t a2)
{
    void *v1;
    uint64_t v2;

    v1 = *(ptr_u *)&g_1423b0d88;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1, a1->f0x10_64, a1, 0, a1->f0x8_32, 0xffffffff, 12, sub_1404211b0, AK__TempAlloc__DumpTempAllocsToFile) /* likely */;
    }
    a1->f0x8_32 = 0;
    if (a1->f0xc_32 != (uint32_t)a2) {
        a1->f0xc_32 = a2;
        v2 = a1->f0x0_64;
        if (v2 != 0 || a2 >= 1) {
            a1->f0x0_64 = sub_140324c10(v2, (uint32_t)(a2 * 12), 8) /* likely */;
        }
    }
    return;
}
