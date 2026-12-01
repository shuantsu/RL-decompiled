/* sub_141228670 @ 0x141228670
 * source (likely, from 1 reporter call): crypto\ec\ec_key.c:918
 * contains code of (likely; no name: none is this function's alone): ossl_ec_key_simple_priv2oct (crypto\ec\ec_key.c:918)
 * 169 bytes, 8 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141228685 __chkstk
 *   0x14122869a sub_1412257b0
 *   0x1412286c7 sub_141213e10
 *   0x1412286d1 sub_1411f1920
 *   0x1412286e9 sub_1411f1a40
 *   0x1412286f8 sub_1411f1b40
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f85260 "crypto\\ec\\ec_key.c"
 *   0x141f85368 "ossl_ec_key_simple_priv2oct"
 * interface:
 *   signature: i32@rax sub_141228670(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141228670_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* struct s_141214cb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141228670_0) == 48, "");

struct s_141214cb0_0; /* likely: accessed elsewhere (types.h) */

// 0x141228670 sub_141228670 (169 bytes)
// likely: the result (heuristic)
int32_t sub_141228670(struct s_141228670_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1;
    struct s_141214cb0_0 *v2;
    int32_t v3;

    __chkstk();
    v1 = sub_1412257b0(a1->f0x18_64);
    v2 = (struct s_141214cb0_0 *)a1->f0x28_64;
    v3 = (int32_t)((uint32_t)v1 + 7) / 8;
    if (v2 == NULL) {
        return 0;
    }
    if (a2 != NULL) {
        if (a3 < (uint64_t)v3) {
            return 0;
        }
        if ((uint32_t)sub_141213e10(v2, a2, (uint32_t)v3) == -1) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\ec\\ec_key.c", 918, "ossl_ec_key_simple_priv2oct");
            sub_1411f1b40(16, 100, 0) /* likely */;
            return 0;
        }
    }
    return v3;
}
