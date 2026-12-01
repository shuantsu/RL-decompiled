/* sub_1407909d0 @ 0x1407909d0
 * 117 bytes, 4 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407909eb sub_1406c4de0
 *   0x1407909f6 sub_1403ab670
 *   0x140790a14 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1407909d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14077e3b0_0 (likely: the first parameter of 43 functions, structs.tsv)
 */
struct s_1407909d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1403ab670_0 * */
    uint8_t _pad_0x48[160];
    uint64_t f0xe8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407909d0_0) == 240, "");

struct s_1403ab670_0; /* likely: accessed elsewhere (types.h) */

struct s_1403ab670_1; /* likely: accessed elsewhere (types.h) */

// 0x1407909d0 sub_1407909d0 (117 bytes)
// likely: the result (heuristic)
int32_t sub_1407909d0(struct s_1407909d0_0 *a1)
{
    struct s_1403ab670_0 *v1;
    void *v2;

    v1 = (struct s_1403ab670_0 *)a1->f0x40_64;
    if (v1 != NULL) {
        v2 = (void *)sub_1403ab670(v1, sub_1406c4de0());
        if (v2 != NULL) {
            VCALL(v2, 6)(v2, (void *)a1 + 232) /* likely */;
            a1->f0xe8_64 = (uint64_t)v2;
            return 1;
        }
    }
    return 0;
}
