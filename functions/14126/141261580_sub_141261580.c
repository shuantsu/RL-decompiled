/* sub_141261580 @ 0x141261580
 * source (likely, from 1 reporter call): crypto\engine\tb_asnmth.c:92
 * contains code of (likely; no name: none is this function's alone): ENGINE_get_pkey_asn1_meth (crypto\engine\tb_asnmth.c:92)
 * 100 bytes, 4 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141261585 __chkstk
 *   0x1412615a1 (indirect)
 *   0x1412615b1 sub_1411f1920
 *   0x1412615c9 sub_1411f1a40
 *   0x1412615d8 sub_1411f1b40
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f90c70 "crypto\\engine\\tb_asnmth.c"
 *   0x141f90c90 "ENGINE_get_pkey_asn1_meth"
 * interface:
 *   signature: i64@rax sub_141261580(i64 a0@rcx, i32 a1@rdx (likely))  [parameters likely, at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141261580_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141261580_0) == 88, "");

// 0x141261580 sub_141261580 (100 bytes)
// likely: the result; parameter a2 (heuristic)
uint64_t sub_141261580(struct s_141261580_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    v1 = a1->f0x50_64;
    if (v1 != 0) {
        if ((uint32_t)((fn_t)v1)(a1, &shadow_0, 0, a2) /* likely */ != 0) {
            return shadow_0;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\engine\\tb_asnmth.c", 92, "ENGINE_get_pkey_asn1_meth");
    sub_1411f1b40(38, 101, 0) /* likely */;
    return 0;
}
