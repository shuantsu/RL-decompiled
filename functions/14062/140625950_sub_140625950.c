/* sub_140625950 @ 0x140625950
 * 69 bytes, 4 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140625983 sub_140324c10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140625950(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140625950_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140625950_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1208];
    uint64_t f0x4b8_64;
    uint32_t f0x4c0_32;
    uint32_t f0x4c4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140625950_0) == 1224, "");

// 0x140625950 sub_140625950 (69 bytes)
// likely: the result (heuristic)
uint64_t sub_140625950(struct s_140625950_0 *a1)
{
    uint64_t v1, v2;

    a1->f0x4c0_32 = 0;
    if (a1->f0x4c4_32 == 0) {
        v1 = 0;
    } else {
        a1->f0x4c4_32 = 0;
        v2 = a1->f0x4b8_64;
        if (v2 == 0) {
            v1 = 0;
        } else {
            v1 = sub_140324c10(v2, 0, 8) /* likely */;
            a1->f0x4b8_64 = v1;
        }
    }
    return v1;
}
