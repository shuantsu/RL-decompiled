/* sub_1411b04b0 @ 0x1411b04b0
 * source (likely, from 2 reporter calls): ssl\statem\statem_lib.c:2353-2356
 * contains code of (likely; no name: none is this function's alone): construct_key_exchange_tbs (ssl\statem\statem_lib.c:2356)
 * 218 bytes, 4 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411b04c9 __chkstk
 *   0x1411b04ee sub_1411e16d0
 *   0x1411b04fb sub_1411f1920
 *   0x1411b0513 sub_1411f1a40
 *   0x1411b0527 sub_1411a0480
 *   0x1411b0565 memcpy (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a578 "ssl\\statem\\statem_lib.c"
 *   0x141f5a848 "construct_key_exchange_tbs"
 * interface:
 *   signature: i64@rax sub_1411b04b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411a0480_0; /* likely: accessed elsewhere (types.h) */

// 0x1411b04b0 sub_1411b04b0 (218 bytes)
// likely: the result (heuristic)
uint64_t sub_1411b04b0(struct s_1411a0480_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2;

    __chkstk();
    v1 = a4 + 64;
    v2 = sub_1411e16d0(v1);
    if (v2 != 0) {
        *(uint128_u *)v2 = *(uint128_u *)((void *)a1 + 352);
        *(uint128_u *)(v2 + 16) = *(uint128_u *)((void *)a1 + 368);
        *(uint128_u *)(v2 + 32) = *(uint128_u *)((void *)a1 + 320);
        *(uint128_u *)(v2 + 48) = *(uint128_u *)((void *)a1 + 336);
        memcpy(v2 + 64, a3, a4) /* likely */;
        *(uint64_u *)a2 = v2;
    } else {
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\statem_lib.c", 2356, "construct_key_exchange_tbs");
        sub_1411a0480(a1, (uint32_t)(v2 + 80), 0xc0100, 0);
        v1 = 0;
    }
    return v1;
}
