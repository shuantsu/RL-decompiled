/* sub_1412998e0 @ 0x1412998e0
 * source (likely, from 1 reporter call): crypto\x509\pcy_data.c:27
 * 95 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412998eb __chkstk
 *   0x1412998fa sub_141236b60
 *   0x14129990f sub_1411ec580
 *   0x14129991f sub_1411ec580
 *   0x141299934 sub_1411e1720
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fb7228 "crypto\\x509\\pcy_data.c"
 * interface:
 *   signature: void sub_1412998e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412998e0_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_141236b60_0 * */
    uint64_t f0x10_64; /* struct s_1411ec580_0 * */
    uint64_t f0x18_64; /* struct s_1411ec580_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412998e0_0) == 32, "");

struct s_141236b60_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x1412998e0 sub_1412998e0 (95 bytes)
// likely: that there is no result (heuristic)
void sub_1412998e0(struct s_1412998e0_0 *a1)
{
    if (a1 != NULL) {
        __chkstk();
        sub_141236b60(a1->f0x8_64);
        if ((a1->f0x0_8 & 4) == 0) {
            sub_1411ec580(a1->f0x10_64, sub_141298e60);
        }
        sub_1411ec580(a1->f0x18_64, sub_141236b60);
        sub_1411e1720();
    }
    return;
}
