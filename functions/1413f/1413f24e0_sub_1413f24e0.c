/* sub_1413f24e0 @ 0x1413f24e0
 * 67 bytes, 5 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f24f8 sub_14135f680
 *   0x1413f2506 sub_14135f700
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1413f24e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413b1650_0 (likely: the first parameter of 26 functions, structs.tsv)
 */
struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_1413f24e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_14135f680_0 * */
    uint8_t _pad_0x38[10];
    uint16_t f0x42_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f24e0_0) == 68, "");

// 0x1413f24e0 sub_1413f24e0 (67 bytes)
// likely: the result (heuristic)
int32_t sub_1413f24e0(struct s_1413f24e0_0 *a1, struct s_14135f680_0 *a2)
{
    struct s_14135f680_0 *v1;

    if (a2 != NULL) {
        sub_14135f680(a2);
    }
    v1 = (struct s_14135f680_0 *)a1->f0x30_64;
    if (v1 != NULL) {
        sub_14135f700(v1);
    }
    a1->f0x30_64 = (uint64_t)a2;
    a1->f0x42_16 = a1->f0x42_16 | 0x800;
    return 2048;
}
