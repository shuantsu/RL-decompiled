/* sub_14187f4c0 @ 0x14187f4c0
 * 122 bytes, 6 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14187f4ef sub_14187f680
 *   0x14187f51e class_1420948c0::class_1420948c0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14187f4c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14187f4c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1418feb20_1; /* likely: accessed elsewhere (types.h) */

struct s_1418fe9c0_2; /* likely: accessed elsewhere (types.h) */

struct s_14187f4c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14187f4c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187f4c0_0) == 32, "");

struct s_14187f4c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187f4c0_32) == 8, "");

// 0x14187f4c0 sub_14187f4c0 (122 bytes)
// likely: the result (heuristic)
uint64_t sub_14187f4c0(struct s_14187f4c0_0 *a1, struct s_1418fe9c0_2 *a2, struct s_1418feb20_1 *a3, void *a4)
{
    struct s_14187f4c0_32 *v1;
    uint64_t local_28;
    uint64_t local_20;

    local_28 = 0xfffffffffffffffe;
    if (a1->f0x18_64 == 0) {
        sub_14187f680(a1);
    }
    v1 = (struct s_14187f4c0_32 *)a1->f0x18_64;
    a1->f0x18_64 = v1->f0x0_64;
    if (v1 != NULL) {
        local_20 = (uint64_t)v1;
        class_1420948c0__ctor((struct class_1420948c0 *)v1, a2, a3, *(uint32_u *)a4);
    }
    return (uint64_t)v1;
}
