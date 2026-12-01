/* sub_14171e520 @ 0x14171e520
 * 274 bytes, 19 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14171e57a sub_140002620
 *   0x14171e5a0 sub_14171d500
 *   0x14171e5d6 sub_14171f3e0
 *   0x14171e5f6 sub_141710650
 *   0x14171e61f sub_141711240
 *   0x14171e62c sub_141711240
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14206bc30 "zlib error"
 * interface:
 *   signature: void sub_14171e520(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_14171e520_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[352];
    uint64_t f0x160_64; /* pointer */
    uint32_t f0x168_32;
    uint8_t _pad_0x16c[12];
    uint32_t f0x178_32;
    uint8_t _pad_0x17c[4];
    uint64_t f0x180_64;
    uint8_t _pad_0x188[48];
    uint64_t f0x1b8_64; /* struct s_14171d500_1 * */
    uint32_t f0x1c0_32;
    uint8_t _pad_0x1c4[84];
    uint64_t f0x218_64;
    uint64_t f0x220_64;
    uint8_t _pad_0x228[128];
    uint32_t f0x2a8_32;
    uint32_t f0x2ac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14171e520_0) == 688, "");

struct s_14171d500_1; /* likely: accessed elsewhere (types.h) */

// 0x14171e520 sub_14171e520 (274 bytes)
// likely: that there is no result (heuristic)
void sub_14171e520(struct s_14171e520_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v4;
    uint64_t v2, v3;

    a1->f0x160_64 = (uint64_t)a2;
    a1->f0x168_32 = 0;
    for (;;) {
        if (a1->f0x168_32 == 0) {
            if (a3 < 0x100000000) {
                a1->f0x168_32 = a3;
                a3 = 0;
            } else {
                a1->f0x168_32 = 0xffffffff;
                a3 = a3 + 0xffffffff00000001;
            }
        }
        for (;;) {
            v1 = (uint32_t)sub_140002620((void *)a1 + 352, 0);
            if (v1 != 0) {
                v2 = a1->f0x180_64;
                if (v2 == 0) {
                    sub_141711240(a1, "zlib error") /* likely */;
                    __trap("bp");
                }
                sub_141711240(a1, v2) /* likely */;
                __trap("bp");
            }
            if (a1->f0x178_32 == v1) {
                sub_14171d500(a1, a1->f0x1b8_64, a1->f0x1c0_32);
            }
            if (a3 != 0) break;
            if (a1->f0x168_32 <= (uint32_t)a3) {
                v3 = a1->f0x218_64;
                if (v3 != 0) {
                    a1->f0x218_64 = a1->f0x220_64;
                    a1->f0x220_64 = v3;
                }
                sub_14171f3e0(a1);
                a1->f0x2ac_32 = a1->f0x2ac_32 + 1;
                v4 = a1->f0x2a8_32;
                if (v4 != 0 && a1->f0x2ac_32 >= v4) {
                    sub_141710650(a1);
                }
                return;
            }
        }
    }
}
