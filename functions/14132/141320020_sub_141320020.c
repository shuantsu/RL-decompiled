/* sub_141320020 @ 0x141320020
 * source (likely, from 1 reporter call): providers\implementations\exchange\ecx_exch.c:85
 * contains code of (likely; no name: none is this function's alone): ecx_init (providers\implementations\exchange\ecx_exch.c:85)
 * 153 bytes, 8 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14132002b __chkstk
 *   0x141320039 sub_14028edf0
 *   0x141320058 sub_14123a050
 *   0x141320065 sub_141239e90
 *   0x14132007e sub_1411f1920
 *   0x141320096 sub_1411f1a40
 *   0x1413200a7 sub_1411f1b40
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff2c60 "providers\\implementations\\exchange\\ecx_exch.c"
 *   0x141ff2ca0 "ecx_init"
 * interface:
 *   signature: i32@rax sub_141320020(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141320020_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141320020_1) == 96, "");

struct s_141320020_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_141320020_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141320020_0) == 16, "");

// 0x141320020 sub_141320020 (153 bytes)
// likely: the result (heuristic)
int32_t sub_141320020(struct s_141320020_0 *a1, struct s_141320020_1 *a2)
{
    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    if (a1 != NULL && a2 != NULL && a2->f0x58_64 == a1->f0x0_64) {
        if ((uint32_t)sub_14123a050(a2) != 0) {
            sub_141239e90(a1->f0x8_64);
            a1->f0x8_64 = (uint64_t)a2;
            return 1;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("providers\\implementations\\exchange\\ecx_exch.c", 85, "ecx_init");
    sub_1411f1b40(57, 0xc0103, 0) /* likely */;
    return 0;
}
