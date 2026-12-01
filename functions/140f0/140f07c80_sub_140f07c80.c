/* sub_140f07c80 @ 0x140f07c80
 * 264 bytes, 22 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f07d4d sub_140396550
 * structure: 4 ifs, 1 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e7f0e0 u"Unknown ConsoleType passed to IsConsoleCompatibleWithPlatfor..."
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: i32@rax sub_140f07c80(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f07c80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f07c80_0) == 152, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140f07c80 sub_140f07c80 (264 bytes)
// likely: the result (heuristic)
int32_t sub_140f07c80(struct s_140f07c80_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    int32_t v2, v5;
    uint8_t v3;
    uint32_t v4;

    *(uint64_u *)a3 = 0;
    if ((int32_t)a1->f0x88_32 < 1) {
        *(uint64_u *)a3 = a1->f0x90_64;
        return 0;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(uint8_t *)(a1->f0x80_64 + v1);
        if (v3 > 13) {
            sub_140396550(*(uint64_u *)&g_1423b8e70, 767, u"Unknown ConsoleType passed to IsConsoleCompatibleWithPlatform()") /* likely */;
        } else {
            switch ((uint64_t)v3) {
            case 0:
                v4 = 0x3dffc;
                break;
            case 1:
                v4 = 4;
                break;
            case 2:
                v4 = 8;
                break;
            case 3:
                v4 = 2944;
                break;
            case 4:
                v4 = 128;
                break;
            case 5:
                v4 = 512;
                break;
            case 6:
                v4 = 1024;
                break;
            case 7:
                v4 = 2048;
                break;
            case 8:
                sub_140396550(*(uint64_u *)&g_1423b8e70, 767, u"Unknown ConsoleType passed to IsConsoleCompatibleWithPlatform()") /* likely */;
                goto continue_b19;
            case 9:
                v4 = 4192;
                break;
            case 10:
                sub_140396550(*(uint64_u *)&g_1423b8e70, 767, u"Unknown ConsoleType passed to IsConsoleCompatibleWithPlatform()") /* likely */;
                goto continue_b19;
            case 11:
                v4 = 16;
                break;
            case 12:
                v4 = 0x34000;
                break;
            case 13:
                v4 = 0x8000;
                break;
            default:
                __unreachable();
            }
            if ((v4 & a2) != 0) {
                return 1;
            }
        }
    continue_b19:
        v5 = v2 + 1;
        v1 = v1 + 1;
        v2 = v5;
    } while (v2 < (int32_t)a1->f0x88_32);
    *(uint64_u *)a3 = a1->f0x90_64;
    return 0;
}
