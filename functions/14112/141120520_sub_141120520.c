/* sub_141120520 @ 0x141120520
 * 579 bytes, 16 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411206a7 sub_141163400
 *   0x1411206c8 sub_141123260
 *   0x1411206ef (indirect)
 *   0x14112071a sub_141123260
 *   0x141120745 (indirect)
 *   0x141120747 sub_141123240
 * tail calls:
 *   sub_14112d960
 *   sub_141150100
 *   sub_141150100
 *   sub_14112d740
 *   sub_14113e540
 *   sub_1411202a0
 *   (through a pointer)
 * structure: 4 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f46110 "v:\\devel\\projects\\oodle2\\core\\oodlelzcompressors.cpp"
 *   0x141f46660 "OODLE ERROR : Legacy LZ Vtable not installed"
 *   0x141f47050 "OODLE ERROR : invalid compressor : %d\n"
 * globals:
 *   0x142398538 g_142398538 read 8
 *   0x142519e60 g_142519e60 read 8
 * interface:
 *   signature: i64@rax sub_141120520(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48 (unused))  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141124080_0; /* likely: accessed elsewhere (types.h) */

// 0x141120520 sub_141120520 (579 bytes)
// likely: the result (heuristic)
uint64_t sub_141120520(uint32_t a1, void *a2, void *a3, struct s_141124080_0 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    uint64_t v1, v2, v3, v6, v7, v8;
    int32_t v4, v5;

    v1 = a6;
    v2 = a7;
    v3 = a8;
    v4 = a5;
    v5 = v4 < 0 ? 1 : v4;
    if (a1 > 13) {
        sub_141123260();
        v6 = *(uint64_u *)&g_142398538;
        if (v6 != 0) {
            ((fn_t)v6)(0, "v:\\devel\\projects\\oodle2\\core\\oodlelzcompressors.cpp", 2841, "OODLE ERROR : invalid compressor : %d\n", a1) /* likely */;
        }
    } else {
        switch ((int64_t)(int32_t)a1) {
        case 0: case 1: case 2: case 5: case 6: case 7: case 10:
            v7 = *(uint64_u *)&g_142519e60;
            if (v7 != 0) {
                *(uint32_u *)&a5 = v4;
                return ((fn_t)v7)(a1, a2, a3, a4) /* likely */;
            }
            sub_141123260();
            v8 = *(uint64_u *)&g_142398538;
            if (v8 != 0) {
                ((fn_t)v8)(0, "v:\\devel\\projects\\oodle2\\core\\oodlelzcompressors.cpp", 2835, "OODLE ERROR : Legacy LZ Vtable not installed") /* likely */;
            }
            break;
        case 3:
            return sub_1411202a0(3, a2, a3, a4, v2, v1);
        case 4:
            return sub_141163400(a2, a4, a3, (uint32_t)v5, v1, v2, v3) /* likely */;
        case 8:
            return sub_14112d960(8, a2, a4, a3, v4, v1, v2, v3, a9);
        case 9:
            return sub_141150100(9, a2, a4, a3, v4, v1, v2, v3, a9);
        case 11:
            return sub_141150100(11, a2, a4, a3, v4, v1, v2, v3, a9);
        case 12:
            return sub_14112d740(__noarg, a2, a4, a3, v5, v1, v2, v3, a9);
        case 13:
            return sub_14113e540(13, a2, a4, a3, v5, v1, v2, v3, a9);
        default:
            __unreachable();
        }
    }
    sub_141123240();
    return 0xffffffffffffffff;
}
