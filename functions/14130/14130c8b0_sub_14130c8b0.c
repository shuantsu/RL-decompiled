/* sub_14130c8b0 @ 0x14130c8b0
 * source (likely, from 1 reporter call): providers\implementations\macs\poly1305_prov.c:85
 * contains code of (likely; no name: none is this function's alone): poly1305_setkey (providers\implementations\macs\poly1305_prov.c:85)
 * 102 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14130c8b7 __chkstk
 *   0x14130c8c7 sub_1411f1920
 *   0x14130c8df sub_1411f1a40
 *   0x14130c8ee sub_1411f1b40
 *   0x14130c8ff sub_1412dfcb0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fea030 "providers\\implementations\\macs\\poly1305_prov.c"
 *   0x141fea060 "poly1305_setkey"
 * interface:
 *   signature: i32@rax sub_14130c8b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, rsi, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14130c780_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14130c8b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130c8b0_0) == 12, "");

struct s_1412dfcb0_1; /* likely: accessed elsewhere (types.h) */

// 0x14130c8b0 sub_14130c8b0 (102 bytes)
// likely: the result (heuristic)
int32_t sub_14130c8b0(struct s_14130c8b0_0 *a1, struct s_1412dfcb0_1 *a2, uint64_t a3)
{
    __chkstk();
    if (a3 == 32) {
        sub_1412dfcb0((void *)a1 + 16, a2);
        a1->f0x8_32 = 0;
        return 1;
    }
    sub_1411f1920();
    sub_1411f1a40("providers\\implementations\\macs\\poly1305_prov.c", 85, "poly1305_setkey");
    sub_1411f1b40(57, 105, 0) /* likely */;
    return 0;
}
