/* sub_141321280 @ 0x141321280
 * source (likely, from 2 reporter calls): providers\implementations\exchange\kdf_exch.c
 * 173 bytes, 9 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14132128b __chkstk
 *   0x141321296 sub_14028edf0
 *   0x1413212b0 sub_1411e1a00
 *   0x1413212d1 EVP_KDF_CTX_dup
 *   0x1413212ef sub_1411e1720
 *   0x141321305 sub_14131e650
 *   0x141321312 sub_14121eb10
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff31a0 "providers\\implementations\\exchange\\kdf_exch.c"
 * interface:
 *   signature: i64@rax sub_141321280(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141321280_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14121e9d0_0 * */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141321280_0) == 24, "");

struct s_141321280_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14121e9d0_16 * */
    uint64_t f0x10_64; /* struct s_14131e650_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141321280_16) == 24, "");

struct s_14121e9d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14121e9d0_16; /* likely: accessed elsewhere (types.h) */

struct s_14131e650_0; /* likely: accessed elsewhere (types.h) */

// 0x141321280 sub_141321280 (173 bytes)
// likely: the result (heuristic)
struct s_141321280_16 *sub_141321280(struct s_141321280_0 *a1)
{
    struct s_141321280_16 *v1;
    struct s_14121e9d0_16 *v2;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return NULL;
    }
    v1 = (struct s_141321280_16 *)sub_1411e1a00(24);
    if (v1 == NULL) {
        return NULL;
    }
    *(uint128_u *)v1 = *(uint128_u *)a1;
    v1->f0x10_64 = a1->f0x10_64;
    v2 = (struct s_14121e9d0_16 *)EVP_KDF_CTX_dup(a1->f0x8_64);
    v1->f0x8_64 = (uint64_t)v2;
    if (v2 != NULL) {
        if ((uint32_t)sub_14131e650(v1->f0x10_64) != 0) {
            return v1;
        }
        sub_14121eb10(v1->f0x8_64);
    }
    sub_1411e1720();
    return NULL;
}
