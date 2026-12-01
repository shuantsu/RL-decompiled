/* sub_1413cb860 @ 0x1413cb860
 * 129 bytes, 10 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413cb883 sub_141381330
 *   0x1413cb893 sub_14135f680
 *   0x1413cb8a4 sub_14135f700
 *   0x1413cb8c2 sub_14135f700
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413cb860(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413cb860_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[544];
    uint64_t f0x220_64; /* struct s_14135f700_0 * */
    uint8_t _pad_0x228[16664];
    uint32_t f0x4340_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cb860_0) == 17220, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1413cb860 sub_1413cb860 (129 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1413cb860(struct s_1413cb860_0 *a1)
{
    void *v1;
    uint64_t v2;
    struct s_14135f680_0 *v3;
    struct s_14135f700_0 *v4;
    struct s_14135f700_0 *v5;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (((uint8_t)(a1->f0x4340_32 >> 1) & 1) != 0) {
        v1 = (void *)a1->f0x220_64;
    } else {
        v2 = sub_141381330((void *)a1 + 16, &shadow_0);
        v3 = *(ptr_u *)v2;
        if (v3 != NULL) {
            sub_14135f680(v3);
        }
        v4 = (struct s_14135f700_0 *)a1->f0x220_64;
        if (v4 != NULL) {
            sub_14135f700(v4);
        }
        v1 = *(ptr_u *)v2;
        v5 = (struct s_14135f700_0 *)shadow_0;
        a1->f0x220_64 = (uint64_t)v1;
        if (v5 != NULL) {
            sub_14135f700(v5);
            return (void *)a1->f0x220_64;
        }
    }
    return v1;
}
