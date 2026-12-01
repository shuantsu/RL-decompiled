/* sub_1404fb6f0 @ 0x1404fb6f0
 * 126 bytes, 8 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404fb71d sub_1404fb520
 *   0x1404fb760 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1404fb6f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404fb4c0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1404fb6f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[48];
    uint8_t f0x38_8;
    uint8_t _pad_0x39[3];
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fb6f0_0) == 72, "");

struct s_1404fb6f0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fb6f0_2) == 12, "");

// 0x1404fb6f0 sub_1404fb6f0 (126 bytes)
// likely: the result (heuristic)
uint64_t sub_1404fb6f0(struct s_1404fb6f0_0 *a1, void *a2, struct s_1404fb6f0_2 *a3)
{
    uint64_t v1;
    uint128_t v2, v3, v4;

    if ((a1->f0x38_8 & 1) == 0) {
        if (a1->f0x0_64 != 0) {
            v1 = sub_1404fb520(a1, a2);
            if ((uint32_t)v1 != -1) {
                return v1;
            }
            return VCALL(a2, 14)(a2, a3->f0x0_32, a3->f0x4_32, a3->f0x8_32) /* likely */;
        }
        v2 = a3->f0x0_32;
        v3 = a3->f0x4_32;
        v4 = a3->f0x8_32;
    } else {
        v2 = a1->f0x3c_32;
        v3 = a1->f0x40_32;
        v4 = a1->f0x44_32;
    }
    v1 = VCALL(a2, 14)(a2, v2, v3, v4) /* likely */;
    return v1;
}
