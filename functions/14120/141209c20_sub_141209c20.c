/* sub_141209c20 @ 0x141209c20
 * source (likely, from 3 reporter calls): crypto\asn1\ameth_lib.c:276-278
 * 99 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141209c2b __chkstk
 *   0x141209c4d sub_1411e1720
 *   0x141209c63 sub_1411e1720
 *   0x141209c78 sub_1411e1720
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f82f88 "crypto\\asn1\\ameth_lib.c"
 * interface:
 *   signature: void sub_141209c20(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141209c20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141209c20_0) == 32, "");

// 0x141209c20 sub_141209c20 (99 bytes)
// likely: that there is no result (heuristic)
void sub_141209c20(struct s_141209c20_0 *a1)
{
    if (a1 != NULL) {
        __chkstk();
        if ((a1->f0x8_8 & 2) != 0) {
            sub_1411e1720();
            sub_1411e1720();
            sub_1411e1720();
        }
    }
    return;
}
