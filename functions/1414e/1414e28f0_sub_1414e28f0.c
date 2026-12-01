/* sub_1414e28f0 @ 0x1414e28f0
 * 156 bytes, 8 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414e2964 sub_1415204e0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414e28f0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414c8630_0 (likely: the first parameter of 58 functions, structs.tsv)
 */
struct s_1414e28f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64; /* pointer */
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e28f0_0) == 336, "");

// 0x1414e28f0 sub_1414e28f0 (156 bytes)
// likely: that there is no result (heuristic)
void sub_1414e28f0(struct s_1414e28f0_0 *a1, uint32_t a2, void *a3)
{
    int32_t v1, v3;
    uint64_t v2, v4;
    uint32_t v5;
    void *v6;

    v1 = *(uint32_u *)a3;
    if (v1 < 1) {
        return;
    }
    v2 = a1->f0x148_64;
    if (v2 == 0) {
        return;
    }
    v3 = v1;
    do {
        if (v3 < 0) break;
        v4 = a1->f0x140_64 + (v2 << 4);
        v5 = *(uint32_u *)(v4 - 8);
        if (a2 >= v5) {
            v6 = *(ptr_u *)(v4 - 16);
            if (a2 < (((uint32_t)*(uint8_t *)(v6 + 2) << 8) | *(uint8_t *)(v6 + 1)) + v5) break;
        }
        *(uint32_u *)a3 = *(uint32_u *)a3 - 1;
        sub_1415204e0((void *)a1 + 320, a1->f0x148_64 - 1);
        v2 = a1->f0x148_64;
        v3 = v3 - 1;
    } while (v2 != 0);
    return;
}
