/* sub_1413ab470 @ 0x1413ab470
 * 176 bytes, 8 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ab4c2 sub_1413ac550
 *   0x1413ab4d8 sub_1413ac550
 *   0x1413ab50b sub_1413ac410
 * tail calls:
 *   sub_1413abd10
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413ab470(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413ab060_0 (likely: the first parameter of 20 functions, structs.tsv)
 */
struct s_1413ab470_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[1728];
    uint8_t f0x6e8_8;
    uint8_t _pad_0x6e9[31];
    uint64_t f0x708_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ab470_0) == 1808, "");

// 0x1413ab470 sub_1413ab470 (176 bytes)
// likely: the result (heuristic)
uint64_t sub_1413ab470(struct s_1413ab470_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v4, v5;
    uint8_t v3;

    v1 = a1->f0x20_64;
    v2 = ((a2 > 31 ? a2 : 32) + v1) & ~v1;
    if (a1->f0x6e8_8 != 0) {
        v3 = (uint8_t)a1->f0x18_64 & 0x3f;
        if (v2 <= shl64(8, v3)) {
            v4 = v2 - 1;
            v5 = sub_1413ac550(a1, lshr64(v4, v3));
            if (v5 != 0) {
                return v5;
            }
            v5 = sub_1413ac550(a1, (uint32_t)(v4 >> ((uint8_t)a1->f0x18_64 & 0x3f)));
            if (v5 != 0) {
                return v5;
            }
        }
    }
    if (v2 >= a1->f0x708_64) {
        v5 = sub_1413ac410(a1, v2, 4096);
        return v5;
    }
    return sub_1413abd10(a1, v2);
}
