/* sub_14131e600 @ 0x14131e600
 * source (likely, from 1 reporter call): providers\implementations\keymgmt\kdf_legacy_kmgmt.c:63
 * 73 bytes, 5 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131e60b __chkstk
 *   0x14131e629 sub_1411ecb70
 *   0x14131e63e sub_1411e1720
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff2280 "providers\\implementations\\keymgmt\\kdf_legacy_kmgmt.c"
 * interface:
 *   signature: void sub_14131e600(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14131e600_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131e600_0) == 24, "");

// 0x14131e600 sub_14131e600 (73 bytes)
// likely: that there is no result (heuristic)
void sub_14131e600(struct s_14131e600_0 *a1)
{
    int32_t v1;

    if (a1 != NULL) {
        __chkstk();
        v1 = a1->f0x8_32;
        a1->f0x8_32 = v1 - 1;
        if (v1 <= 1) {
            sub_1411ecb70(a1->f0x10_64);
            sub_1411e1720();
        }
    }
    return;
}
