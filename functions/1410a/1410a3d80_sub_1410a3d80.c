/* sub_1410a3d80 @ 0x1410a3d80
 * 114 bytes, 7 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a3db6 sub_1410a4830
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1410a3d80(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410a3d80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a3d80_0) == 40, "");

// 0x1410a3d80 sub_1410a3d80 (114 bytes)
// likely: the result (heuristic)
int8_t sub_1410a3d80(struct s_1410a3d80_0 *a1, uint8_t a2)
{
    uint32_t v1, v2, v3;
    uint64_t v4;

    a1->f0x8_32 = a1->f0x8_32 + 1;
    v1 = a1->f0x20_32;
    v2 = a1->f0x24_32;
    if (v1 >= v2) {
        if ((uint8_t)sub_1410a4830((void *)a1 + 16, v2 == 0 ? 1 : (v2 >> 1) + v2) == 0) {
            return (uint64_t)0 != 0;
        }
    }
    if (v1 >= a1->f0x24_32) {
        return (uint64_t)0 != 0;
    }
    v3 = a1->f0x20_32;
    a1->f0x20_32 = v3 + 1;
    v4 = v3 + a1->f0x18_64;
    if (v4 == 0) {
        return v4 != 0;
    }
    *(uint8_t *)v4 = a2;
    return v4 != 0;
}
