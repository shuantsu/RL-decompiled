/* pkey_dsa_ctrl @ 0x141269350
 * name: pkey_dsa_ctrl (string, likely)
 * source (likely, from 3 reporter calls): crypto\dsa\dsa_pmeth.c:144-178
 * name from strings (likely, unique): "pkey_dsa_ctrl" in crypto\dsa\dsa_pmeth.c:144-178
 * 642 bytes, 35 blocks, 161 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14126935b __chkstk
 *   0x1412693a3 sub_14119d490
 *   0x1412693b4 sub_14119d490
 *   0x1412693c5 sub_14119d490
 *   0x1412693d6 sub_14119d490
 *   0x1412693e9 sub_14119d490
 *   0x1412693fc sub_14119d490
 *   0x14126940f sub_14119d490
 *   0x14126941e sub_14119d490
 *   0x14126942d sub_14119d490
 *   0x14126943c sub_14119d490
 *   0x14126944b sub_14119d490
 *   0x141269457 sub_1411f1920
 *   0x14126946f sub_1411f1a40
 *   0x14126947e sub_1411f1b40
 *   0x1412694bb sub_1411f1920
 *   0x1412694d3 sub_1411f1a40
 *   0x1412694e4 sub_1411f1b40
 *   0x141269525 sub_14119d490
 *   0x141269532 sub_14119d490
 *   0x141269541 sub_14119d490
 *   0x14126954d sub_1411f1920
 *   0x141269565 sub_1411f1a40
 *   0x141269574 sub_1411f1b40
 * structure: 21 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f94ee0 "crypto\\dsa\\dsa_pmeth.c"
 *   0x141f94ef8 "pkey_dsa_ctrl"
 * interface:
 *   signature: i32@rax pkey_dsa_ctrl(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141269350_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* struct s_141269350_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141269350_0) == 160, "");

struct s_141269350_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141269350_32) == 32, "");

// 0x141269350 pkey_dsa_ctrl (642 bytes)
// likely: the result (heuristic)
int32_t pkey_dsa_ctrl(struct s_141269350_0 *a1, int32_t a2, int32_t a3, void *a4)
{
    struct s_141269350_32 *v1;
    uint32_t v2;

    __chkstk();
    v1 = (struct s_141269350_32 *)a1->f0x98_64;
    if (a2 > 4097) {
        if (a2 != 4098) {
            if (a2 != 4099) {
                return 0xfffffffe;
            }
            if ((uint32_t)sub_14119d490(a4) != 64) {
                if ((uint32_t)sub_14119d490(a4) != 675) {
                    if ((uint32_t)sub_14119d490(a4) != 672) {
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\dsa\\dsa_pmeth.c", 144, "pkey_dsa_ctrl");
                        sub_1411f1b40(10, 106, 0) /* likely */;
                        return 0;
                    }
                }
            }
            v1->f0x8_64 = (uint64_t)a4;
            return 1;
        }
        if (a3 == 160 || a3 == 224 || a3 == 0 || a3 == 256) {
            v1->f0x4_32 = a3;
            return 1;
        }
    } else if (a2 == 4097) {
        if (a3 >= 256) {
            v1->f0x0_32 = a3;
            return 1;
        }
    } else {
        v2 = a2 - 1;
        if (v2 > 12) {
            return 0xfffffffe;
        }
        switch ((int64_t)(int32_t)v2) {
        case 0:
            if ((uint32_t)sub_14119d490(a4) == 64) {
                v1->f0x18_64 = (uint64_t)a4;
                return 1;
            }
            if ((uint32_t)sub_14119d490(a4) == 116) {
                v1->f0x18_64 = (uint64_t)a4;
                return 1;
            }
            if ((uint32_t)sub_14119d490(a4) == 66) {
                v1->f0x18_64 = (uint64_t)a4;
                return 1;
            }
            if ((uint32_t)sub_14119d490(a4) == 675) {
                v1->f0x18_64 = (uint64_t)a4;
                return 1;
            }
            if ((uint32_t)sub_14119d490(a4) == 672) {
                v1->f0x18_64 = (uint64_t)a4;
                return 1;
            }
            if ((uint32_t)sub_14119d490(a4) == 673) {
                v1->f0x18_64 = (uint64_t)a4;
                return 1;
            }
            if ((uint32_t)sub_14119d490(a4) == 674) {
                v1->f0x18_64 = (uint64_t)a4;
                return 1;
            }
            if ((uint32_t)sub_14119d490(a4) == 1096) {
                v1->f0x18_64 = (uint64_t)a4;
                return 1;
            }
            if ((uint32_t)sub_14119d490(a4) != 1097) {
                if ((uint32_t)sub_14119d490(a4) != 1098) {
                    if ((uint32_t)sub_14119d490(a4) != 1099) {
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\dsa\\dsa_pmeth.c", 162, "pkey_dsa_ctrl");
                        sub_1411f1b40(10, 106, 0) /* likely */;
                        return 0;
                    }
                }
            }
            v1->f0x18_64 = (uint64_t)a4;
            return 1;
        case 1:
            sub_1411f1920();
            sub_1411f1a40("crypto\\dsa\\dsa_pmeth.c", 178, "pkey_dsa_ctrl");
            sub_1411f1b40(10, 150, 0) /* likely */;
            break;
        case 2: case 3: case 5: case 7: case 8: case 9: case 11:
            break;
        case 4: case 6: case 10:
            return 1;
        case 12:
            *(uint64_u *)a4 = v1->f0x18_64;
            return 1;
        default:
            __unreachable();
        }
    }
    return 0xfffffffe;
}
