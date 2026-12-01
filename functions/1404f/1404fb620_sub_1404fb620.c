/* sub_1404fb620 @ 0x1404fb620
 * 92 bytes, 8 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404fb644 sub_1404fb520
 *   0x1404fb66e (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1404fb620(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2 (likely))  [parameters likely, at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404fb4c0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1404fb620_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[48];
    uint8_t f0x38_8;
    uint8_t _pad_0x39[3];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fb620_0) == 64, "");

// 0x1404fb620 sub_1404fb620 (92 bytes)
// likely: the result; parameter a3 (heuristic)
uint64_t sub_1404fb620(struct s_1404fb620_0 *a1, void *a2, uint128_t a3)
{
    uint64_t v1;

    if ((a1->f0x38_8 & 1) == 0) {
        if (a1->f0x0_64 != 0) {
            v1 = sub_1404fb520(a1, a2);
            if ((uint32_t)v1 != -1) {
                return v1;
            }
            return VCALL(a2, 12)(a2, a3) /* likely */;
        }
    } else {
        a3 = a1->f0x3c_32;
    }
    v1 = VCALL(a2, 12)(a2, a3) /* likely */;
    return v1;
}
