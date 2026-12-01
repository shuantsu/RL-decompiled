/* ENGINE_init @ 0x141228cf0
 * name: ENGINE_init (string, likely)
 * source (likely, from 2 reporter calls): crypto\engine\eng_init.c:89
 * name from strings (likely, unique): "ENGINE_init" in crypto\engine\eng_init.c:89
 * 262 bytes, 11 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141228cf7 __chkstk
 *   0x141228d07 sub_1411f1920
 *   0x141228d1d sub_1411f1a40
 *   0x141228d2d sub_1411f1b40
 *   0x141228d48 sub_1411ecc10
 *   0x141228d5c sub_1411f1920
 *   0x141228d74 sub_1411f1a40
 *   0x141228d85 sub_1411f1b40
 *   0x141228d99 sub_1411eccf0
 *   0x141228dc1 (indirect)
 *   0x141228de4 sub_1411eccb0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f85490 "crypto\\engine\\eng_init.c"
 *   0x141f854b0 "ENGINE_init"
 * globals:
 *   0x14251a528 g_14251a528 arg
 *   0x14251a52c g_14251a52c read 4
 *   0x14255ca08 g_14255ca08 read 8
 * interface:
 *   signature: i32@rax ENGINE_init(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ce9a60_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_141228cf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[52];
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141228cf0_0) == 164, "");

struct s_1411eccf0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

// 0x141228cf0 ENGINE_init (262 bytes)
// likely: the result (heuristic)
int32_t ENGINE_init(struct s_141228cf0_0 *a1)
{
    uint64_t v1, v3;
    uint32_t v2, v4, v5;

    __chkstk();
    if (a1 != NULL) {
        v1 = sub_1411ecc10(&g_14251a528, sub_141234b70);
        if (((uint32_t)v1 != 0 ? *(uint32_u *)&g_14251a52c : 0) == 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\engine\\eng_init.c", 89, "ENGINE_init");
            sub_1411f1b40(38, 0xc0100, 0) /* likely */;
            return 0;
        }
        if ((uint32_t)sub_1411eccf0(*(uint64_u *)&g_14255ca08) == 0) {
            return 0;
        }
        if (a1->f0xa0_32 != 0) {
            v2 = 1;
        } else {
            v3 = a1->f0x60_64;
            if (v3 == 0) {
                v2 = 1;
            } else {
                v4 = (uint32_t)((fn_t)v3)(a1) /* likely */;
                if (v4 == 0) {
                    v2 = v4;
                    sub_1411eccb0(*(uint64_u *)&g_14255ca08);
                    return v2;
                }
                v2 = v4;
            }
        }
        v5 = a1->f0x9c_32 + 1;
        a1->f0xa0_32 = a1->f0xa0_32 + 1;
        a1->f0x9c_32 = v5;
        sub_1411eccb0(*(uint64_u *)&g_14255ca08);
        return v2;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\engine\\eng_init.c", (uint32_t)((uint64_t)a1 + 85), "ENGINE_init");
    sub_1411f1b40((uint32_t)((uint64_t)a1 + 38), 0xc0102, 0) /* likely */;
    return 0;
}
