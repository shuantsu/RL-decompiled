/* sub_1416df170 @ 0x1416df170
 * 71 bytes, 1 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416df1a9 sub_1416e8fe0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14205ffd8 "proxy"
 *   0x14205ffe0 "host"
 *   0x14205ffe8 "Could not resolve %s: %s"
 * interface:
 *   signature: i32@rax sub_1416df170(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416dbfc0_0 (likely: the first parameter of 75 functions, structs.tsv)
 */
struct s_1416df170_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416e8fe0_0 * */
    uint8_t _pad_0x8[1002];
    uint8_t f0x3f2_8;
    uint8_t _pad_0x3f3[869];
    uint64_t f0x758_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416df170_0) == 1888, "");

struct s_1416e8fe0_0; /* likely: accessed elsewhere (types.h) */

// 0x1416df170 sub_1416df170 (71 bytes)
// likely: the result (heuristic)
int32_t sub_1416df170(struct s_1416df170_0 *a1)
{
    uint8_t v1;

    v1 = a1->f0x3f2_8;
    sub_1416e8fe0(a1->f0x0_64, "Could not resolve %s: %s", v1 == 0 ? (uint64_t)"host" : (uint64_t)"proxy", a1->f0x758_64) /* likely */;
    return (int32_t)-(int32_t)(v1 != 0) + 6;
}
