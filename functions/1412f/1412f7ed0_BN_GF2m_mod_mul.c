/* BN_GF2m_mod_mul @ 0x1412f7ed0
 * name: BN_GF2m_mod_mul (string, likely)
 * source (likely, from 4 reporter calls): crypto\bn\bn_gf2m.c:476-489
 * name from strings (likely, unique): "BN_GF2m_mod_mul" in crypto\bn\bn_gf2m.c:478-483
 * 285 bytes, 8 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412f7ee9 __chkstk
 *   0x1412f7f00 sub_141214820
 *   0x1412f7f1c sub_1411e16d0
 *   0x1412f7f29 sub_1411f1920
 *   0x1412f7f41 sub_1411f1a40
 *   0x1412f7f51 sub_1411f1b40
 *   0x1412f7f63 sub_1412f8dc0
 *   0x1412f7f88 sub_1412f7ff0
 *   0x1412f7f91 sub_1411f1920
 *   0x1412f7fa9 sub_1411f1a40
 *   0x1412f7fb8 sub_1411f1b40
 *   0x1412f7fcd sub_1411e1720
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fda218 "crypto\\bn\\bn_gf2m.c"
 *   0x141fda230 "BN_GF2m_mod_mul"
 * interface:
 *   signature: i32@rax BN_GF2m_mod_mul(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_1412f7470_0; /* likely: accessed elsewhere (types.h) */

struct s_141214820_0; /* likely: accessed elsewhere (types.h) */

struct s_1412f7ff0_2; /* likely: accessed elsewhere (types.h) */

struct s_1412f7ff0_1; /* likely: accessed elsewhere (types.h) */

// 0x1412f7ed0 BN_GF2m_mod_mul (285 bytes)
// likely: the result (heuristic)
int32_t BN_GF2m_mod_mul(struct s_1412f7470_0 *a1, struct s_1412f7ff0_1 *a2, struct s_1412f7ff0_2 *a3, struct s_141214820_0 *a4, uint64_t a5)
{
    uint64_t v1;
    uint32_t v2, v5, v6;
    void *v3;
    int32_t v4;

    v1 = a5;
    __chkstk();
    v2 = (uint32_t)(sub_141214820(a4) + 1);
    v3 = (void *)sub_1411e16d0((int64_t)(int32_t)v2 << 2);
    if (v3 != NULL) {
        v4 = (uint32_t)sub_1412f8dc0(a4, v3, v2);
        if (v4 == 0 || v4 > (int32_t)v2) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\bn\\bn_gf2m.c", 483, "BN_GF2m_mod_mul");
            sub_1411f1b40(3, 106, 0) /* likely */;
            v5 = v4;
        } else {
            v5 = (uint32_t)sub_1412f7ff0(a1, a2, a3, v3, v1);
        }
        sub_1411e1720();
        v6 = v5;
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\bn\\bn_gf2m.c", 478, "BN_GF2m_mod_mul");
        sub_1411f1b40((uint32_t)((uint64_t)v3 + 3), 0xc0100, 0) /* likely */;
        v6 = 0;
    }
    return v6;
}
