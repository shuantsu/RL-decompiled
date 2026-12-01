/* sub_140b5dae0 @ 0x140b5dae0
 * 210 bytes, 12 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b5db52 sub_1402d7bd0
 *   0x140b5db72 sub_140324c10
 *   0x140b5db8a sub_140b5c1d0
 *   0x140b5dba2 sub_14038f780
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140b5dae0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b5dae0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140b5dae0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5dae0_0) == 128, "");

// 0x140b5dae0 sub_140b5dae0 (210 bytes)
// likely: that there is no result (heuristic)
void sub_140b5dae0(struct s_140b5dae0_0 *a1, uint32_t a2)
{
    int32_t v1, v4, v5, v6;
    void *v2;
    int64_t v3;
    uint64_t v7, v8;
    uint8_t v9;
    uint8_t local_38;
    uint32_t local_30;
    uint8_t local_28;
    uint32_t local_24;
    uint64_t local_20;
    uint8_t local_18;

    v1 = a1->f0x78_32;
    if (v1 >= 1) {
        v2 = (void *)(a1->f0x70_64 + 8);
        v3 = 0;
        do {
            if (*(uint32_u *)v2 == a2) {
                return;
            }
            v3 = v3 + 1;
            v2 = v2 + 40;
        } while (v3 < v1);
    }
    local_18 = 0;
    local_38 = 2;
    local_30 = a2;
    local_20 = 0;
    local_28 = 5;
    local_24 = 0;
    v4 = a1->f0x78_32;
    v5 = v4 + 1;
    a1->f0x78_32 = v5;
    v6 = a1->f0x7c_32;
    if (v5 > v6) {
        v7 = sub_1402d7bd0((uint32_t)v5, (uint32_t)v6, 40);
        a1->f0x7c_32 = v7;
        v8 = a1->f0x70_64;
        if (v8 != 0 || (int32_t)v7 >= 1) {
            a1->f0x70_64 = sub_140324c10(v8, (uint32_t)(v7 * 5) << 3, 8) /* likely */;
        }
    }
    sub_140b5c1d0(a1->f0x70_64 + (int64_t)v4 * 40, &local_38);
    v9 = local_28;
    if (v9 == 4 || v9 == 6) {
        sub_14038f780();
    }
    return;
}
