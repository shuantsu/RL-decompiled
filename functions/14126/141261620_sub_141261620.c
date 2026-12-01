/* sub_141261620 @ 0x141261620
 * source (likely, from 1 reporter call): crypto\engine\tb_asnmth.c:199
 * contains code of (likely; no name: none is this function's alone): ENGINE_pkey_asn1_find_str (crypto\engine\tb_asnmth.c:199)
 * 220 bytes, 7 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141261627 __chkstk
 *   0x141261653 sub_1411ecc10
 *   0x141261667 sub_1411f1920
 *   0x14126167f sub_1411f1a40
 *   0x141261690 sub_1411f1b40
 *   0x1412616a4 sub_1411eccf0
 *   0x1412616c0 sub_14127e0c0
 *   0x1412616ec sub_1411eccb0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f90c70 "crypto\\engine\\tb_asnmth.c"
 *   0x141f90cb0 "ENGINE_pkey_asn1_find_str"
 * globals:
 *   0x14251a528 g_14251a528 arg
 *   0x14251a52c g_14251a52c read 4
 *   0x14251a7c0 g_14251a7c0 read 8
 *   0x14255ca08 g_14255ca08 read 8
 * interface:
 *   signature: i64@rax sub_141261620(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411eccf0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f1270_0; /* likely: accessed elsewhere (types.h) */

struct s_141261620_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141261620_32) == 160, "");

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

// 0x141261620 sub_141261620 (220 bytes)
// likely: the result (heuristic)
uint64_t sub_141261620(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    struct s_141261620_32 *v2;
    uint8_t local_28[16];
    uint64_t local_18;
    uint32_t local_10;

    __chkstk();
    local_18 = (uint64_t)a2;
    local_10 = a3;
    *(uint128_u *)local_28 = 0;
    v1 = sub_1411ecc10(&g_14251a528, sub_141234b70);
    if (((uint32_t)v1 != 0 ? *(uint32_u *)&g_14251a52c : 0) != 0) {
        if ((uint32_t)sub_1411eccf0(*(uint64_u *)&g_14255ca08) != 0) {
            sub_14127e0c0(*(uint64_u *)&g_14251a7c0, sub_141261880, local_28);
            v2 = *(ptr_u *)local_28;
            if (v2 != NULL) {
                v2->f0x9c_32 = v2->f0x9c_32 + 1;
                v2 = *(ptr_u *)local_28;
            }
            *(ptr_u *)a1 = v2;
            sub_1411eccb0(*(uint64_u *)&g_14255ca08);
            return *(uint64_u *)&local_28[8];
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\engine\\tb_asnmth.c", 199, "ENGINE_pkey_asn1_find_str");
        sub_1411f1b40(38, 0xc0100, 0) /* likely */;
    }
    return 0;
}
