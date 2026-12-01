/* sub_141710650 @ 0x141710650
 * 184 bytes, 14 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141710680 sub_140002620
 *   0x1417106a4 sub_14171d500
 *   0x1417106c4 sub_14171d500
 *   0x1417106d6 sub_141716a60
 *   0x1417106f5 sub_141711240
 *   0x141710702 sub_141711240
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14206bc30 "zlib error"
 * interface:
 *   signature: void sub_141710650(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_141710650_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[376];
    uint32_t f0x178_32;
    uint8_t _pad_0x17c[4];
    uint64_t f0x180_64;
    uint8_t _pad_0x188[48];
    uint64_t f0x1b8_64; /* struct s_14171d500_1 * */
    uint32_t f0x1c0_32;
    uint8_t _pad_0x1c4[52];
    uint32_t f0x1f8_32;
    uint8_t _pad_0x1fc[16];
    uint32_t f0x20c_32;
    uint8_t _pad_0x210[156];
    uint32_t f0x2ac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141710650_0) == 688, "");

struct s_14171d500_1; /* likely: accessed elsewhere (types.h) */

// 0x141710650 sub_141710650 (184 bytes)
// likely: that there is no result (heuristic)
void sub_141710650(struct s_141710650_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3;

    if (a1 == NULL) {
        return;
    }
    if (a1->f0x20c_32 >= a1->f0x1f8_32) {
        return;
    }
    for (;;) {
        if ((uint32_t)sub_140002620((void *)a1 + 352, 2) != 0) break;
        v1 = a1->f0x178_32;
        if (v1 == 0) goto continue_141710693;
        v2 = a1->f0x1c0_32;
        if (v2 != v1) {
            sub_14171d500(a1, a1->f0x1b8_64, v2 - v1);
        }
        a1->f0x2ac_32 = 0;
        sub_141716a60(a1);
        return;
    continue_141710693:
        sub_14171d500(a1, a1->f0x1b8_64, a1->f0x1c0_32);
    }
    v3 = a1->f0x180_64;
    if (v3 == 0) {
        sub_141711240(a1, "zlib error") /* likely */;
        __trap("bp");
    }
    sub_141711240(a1, v3) /* likely */;
    __trap("bp");
}
