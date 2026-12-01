/* sub_1412295b0 @ 0x1412295b0
 * 106 bytes, 8 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412295b7 __chkstk
 *   0x1412295cb sub_1411f8690
 *   0x1412295e2 sub_1411f8690
 *   0x1412295f9 sub_1411f8690
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412295b0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141228f20_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1412295b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412295b0_0) == 32, "");

// 0x1412295b0 sub_1412295b0 (106 bytes)
// likely: the result (heuristic)
int32_t sub_1412295b0(struct s_1412295b0_0 *a1)
{
    uint64_t v1, v2, v3;

    __chkstk();
    if (a1->f0x10_64 == 0) {
        v1 = sub_1411f8690();
        a1->f0x10_64 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    if (a1->f0x18_64 == 0) {
        v2 = sub_1411f8690();
        a1->f0x18_64 = v2;
        if (v2 == 0) {
            return 0;
        }
    }
    if (a1->f0x8_64 == 0) {
        v3 = sub_1411f8690();
        a1->f0x8_64 = v3;
        if (v3 == 0) {
            return 0;
        }
    }
    return 1;
}
