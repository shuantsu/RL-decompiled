/* sub_1416e0bd0 @ 0x1416e0bd0
 * 172 bytes, 9 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e0c20 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1416e0bd0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416e0bd0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1416e0bd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[56];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[8];
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e0bd0_0) == 192, "");

// 0x1416e0bd0 sub_1416e0bd0 (172 bytes)
// likely: the result (heuristic)
uint64_t sub_1416e0bd0(struct s_1416e0bd0_0 *a1)
{
    uint32_t v1;
    int32_t v2;
    uint64_t v3, v4;

    v1 = a1->f0x80_32 & 2;
    a1->f0xa8_64 = 0;
    v2 = v1 << 1;
    a1->f0xb0_64 = 0;
    a1->f0xb8_64 = 0;
    if ((int32_t)a1->f0x88_32 <= v2) {
        v3 = 0;
    } else {
        v4 = a1->f0x30_64;
        if (v4 == 0) {
            return 2;
        }
        v3 = ((fn_t)v4)(a1->f0x40_64, 0, 0) /* likely */;
        if ((uint32_t)v3 == -1) {
            return 2;
        }
        if ((uint32_t)v3 >= 3) {
            return 1;
        }
        if ((uint32_t)v3 != 0) {
            return v3;
        }
    }
    a1->f0x88_32 = v2;
    a1->f0x90_64 = 0;
    a1->f0x98_64 = 0;
    return v3;
}
