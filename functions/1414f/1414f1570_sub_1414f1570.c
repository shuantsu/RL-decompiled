/* sub_1414f1570 @ 0x1414f1570
 * 105 bytes, 4 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414f1591 sub_1414e3320
 *   0x1414f15b8 sub_1413fee60
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414f1570(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414dee20_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1414f1570_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[76];
            uint8_t f0x68_8;
            uint8_t _pad_0x69[7];
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint32_t f0x78_32;
            uint32_t f0x7c_32;
            uint8_t _pad_0x80[16];
            uint32_t f0x90_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f1570_0) == 148, "");

// 0x1414f1570 sub_1414f1570 (105 bytes)
// likely: that there is no result (heuristic)
void sub_1414f1570(struct s_1414f1570_0 *a1)
{
    uint32_t v1, v2, v4;
    uint8_t v3;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x18_32;
    shadow_0 = 0;
    sub_1414e3320(a1, &shadow_0);
    v2 = a1->f0x78_32;
    a1->f0x70_32 = 0;
    v3 = a1->f0x68_8 & 1;
    a1->f0x78_32 = v1 < v2 ? a1->f0x78_32 : v1;
    a1->f0x7c_32 = v1;
    if (v3 == 0 && a1->f0x18_64 == 0) {
        sub_1413fee60((void *)a1 + 16);
    }
    v4 = a1->f0x90_32;
    a1->f0x78_32 = 0;
    a1->f0x74_32 = v4;
    return;
}
