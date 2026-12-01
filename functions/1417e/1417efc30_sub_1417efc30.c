/* sub_1417efc30 @ 0x1417efc30
 * 113 bytes, 6 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fde90
 * calls:
 *   0x1417efc55 sub_141747170
 *   0x1417efc69 (indirect)
 *   0x1417efc79 sub_1418c6a20
 *   0x1417efc91 sub_1418c6b30
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255b938 g_14255b938 read|write 8
 * interface:
 *   signature: i64@rax sub_1417efc30(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417efc30_0 (likely: the first parameter of 2 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_1417efc30_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417efc30_0) == 8, "");

struct s_1418c6a20_0; /* likely: accessed elsewhere (types.h) */

// 0x1417efc30 sub_1417efc30 (113 bytes)
// likely: the result (heuristic)
struct s_1417efc30_0 *sub_1417efc30(struct s_1417efc30_0 *a1)
{
    struct s_1418c6a20_0 *v1;
    void *v2;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    a1->f0x4_32 = 0;
    v1 = *(ptr_u *)&g_14255b938;
    if (v1 == NULL) {
        v2 = (void *)sub_141747170();
        v1 = (struct s_1418c6a20_0 *)VCALL(v2, 0)(v2, 48, 37) /* likely */;
        if (v1 != NULL) {
            v1 = (struct s_1418c6a20_0 *)sub_1418c6a20(v1);
        }
        *(ptr_u *)&g_14255b938 = v1;
        if (v1 == NULL) {
            return a1;
        }
    }
    a1->f0x0_32 = (uint32_t)sub_1418c6b30(v1, a1);
    return a1;
}
