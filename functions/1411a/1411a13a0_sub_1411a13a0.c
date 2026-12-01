/* sub_1411a13a0 @ 0x1411a13a0
 * 271 bytes, 13 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411a13ab __chkstk
 *   0x1411a13c0 sub_1411eccf0
 *   0x1411a13dc sub_1411ec470
 *   0x1411a13e8 sub_1411f1490
 *   0x1411a13f6 sub_1411f1800
 *   0x1411a1421 sub_1411f1080
 *   0x1411a142c sub_1411a17f0
 *   0x1411a1447 (indirect)
 *   0x1411a1454 sub_1411ec620
 *   0x1411a1460 sub_1411a14d0
 *   0x1411a1475 sub_1411f1800
 *   0x1411a1481 sub_1411eccb0
 *   0x1411a1490 sub_1411ec580
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1411a13a0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14119a870_0 (likely: the first parameter of 19 functions, structs.tsv)
 */
struct s_1411a13a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_1411f1080_0 * */
    uint8_t _pad_0x38[16];
    uint64_t f0x48_64; /* struct s_1411a13a0_32 * */
    uint8_t _pad_0x50[16];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[840];
    uint64_t f0x3b0_64; /* struct s_1411eccb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a13a0_0) == 952, "");

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f1080_0; /* likely: accessed elsewhere (types.h) */

struct s_1411a13a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[688];
    uint32_t f0x2b0_32;
    uint8_t _pad_0x2b4[44];
    uint64_t f0x2e0_64;
    uint32_t f0x2e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a13a0_32) == 748, "");

// 0x1411a13a0 sub_1411a13a0 (271 bytes)
// likely: that there is no result (heuristic)
void sub_1411a13a0(struct s_1411a13a0_0 *a1, int32_t a2)
{
    struct s_1411ec580_0 *v1;
    uint64_t v2, v4;
    struct s_1411a13a0_32 *v3;

    __chkstk();
    if ((uint32_t)sub_1411eccf0(a1->f0x3b0_64) == 0) {
        return;
    }
    v1 = (struct s_1411ec580_0 *)sub_1411ec470();
    v2 = sub_1411f1490(a1->f0x30_64);
    sub_1411f1800(a1->f0x30_64, 0);
    for (;;) {
        v3 = (struct s_1411a13a0_32 *)a1->f0x48_64;
        if (v3 == NULL) break;
        if (a2 != 0 && (v3->f0x2e8_32 != 0 || a2 <= (int64_t)v3->f0x2e0_64)) break;
        sub_1411f1080(a1->f0x30_64, v3) /* likely */;
        sub_1411a17f0(a1, v3);
        v3->f0x2b0_32 = 1;
        v4 = a1->f0x60_64;
        if (v4 != 0) {
            ((fn_t)v4)(a1, v3) /* likely */;
        }
        if (v1 != NULL) {
            if ((uint32_t)sub_1411ec620(v1, v3) != 0) continue;
        }
        sub_1411a14d0(v3);
    }
    sub_1411f1800(a1->f0x30_64, (uint32_t)v2);
    sub_1411eccb0(a1->f0x3b0_64);
    sub_1411ec580(v1, sub_1411a14d0);
    return;
}
