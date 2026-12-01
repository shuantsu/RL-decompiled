/* sub_141737800 @ 0x141737800
 * 214 bytes, 14 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141737858 sub_141737230
 *   0x141737863 sub_1417371a0
 *   0x141737877 sub_141738a80
 *   0x141737889 sub_14173a570
 *   0x14173789b sub_141738c00
 *   0x1417378a8 sub_141738390
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141737800(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141737800_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24896];
    uint64_t f0x6140_64;
    uint8_t _pad_0x6148[102184];
    uint64_t f0x1f070_64; /* struct s_141737290_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141737800_0) == 127096, "");

struct s_141737290_1; /* likely: accessed elsewhere (types.h) */

struct s_141737800_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[56];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141737800_32) == 88, "");

// 0x141737800 sub_141737800 (214 bytes)
// likely: the result (heuristic)
void *sub_141737800(struct s_141737800_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    struct s_141737290_1 *v1;
    struct s_141737800_32 *v2;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if (a3 <= 0x10000000000 && (a3 < 0x4000001 || a3 >= a1->f0x6140_64)) {
        v1 = (struct s_141737290_1 *)a1->f0x1f070_64;
        if (a3 > 0x7fffff) {
            v2 = (struct s_141737800_32 *)sub_1417371a0((void *)a1 + 0x6148, v1, a3, a4);
        } else {
            v2 = (struct s_141737800_32 *)sub_141737230((void *)a1 + 0x9030, v1, a3);
        }
        if (v2 != NULL) {
            return (void *)v2;
        }
    }
    sub_141738a80(shadow_0, 1);
    if (*(uint32_u *)shadow_0 != -1) {
        v2 = (struct s_141737800_32 *)sub_14173a570(a1, a3);
        if (v2 != NULL) {
            v2->f0x50_64 = *(uint64_u *)shadow_0;
            v2->f0x10_64 = (uint64_t)a2;
            return (void *)v2;
        }
        sub_141738c00(*(uint64_u *)shadow_0);
        sub_141738390((void *)a1 + 0x6140, 0, a3);
    }
    return NULL;
}
