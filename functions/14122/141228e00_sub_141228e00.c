/* sub_141228e00 @ 0x141228e00
 * source (likely, from 1 reporter call): crypto\engine\eng_init.c:74
 * contains code of (likely; no name: none is this function's alone): engine_unlocked_finish (crypto\engine\eng_init.c:74, in 2 functions)
 * 196 bytes, 11 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141228e10 __chkstk
 *   0x141228e3e sub_1411eccb0
 *   0x141228e4a (indirect)
 *   0x141228e59 sub_1411eccf0
 *   0x141228e6b sub_141234cf0
 *   0x141228e74 sub_1411f1920
 *   0x141228e8c sub_1411f1a40
 *   0x141228e9b sub_1411f1b40
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f85478 "engine_unlocked_finish"
 *   0x141f85490 "crypto\\engine\\eng_init.c"
 * globals:
 *   0x14255ca08 g_14255ca08 read 8
 * interface:
 *   signature: i32@rax sub_141228e00(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ce9a60_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_141228e00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[48];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141228e00_0) == 164, "");

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411eccf0_0; /* likely: accessed elsewhere (types.h) */

// 0x141228e00 sub_141228e00 (196 bytes)
// likely: the result (heuristic)
int32_t sub_141228e00(struct s_141228e00_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v5;
    uint64_t v3;
    bool v4;

    __chkstk();
    v1 = a1->f0xa0_32;
    a1->f0xa0_32 = v1 - 1;
    if (v1 != 1) {
        v2 = 1;
    } else {
        v3 = a1->f0x68_64;
        if (v3 == 0) {
            v2 = 1;
        } else {
            v4 = a2 == 0;
            if (!v4) {
                sub_1411eccb0(*(uint64_u *)&g_14255ca08);
                v3 = a1->f0x68_64;
            }
            v5 = (uint32_t)((fn_t)v3)() /* likely */;
            if (!v4) {
                if ((uint32_t)sub_1411eccf0(*(uint64_u *)&g_14255ca08) == 0) {
                    return 0;
                }
            }
            if (v5 == 0) {
                return 0;
            }
            v2 = v5;
        }
    }
    if ((uint32_t)sub_141234cf0(a1, 0) /* likely */ != 0) {
        return v2;
    }
    sub_1411f1920() /* likely */;
    sub_1411f1a40("crypto\\engine\\eng_init.c", 74, "engine_unlocked_finish") /* likely */;
    sub_1411f1b40(38, 106, 0) /* likely */;
    return 0;
}
