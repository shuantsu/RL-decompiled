/* sub_140cfba10 @ 0x140cfba10
 * 131 bytes, 7 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cfba40 sub_141386a60
 *   0x140cfba45 sub_140cd8c80
 *   0x140cfba4f sub_1403378d0
 *   0x140cfba5f sub_140cfbe10
 *   0x140cfba86 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140cfba10(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cfba10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140cfba10_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfba10_0) == 104, "");

struct s_140cfba10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_141386a60_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfba10_32) == 72, "");

struct s_141386a60_0; /* likely: accessed elsewhere (types.h) */

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140cfbe10_2; /* likely: accessed elsewhere (types.h) */

// 0x140cfba10 sub_140cfba10 (131 bytes)
// likely: the result (heuristic)
uint64_t sub_140cfba10(struct s_140cfba10_0 *a1)
{
    struct s_140cfba10_32 *v1;
    uint8_t v2;
    void *v3;
    uint64_t v4;
    struct s_141386a60_0 *v5;
    uint8_t local_38[16];
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_18;

    local_28 = 0;
    local_20 = 0;
    v1 = (struct s_140cfba10_32 *)a1->f0x60_64;
    if (v1 == NULL) {
        v2 = 0;
        v3 = NULL;
        v4 = 0;
    } else {
        v5 = (struct s_141386a60_0 *)v1->f0x40_64;
        if (v5 == NULL) {
            v2 = 0;
            v3 = NULL;
            v4 = 0;
        } else {
            sub_141386a60(v5, local_38) /* likely */;
            v4 = sub_140cfbe10(a1, local_38, sub_1403378d0(sub_140cd8c80(), 0));
            v2 = local_20;
            v3 = (void *)local_28;
        }
    }
    if ((v2 & 0x40) != 0) {
        VCALL(v3, 2)(v3, local_38, local_18) /* likely */;
    }
    return v4;
}
