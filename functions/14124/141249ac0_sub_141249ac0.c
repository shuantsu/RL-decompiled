/* sub_141249ac0 @ 0x141249ac0
 * source (likely, from 1 reporter call): crypto\provider_core.c:337
 * contains code of (likely; no name: none is this function's alone): get_provider_store (crypto\provider_core.c:337, in 12 functions)
 * 278 bytes, 13 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141249ad9 __chkstk
 *   0x141249afb sub_14120d220
 *   0x141249b08 sub_1411f1920
 *   0x141249b20 sub_1411f1a40
 *   0x141249b30 sub_1411f1b40
 *   0x141249b44 memset (import)
 *   0x141249b50 sub_14120d510
 *   0x141249b5e sub_1411e1b30
 *   0x141249b6c sub_1411eccf0
 *   0x141249b82 sub_1411ec200
 *   0x141249b92 sub_1411ec790
 *   0x141249b9e sub_1411eccb0
 *   0x141249bab sub_14124a500
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8a460 "crypto\\provider_core.c"
 *   0x141f8a478 "get_provider_store"
 * globals:
 *   0x141f8a070 g_141f8a070 arg
 * interface:
 *   signature: i64@rax sub_141249ac0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141249ac0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411ec200_0 * */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* struct s_1411eccb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141249ac0_32) == 40, "");

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec200_0; /* likely: accessed elsewhere (types.h) */

struct s_14124a500_0; /* likely: accessed elsewhere (types.h) */

// 0x141249ac0 sub_141249ac0 (278 bytes)
// likely: the result (heuristic)
void *sub_141249ac0(void *a1, void *a2, uint32_t a3)
{
    struct s_141249ac0_32 *v1;
    struct s_1411eccb0_0 *v2;
    uint64_t v3;
    struct s_14124a500_0 *v4;
    uint8_t local_f8[40];
    uint64_t local_d0;

    __chkstk();
    v1 = (struct s_141249ac0_32 *)sub_14120d220(a1, 1, &g_141f8a070);
    if (v1 != NULL) {
        memset(local_f8, 0, 224) /* likely */;
        if (a3 == 0) {
            if ((uint32_t)sub_14120d510(a1) != 0) {
                sub_1411e1b30(a3 + 64, 0);
            }
        }
        v2 = (struct s_1411eccb0_0 *)v1->f0x20_64;
        local_d0 = (uint64_t)a2;
        if ((uint32_t)sub_1411eccf0(v2) == 0) {
            return NULL;
        }
        v3 = sub_1411ec200(v1->f0x8_64, local_f8);
        if ((uint32_t)v3 == -1) {
            v4 = NULL;
        } else {
            v4 = (struct s_14124a500_0 *)sub_1411ec790(v1->f0x8_64, (uint32_t)v3);
        }
        sub_1411eccb0(v1->f0x20_64);
        if (v4 != NULL) {
            v4 = (uint32_t)sub_14124a500(v4) == 0 ? NULL : v4;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\provider_core.c", 337, "get_provider_store");
        sub_1411f1b40((uint32_t)((uint64_t)v1 + 15), 0xc0103, 0) /* likely */;
        v4 = NULL;
    }
    return (void *)v4;
}
