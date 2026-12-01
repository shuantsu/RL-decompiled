/* sub_14108fce0 @ 0x14108fce0
 * 84 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108fd05 sub_141095850
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14108fce0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14108fce0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14108fce0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141095850_0 * */
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[20];
    uint16_t f0x48_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108fce0_0) == 74, "");

struct s_141095850_0; /* likely: accessed elsewhere (types.h) */

// 0x14108fce0 sub_14108fce0 (84 bytes)
// likely: the result (heuristic)
int32_t sub_14108fce0(struct s_14108fce0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_141095850_0 *v1;
    uint32_t v2;

    v1 = (struct s_141095850_0 *)a1->f0x20_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (uint32_t)sub_141095850(v1, a3) + (a2 - a3);
    }
    a1->f0x48_16 = a1->f0x48_16 | 1;
    a1->f0x2c_32 = a2 - v2;
    a1->f0x30_32 = 0;
    return v2;
}
