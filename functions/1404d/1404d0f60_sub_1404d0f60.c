/* sub_1404d0f60 @ 0x1404d0f60
 * 301 bytes, 12 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404d1034 (indirect)
 * tail calls:
 *   sub_1404fb520
 *   (through a pointer)
 *   (through a pointer)
 *   (through a pointer)
 *   sub_1404fbb90
 *   sub_1404fbb90
 *   sub_1404fbb90
 * structure: 3 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x141bb3bf0 u"Missing Preview connection for function input '%s'"
 *   0x141bb3c58 u"Unknown input type"
 * globals:
 *   0x141a682c0 g_141a682c0 arg
 * interface:
 *   signature: i64@rax sub_1404d0f60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bc1ad8; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0xf8_64, f0x100_32, f0x128_8, f0x130_32, f0x134_32, f0x138_32, f0x13c_32 */

// 0x1404d0f60 sub_1404d0f60 (301 bytes)
// likely: the result (heuristic)
uint64_t sub_1404d0f60(struct class_141bc1ad8 *a1, void *a2)
{
    uint8_t v1;

    if (a1->f0xc0_64 != 0) {
        return sub_1404fb520((void *)a1 + 192, a2);
    }
    v1 = a1->f0x128_8;
    if (v1 > 6) {
        return sub_1404fbb90(a2, u"Unknown input type", a1, a2) /* likely */;
    }
    switch ((uint64_t)v1) {
    case 0:
        return VCALL(a2, 12)(a2, 0x140000000, a1) /* likely */;
    case 1:
        return VCALL(a2, 13)(a2, 0x140000000, a1) /* likely */;
    case 2:
        return VCALL(a2, 14)(a2, 0x140000000, a1, a2) /* likely */;
    case 3:
        return VCALL(a2, 15)(a2, 0x140000000, a1, a2, a1->f0x13c_32) /* likely */;
    case 4: case 5: case 6:
        if (a1->f0x100_32 == 0) {
            return sub_1404fbb90(a2, u"Missing Preview connection for function input '%s'", &g_141a682c0, a2) /* likely */;
        }
        return sub_1404fbb90(a2, u"Missing Preview connection for function input '%s'", a1->f0xf8_64, a2) /* likely */;
    default:
        __unreachable();
    }
}
