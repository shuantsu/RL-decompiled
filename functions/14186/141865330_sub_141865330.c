/* sub_141865330 @ 0x141865330
 * 133 bytes, 6 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141865360 sub_141865670
 *   0x14186537c sub_1418653f0
 *   0x14186538f (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i64@rax sub_141865330(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141865330_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141865330_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[444];
    uint32_t f0x1bc_32;
    uint64_t f0x1c0_64; /* struct s_1418653f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141865330_0) == 456, "");

struct s_1418653f0_0; /* likely: accessed elsewhere (types.h) */

// 0x141865330 sub_141865330 (133 bytes)
// likely: the result (heuristic)
uint64_t sub_141865330(struct s_141865330_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v4;
    struct s_1418653f0_0 *v3;
    void *v5;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    a1->f0x1bc_32 = a1->f0x1bc_32 & 0xfffffffd;
    v1 = a1->f0x1bc_32;
    if (((uint8_t)(v1 >> 2) & 1) == 0) {
        return v1 >> 2;
    }
    v2 = sub_141865670(a1);
    if (v2 != 0) {
        v3 = (struct s_1418653f0_0 *)a1->f0x1c0_64;
        if (v3 == NULL) {
            v4 = v2;
        } else {
            sub_1418653f0(v3);
            v5 = *(ptr_u *)&g_1425578d0;
            v4 = VCALL(v5, 5)(v5, v3) /* likely */;
            a1->f0x1c0_64 = 0;
        }
        a1->f0x1c0_64 = v2;
        v2 = v4;
    }
    return v2;
}
