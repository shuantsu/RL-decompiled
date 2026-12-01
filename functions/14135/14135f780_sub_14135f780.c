/* sub_14135f780 @ 0x14135f780
 * 124 bytes, 5 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135f79e sub_14135f8c0
 *   0x14135f7b3 sub_14135fce0
 *   0x14135f7c4 sub_14135fb60
 *   0x14135f7d9 sub_1413600f0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14135f780(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14135f740_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_1413600f0_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f780_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14135f780_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135f780_32) == 16, "");

struct s_14135f780_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135f780_33) == 72, "");

// 0x14135f780 sub_14135f780 (124 bytes)
// likely: the result (heuristic)
uint64_t sub_14135f780(struct s_1413600f0_0 *a1, uint64_t a2)
{
    void *v1;
    struct s_14135f780_32 *v2;
    struct s_14135f780_33 *v3;
    uint64_t v4;

    v1 = (void *)a1 + 8;
    v2 = (struct s_14135f780_32 *)sub_14135f8c0(v1, a2);
    if (v2 != NULL) {
        v3 = (struct s_14135f780_33 *)v2->f0x8_64;
        sub_14135fce0(v1, v3);
        if (v3 != NULL) {
            sub_14135fb60((void *)a1 + 16, v3);
            v4 = v3->f0x40_64;
            sub_1413600f0(a1, v3, v4, a2);
            return v4;
        }
    }
    return 0xffffffffffffffff;
}
