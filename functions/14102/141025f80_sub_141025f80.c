/* sub_141025f80 @ 0x141025f80
 * 146 bytes, 9 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141025fd7 sub_141024ef0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141025f80(i64 a0@rcx, i16 a1@rdx, i8 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141025f80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141025f80_0) == 128, "");

// 0x141025f80 sub_141025f80 (146 bytes)
// likely: that there is no result (heuristic)
void sub_141025f80(struct s_141025f80_0 *a1, uint16_t a2, uint8_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v2, v3, v4;
    uint64_t v5;
    uint8_t local_18[16];

    v1 = a5;
    if (((a3 - 3) & 0xfd) != 0) {
        return;
    }
    v2 = a1->f0x7c_32;
    v3 = a1->f0x78_32;
    *(uint32_u *)&local_18[4] = v1;
    *(uint32_u *)local_18 = a4;
    *(uint16_u *)&local_18[8] = a2;
    *(uint32_u *)&local_18[12] = 2;
    if (v3 >= v2) {
        if ((uint8_t)sub_141024ef0((void *)a1 + 112, v2 == 0 ? 1 : (v2 >> 1) + v2) == 0) {
            return;
        }
    }
    if (v3 < a1->f0x7c_32) {
        v4 = a1->f0x78_32;
        a1->f0x78_32 = v4 + 1;
        v5 = ((uint64_t)v4 << 4) + a1->f0x70_64;
        if (v5 != 0) {
            *(uint128_u *)v5 = *(uint128_u *)local_18;
        }
    }
    return;
}
