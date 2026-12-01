/* dh_to_text @ 0x1413368e0
 * name: dh_to_text (string, likely)
 * source (likely, from 5 reporter calls): providers\implementations\encode_decode\encode_key2text.c:225-260
 * name from strings (likely, unique): "dh_to_text" in providers\implementations\encode_decode\encode_key2text.c:225-260
 * 600 bytes, 32 blocks, 150 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413368f8 __chkstk
 *   0x14133695a sub_1407045a0
 *   0x14133696b sub_1411f1920
 *   0x141336983 sub_1411f1a40
 *   0x141336995 sub_1411f1b40
 *   0x1413369cf sub_140278d80
 *   0x1413369e0 sub_1411f1920
 *   0x1413369f8 sub_1411f1a40
 *   0x141336a10 sub_140279090
 *   0x141336a1d sub_1411f1920
 *   0x141336a35 sub_1411f1a40
 *   0x141336a4a sub_14028ee20
 *   0x141336a54 sub_1411f1920
 *   0x141336a6c sub_1411f1a40
 *   0x141336a81 sub_141214820
 *   0x141336a96 sub_1412082d0
 *   0x141336ab5 sub_141337720
 *   0x141336ad4 sub_141337720
 *   0x141336aec sub_1413375c0
 *   0x141336b03 sub_1411f1920
 *   0x141336b1b sub_1411f1a40
 *   0x141336b2c sub_1411f1b40
 * structure: 18 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8ef80 "DH Private-Key"
 *   0x141f8ef90 "DH Public-Key"
 *   0x141f8efa0 "DH Parameters"
 *   0x141f8efb0 "%s: (%d bit)\n"
 *   0x141f8efc0 "private-key:"
 *   0x141f8efd0 "public-key:"
 *   0x141ffa3d0 "providers\\implementations\\encode_decode\\encode_key2text.c"
 *   0x141ffa470 "dh_to_text"
 * interface:
 *   signature: i32@rax dh_to_text(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_140278d80_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e3820_0; /* likely: accessed elsewhere (types.h) */

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_1413375c0_1; /* likely: accessed elsewhere (types.h) */

struct s_141214820_0; /* likely: accessed elsewhere (types.h) */

// 0x1413368e0 dh_to_text (600 bytes)
// likely: the result (heuristic)
int32_t dh_to_text(struct s_1411e3820_0 *a1, struct s_140278d80_0 *a2, uint32_t a3)
{
    uint32_t v1, v3;
    bool v2;
    uint64_t v4, v6;
    struct s_1404e7ad0_0 *v5;
    struct s_1404e7ad0_0 *v7;
    struct s_1413375c0_1 *v8;
    struct s_141214820_0 *v9;

    __chkstk();
    if (a1 != NULL && a2 != NULL) {
        v1 = a3 & 2;
        v2 = (a3 & 1) == 0;
        if (v2) {
            if (v1 != 0) {
                v3 = v1;
                v4 = (uint64_t)"DH Public-Key";
                v5 = NULL;
                goto L_b6;
            }
            if (((uint8_t)a3 & 4) == 0) {
                v3 = 0;
                v4 = 0;
            } else {
                v3 = 0;
                v4 = (uint64_t)"DH Parameters";
            }
        } else {
            v3 = v1;
            v4 = (uint64_t)"DH Private-Key";
        }
        if (v2) {
            v5 = NULL;
        } else {
            v5 = (struct s_1404e7ad0_0 *)sub_140278d80(a2);
            if (v5 == NULL) {
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2text.c", 239, "dh_to_text");
                v6 = 221;
                sub_1411f1b40(57, v6, 0) /* likely */;
                return 0;
            }
        }
    L_b6:
        if (v3 == 0) {
            v7 = NULL;
        } else {
            v7 = (struct s_1404e7ad0_0 *)sub_1407045a0(a2);
            if (v7 == NULL) {
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2text.c", 246, "dh_to_text");
                v6 = 220;
                sub_1411f1b40(57, v6, 0) /* likely */;
                return 0;
            }
        }
        if (((uint8_t)a3 & 4) == 0) {
            v8 = NULL;
        } else {
            v8 = (struct s_1413375c0_1 *)sub_140279090(a2);
            if (v8 == NULL) {
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2text.c", 253, "dh_to_text");
                v6 = 226;
                sub_1411f1b40(57, v6, 0) /* likely */;
                return 0;
            }
        }
        v9 = (struct s_141214820_0 *)sub_14028ee20(a2);
        if (v9 == NULL) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2text.c", 260, "dh_to_text");
            v6 = 158;
            sub_1411f1b40(57, v6, 0) /* likely */;
            return 0;
        }
        if ((int32_t)sub_1412082d0(a1, "%s: (%d bit)\n", v4, (uint32_t)sub_141214820(v9)) /* likely */ < 1) {
            return 0;
        }
        if (v5 != NULL) {
            if ((uint32_t)sub_141337720(a1, "private-key:", v5) == 0) {
                return 0;
            }
        }
        if (v7 != NULL) {
            if ((uint32_t)sub_141337720(a1, "public-key:", v7) == 0) {
                return 0;
            }
        }
        if (v8 != NULL) {
            if ((uint32_t)sub_1413375c0(a1, v8) == 0) {
                return 0;
            }
        }
        return 1;
    }
    sub_1411f1920();
    sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2text.c", 225, "dh_to_text");
    sub_1411f1b40(57, 0xc0102, 0) /* likely */;
    return 0;
}
