/* sub_14130a840 @ 0x14130a840
 * source (likely, from 1 reporter call): providers\implementations\macs\gmac_prov.c:106
 * contains code of (likely; no name: none is this function's alone): gmac_setkey (providers\implementations\macs\gmac_prov.c:106)
 * 158 bytes, 3 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14130a850 __chkstk
 *   0x14130a865 sub_1411f31e0
 *   0x14130a872 sub_1411f1920
 *   0x14130a88a sub_1411f1a40
 *   0x14130a899 sub_1411f1b40
 *   0x14130a8c2 sub_1411f6640
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fe9568 "providers\\implementations\\macs\\gmac_prov.c"
 *   0x141fe9598 "gmac_setkey"
 * interface:
 *   signature: i32@rax sub_14130a840(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14130a2e0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14130a840_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411f31e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130a840_0) == 16, "");

struct s_1411f31e0_0; /* likely: accessed elsewhere (types.h) */

// 0x14130a840 sub_14130a840 (158 bytes)
// likely: the result (heuristic)
int32_t sub_14130a840(struct s_14130a840_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_1411f31e0_0 *v1;
    bool v2;

    __chkstk();
    v1 = (struct s_1411f31e0_0 *)a1->f0x8_64;
    if (a3 == (uint64_t)(int32_t)sub_1411f31e0(v1)) {
        v2 = (uint32_t)sub_1411f6640(v1, 0, 0, a2, 0) != 0;
        return v2;
    }
    sub_1411f1920();
    sub_1411f1a40("providers\\implementations\\macs\\gmac_prov.c", 106, "gmac_setkey");
    sub_1411f1b40(57, 105, 0) /* likely */;
    return 0;
}
