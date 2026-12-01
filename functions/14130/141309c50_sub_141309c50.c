/* sub_141309c50 @ 0x141309c50
 * source (likely, from 2 reporter calls): providers\implementations\macs\cmac_prov.c
 * 220 bytes, 11 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141309c60 __chkstk
 *   0x141309c6b sub_14028edf0
 *   0x141309c7b sub_14028edf0
 *   0x141309c99 sub_1411e1a00
 *   0x141309ca6 sub_141344820
 *   0x141309cbe sub_1413446d0
 *   0x141309ccf sub_14133c0a0
 *   0x141309cef sub_141344790
 *   0x141309cf8 sub_14133c240
 *   0x141309d15 sub_1411e1720
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fe9370 "providers\\implementations\\macs\\cmac_prov.c"
 * interface:
 *   signature: i64@rax sub_141309c50(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141309c50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1413446d0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141309c50_0) == 16, "");

struct s_141309c50_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1413446d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141309c50_16) == 16, "");

struct s_1413446d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1413446d0_1; /* likely: accessed elsewhere (types.h) */

// 0x141309c50 sub_141309c50 (220 bytes)
// likely: the result (heuristic)
struct s_141309c50_16 *sub_141309c50(struct s_141309c50_0 *a1)
{
    uint64_t v1;
    struct s_141309c50_16 *v2;
    struct s_1413446d0_0 *v3;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return NULL;
    }
    v1 = a1->f0x0_64;
    if ((uint32_t)sub_14028edf0() == 0) {
        return NULL;
    }
    v2 = (struct s_141309c50_16 *)sub_1411e1a00(40);
    if (v2 == NULL) {
        sub_1411e1720();
        return NULL;
    }
    v3 = (struct s_1413446d0_0 *)sub_141344820();
    v2->f0x8_64 = (uint64_t)v3;
    if (v3 == NULL) {
        sub_1411e1720();
        return NULL;
    }
    v2->f0x0_64 = v1;
    if ((uint32_t)sub_1413446d0(v3, a1->f0x8_64) != 0) {
        if ((uint32_t)sub_14133c0a0((void *)v2 + 16, (void *)a1 + 16) != 0) {
            return v2;
        }
    }
    sub_141344790(v2->f0x8_64);
    sub_14133c240((void *)v2 + 16);
    sub_1411e1720();
    return NULL;
}
