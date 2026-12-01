/* sub_140e363c0 @ 0x140e363c0
 * 118 bytes, 7 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e363ec sub_140e3a8b0
 *   0x140e363f8 sub_140e36040
 *   0x140e3640d sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140e363c0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e363c0_0 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_140e363c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e363c0_1) == 16, "");

struct s_140e363c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e363c0_0) == 97, "");

struct s_140e36040_1; /* likely: accessed elsewhere (types.h) */

// 0x140e363c0 sub_140e363c0 (118 bytes)
// likely: the result (heuristic)
struct s_140e363c0_1 *sub_140e363c0(struct s_140e363c0_0 *a1, struct s_140e363c0_1 *a2, uint32_t a3)
{
    uint64_t v1;
    uint64_t local_20;
    uint64_t local_18;

    if ((a1->f0x60_8 & 8) != 0) {
        if (a3 != 200 && a3 != 304) {
            sub_140e36040(a2, sub_140e3a8b0(a1, &local_20));
            local_18 = 0;
            v1 = local_20;
            if (v1 != 0) {
                sub_140324820(v1) /* likely */;
            }
            return a2;
        }
    }
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    return a2;
}
