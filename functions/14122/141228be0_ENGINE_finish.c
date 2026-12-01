/* ENGINE_finish @ 0x141228be0
 * name: ENGINE_finish (string, likely)
 * source (likely, from 2 reporter calls): crypto\engine\eng_init.c:74
 * name from strings (likely, unique-among): "ENGINE_finish" in crypto\engine\eng_init.c
 * also contains code of (likely, inlined): engine_unlocked_finish (crypto\engine\eng_init.c:74, in 2 functions)
 * 264 bytes, 14 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141228beb __chkstk
 *   0x141228c10 sub_1411eccf0
 *   0x141228c38 sub_1411eccb0
 *   0x141228c40 (indirect)
 *   0x141228c4c sub_1411eccf0
 *   0x141228c5e sub_141234cf0
 *   0x141228c67 sub_1411f1920
 *   0x141228c7f sub_1411f1a40
 *   0x141228c8e sub_1411f1b40
 *   0x141228c9c sub_1411eccb0
 *   0x141228ca5 sub_1411f1920
 *   0x141228cbb sub_1411f1a40
 *   0x141228cc9 sub_1411f1b40
 * structure: 7 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f85478 "engine_unlocked_finish"
 *   0x141f85490 "crypto\\engine\\eng_init.c"
 *   0x141f854c0 "ENGINE_finish"
 * globals:
 *   0x14255ca08 g_14255ca08 read 8
 * interface:
 *   signature: i32@rax ENGINE_finish(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ce9a60_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_141228be0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[48];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141228be0_0) == 164, "");

struct s_1411eccf0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

// 0x141228be0 ENGINE_finish (264 bytes)
// likely: the result (heuristic)
int32_t ENGINE_finish(struct s_141228be0_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2;

    __chkstk();
    if (a1 == NULL) {
        return (uint64_t)a1 + 1;
    }
    if ((uint32_t)sub_1411eccf0(*(uint64_u *)&g_14255ca08) == 0) {
        return 0;
    }
    v1 = a1->f0xa0_32;
    a1->f0xa0_32 = v1 - 1;
    if (v1 != 1) {
        v2 = 1;
    } else if (a1->f0x68_64 == 0) {
        v2 = 1;
    } else {
        sub_1411eccb0(*(uint64_u *)&g_14255ca08);
        v3 = (uint32_t)((fn_t)a1->f0x68_64)(a1) /* likely */;
        if ((uint32_t)sub_1411eccf0(*(uint64_u *)&g_14255ca08) == 0 || v3 == 0) goto L_b9;
        v2 = v3;
    }
    if ((uint32_t)sub_141234cf0(a1, 0) == 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\engine\\eng_init.c", 74, "engine_unlocked_finish");
        sub_1411f1b40(38, 106, 0) /* likely */;
    L_b9:
        v2 = 0;
    }
    sub_1411eccb0(*(uint64_u *)&g_14255ca08);
    if ((uint32_t)v2 != 0) {
        return v2;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\engine\\eng_init.c", (uint32_t)(v2 + 111), "ENGINE_finish");
    sub_1411f1b40((uint32_t)(v2 + 38), (uint32_t)(v2 + 106), 0) /* likely */;
    return 0;
}
