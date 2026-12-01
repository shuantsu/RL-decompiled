/* sub_141312610 @ 0x141312610
 * source (likely, from 2 reporter calls): providers\implementations\kdfs\kbkdf.c:116
 * contains code of (likely; no name: none is this function's alone): kbkdf_new (providers\implementations\kdfs\kbkdf.c:116)
 * 131 bytes, 5 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141312617 __chkstk
 *   0x141312622 sub_14028edf0
 *   0x14131263c sub_1411e1a00
 *   0x141312646 sub_1411f1920
 *   0x14131265e sub_1411f1a40
 *   0x14131266f sub_1411f1b40
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141feb880 "providers\\implementations\\kdfs\\kbkdf.c"
 *   0x141feb8a8 "kbkdf_new"
 * interface:
 *   signature: i64@rax sub_141312610(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141312610_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[80];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141312610_16) == 96, "");

// 0x141312610 sub_141312610 (131 bytes)
// likely: the result (heuristic)
struct s_141312610_16 *sub_141312610(uint64_t a1)
{
    struct s_141312610_16 *v1;

    __chkstk();
    if ((uint32_t)sub_14028edf0() != 0) {
        v1 = (struct s_141312610_16 *)sub_1411e1a00(96);
        if (v1 != NULL) {
            v1->f0x0_64 = a1;
            v1->f0x58_32 = 1;
            v1->f0x5c_32 = 1;
            return v1;
        }
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\kdfs\\kbkdf.c", 116, "kbkdf_new");
        sub_1411f1b40(57, 0xc0100, 0) /* likely */;
    }
    return NULL;
}
