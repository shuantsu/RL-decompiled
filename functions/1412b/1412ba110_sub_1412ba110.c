/* sub_1412ba110 @ 0x1412ba110
 * source (likely, from 1 reporter call): crypto\property\property_string.c:199
 * contains code of (likely; no name: none is this function's alone): ossl_property_str (crypto\property\property_string.c:199)
 * 209 bytes, 8 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412ba120 __chkstk
 *   0x1412ba13f sub_14120d220
 *   0x1412ba15c sub_1411ecbf0
 *   0x1412ba165 sub_1411f1920
 *   0x1412ba17d sub_1411f1a40
 *   0x1412ba18e sub_1411f1b40
 *   0x1412ba1bf sub_1411f1270
 *   0x1412ba1c7 sub_1411eccb0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fc30c0 "crypto\\property\\property_string.c"
 *   0x141fc3100 "ossl_property_str"
 * globals:
 *   0x141fc30a8 g_141fc30a8 arg
 * interface:
 *   signature: i64@rax sub_1412ba110(i32 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412ba110_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411eccb0_0 * */
    uint64_t f0x8_64; /* struct s_1411f1270_0 * */
    uint64_t f0x10_64; /* struct s_1411f1270_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ba110_32) == 24, "");

struct s_1411f1270_0; /* likely: accessed elsewhere (types.h) */

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412ba110 sub_1412ba110 (209 bytes)
// likely: the result (heuristic)
uint64_t sub_1412ba110(uint32_t a1, void *a2, uint32_t a3)
{
    struct s_1412ba110_32 *v1;
    struct s_1411f1270_0 *v2;
    uint64_t local_18;
    uint32_t local_10;

    __chkstk();
    v1 = (struct s_1412ba110_32 *)sub_14120d220(a2, 3, &g_141fc30a8);
    if (v1 == NULL) {
        return 0;
    }
    local_18 = 0;
    local_10 = a3;
    if ((uint32_t)sub_1411ecbf0() != 0) {
        if (a1 == 0) {
            v2 = (struct s_1411f1270_0 *)v1->f0x10_64;
        } else {
            v2 = (struct s_1411f1270_0 *)v1->f0x8_64;
        }
        sub_1411f1270(v2, sub_1412ba080, &local_18) /* likely */;
        sub_1411eccb0(v1->f0x0_64);
        return local_18;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\property\\property_string.c", 199, "ossl_property_str");
    sub_1411f1b40(15, 0xc010f, 0) /* likely */;
    return 0;
}
