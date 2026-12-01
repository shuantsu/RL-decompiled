/* sub_141249890 @ 0x141249890
 * source (likely, from 1 reporter call): crypto\provider_core.c:337
 * contains code of (likely; no name: none is this function's alone): get_provider_store (crypto\provider_core.c:337, in 12 functions)
 * 547 bytes, 29 blocks, 167 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124989f __chkstk
 *   0x1412498bd sub_14120d220
 *   0x1412498ca sub_1411f1920
 *   0x1412498e2 sub_1411f1a40
 *   0x1412498f3 sub_1411f1b40
 *   0x1412498fb sub_14120d510
 *   0x141249909 sub_1411e1b30
 *   0x141249928 sub_14124a670
 *   0x141249939 sub_1411ecbf0
 *   0x14124994f sub_1411ec0e0
 *   0x141249960 sub_1411eccb0
 *   0x141249987 sub_1411ec540
 *   0x14124999a sub_1411ec790
 *   0x1412499a6 sub_1411eccf0
 *   0x1412499c6 sub_14124a560
 *   0x1412499dd sub_1411eccb0
 *   0x1412499e6 sub_1411eccb0
 *   0x1412499f2 sub_1411ec020
 *   0x1412499fd sub_1411eccb0
 *   0x141249a0b sub_1411eccb0
 *   0x141249a25 sub_1411ec790
 *   0x141249a30 (indirect)
 *   0x141249a55 sub_1411ec790
 *   0x141249a66 sub_14124a7a0
 *   0x141249a7e sub_1411ec2e0
 * structure: 16 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8a460 "crypto\\provider_core.c"
 *   0x141f8a478 "get_provider_store"
 * globals:
 *   0x141f8a070 g_141f8a070 arg
 * interface:
 *   signature: i32@rax sub_141249890(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141249890_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411ec0e0_0 * */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* struct s_1411eccb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141249890_32) == 40, "");

struct s_1411ec0e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec020_0; /* likely: accessed elsewhere (types.h) */

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

struct s_141249890_33 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_1411eccb0_0 * */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141249890_33) == 20, "");

struct s_141249890_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141249890_34) == 20, "");

// 0x141249890 sub_141249890 (547 bytes)
// likely: the result; parameter a3 (heuristic)
int32_t sub_141249890(void *a1, fn_t a2, uint64_t a3)
{
    struct s_141249890_32 *v1;
    bool v2;
    struct s_1411ec020_0 *v3;
    uint64_t v4;
    int32_t v5, v6, v10, v11, v12, v15;
    uint32_t v7, v9, v13;
    struct s_141249890_33 *v8;
    struct s_141249890_34 *v14;

    __chkstk();
    v1 = (struct s_141249890_32 *)sub_14120d220(a1, 1, &g_141f8a070);
    v2 = v1 != NULL;
    if (!v2) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\provider_core.c", 337, "get_provider_store");
        sub_1411f1b40(15, 0xc0103, 0) /* likely */;
    }
    if ((uint32_t)sub_14120d510(a1) != 0) {
        sub_1411e1b30(64, 0);
    }
    if (!v2) {
        return (uint64_t)v1 + 1;
    }
    if ((uint32_t)sub_14124a670(v1) == 0) {
        return 0;
    }
    if ((uint32_t)sub_1411ecbf0() == 0) {
        return 0;
    }
    v3 = (struct s_1411ec020_0 *)sub_1411ec0e0(v1->f0x8_64);
    if (v3 == NULL) {
        sub_1411eccb0(v1->f0x20_64);
        return 0;
    }
    v4 = sub_1411ec540(v3);
    v5 = v4;
    v6 = v4 - 1;
    if (v6 >= 0) {
        v7 = v6;
        do {
            v8 = (struct s_141249890_33 *)sub_1411ec790(v3, v7);
            if ((uint32_t)sub_1411eccf0(v8->f0x8_64) != 0) {
                if ((v8->f0x0_8 & 2) == 0) {
                    sub_1411ec020(v3, v7);
                    v5 = v5 - 1;
                    goto continue_b17;
                }
                v8->f0x10_32 = v8->f0x10_32 + 1;
                if ((int32_t)sub_14124a560(v8, 0, 0) > -1) goto continue_b17;
                v8->f0x10_32 = v8->f0x10_32 - 1;
                sub_1411eccb0(v8->f0x8_64);
            }
            sub_1411eccb0(v1->f0x20_64);
            v9 = 0;
            goto L_b23;
        continue_b17:
            sub_1411eccb0(v8->f0x8_64);
            v10 = v7 - 1;
            v7 = v10;
        } while ((int32_t)v7 > -1);
    }
    sub_1411eccb0(v1->f0x20_64);
    if (v5 < 1) {
        v7 = 0xffffffff;
        v9 = 1;
    } else {
        v7 = 0;
        for (;;) {
            if ((uint32_t)a2(sub_1411ec790(v3, v7), a3) /* likely */ == 0) {
                v9 = 0;
                break;
            }
            v11 = v7 + 1;
            if (v11 >= v5) {
                v7 = 0xffffffff;
                v9 = 1;
                break;
            }
            v7 = v11;
        }
    }
L_b23:
    v12 = v7 + 1;
    v13 = v12;
    while ((int32_t)v13 < v5) {
        v14 = (struct s_141249890_34 *)sub_1411ec790(v3, v13);
        sub_14124a7a0(v14, 0, 1);
        v14->f0x10_32 = v14->f0x10_32 - 1;
        v15 = v13 + 1;
        v13 = v15;
    }
    sub_1411ec2e0(v3);
    return v9;
}
