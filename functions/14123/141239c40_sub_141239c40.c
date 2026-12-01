/* sub_141239c40 @ 0x141239c40
 * source (likely, from 1 reporter call): crypto\engine\tb_pkmeth.c:79
 * contains code of (likely; no name: none is this function's alone): ENGINE_get_pkey_meth (crypto\engine\tb_pkmeth.c:79)
 * 100 bytes, 4 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141239c45 __chkstk
 *   0x141239c61 (indirect)
 *   0x141239c71 sub_1411f1920
 *   0x141239c89 sub_1411f1a40
 *   0x141239c98 sub_1411f1b40
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f874d8 "crypto\\engine\\tb_pkmeth.c"
 *   0x141f874f8 "ENGINE_get_pkey_meth"
 * interface:
 *   signature: i64@rax sub_141239c40(i64 a0@rcx, i32 a1@rdx (likely))  [parameters likely, at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141239c40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141239c40_0) == 80, "");

// 0x141239c40 sub_141239c40 (100 bytes)
// likely: the result; parameter a2 (heuristic)
void *sub_141239c40(struct s_141239c40_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    v1 = a1->f0x48_64;
    if (v1 != 0) {
        if ((uint32_t)((fn_t)v1)(a1, &shadow_0, 0, a2) /* likely */ != 0) {
            return (void *)shadow_0;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\engine\\tb_pkmeth.c", 79, "ENGINE_get_pkey_meth");
    sub_1411f1b40(38, 101, 0) /* likely */;
    return NULL;
}
