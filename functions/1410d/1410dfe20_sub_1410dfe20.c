/* sub_1410dfe20 @ 0x1410dfe20
 * 122 bytes, 6 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410dfe5f sub_1410ddb20
 *   0x1410dfe75 (indirect)
 * tail calls:
 *   sub_1410da860
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410dfe20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410da670_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_1410dfe20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[20];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410dfe20_0) == 64, "");

// 0x1410dfe20 sub_1410dfe20 (122 bytes)
// likely: that there is no result (heuristic)
void sub_1410dfe20(struct s_1410dfe20_0 *a1, void *a2)
{
    uint64_t v1;
    uint32_t v2;

    if (a1->f0x38_64 == 0) {
        sub_1410da860(a1, a2); return;
    }
    if (a1->f0x20_32 != 0) {
        v1 = 0;
        do {
            sub_1410ddb20(a1->f0x38_64 + v1 * 40, a2);
            v2 = (uint32_t)v1 + 1;
            v1 = v2;
        } while (v2 < a1->f0x20_32);
    }
    VCALL(a2, 2)(a2, a1->f0x38_64) /* likely */;
    a1->f0x38_64 = 0;
    sub_1410da860(a1, a2); return;
}
