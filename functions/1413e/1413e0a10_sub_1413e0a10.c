/* sub_1413e0a10 @ 0x1413e0a10
 * 96 bytes, 10 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e0a3b sub_141466240
 *   0x1413e0a48 sub_14135f720
 *   0x1413e0a5b sub_14135f720
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1413e0a10(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413e0a10_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1413e0a10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[18];
    uint16_t f0x12_16;
    uint8_t _pad_0x14[20];
    uint64_t f0x28_64; /* struct s_1413e0a10_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e0a10_0) == 48, "");

struct s_1413e0a10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e0a10_32) == 12, "");

// 0x1413e0a10 sub_1413e0a10 (96 bytes)
// likely: the result (heuristic)
int32_t sub_1413e0a10(struct s_1413e0a10_0 *a1)
{
    struct s_1413e0a10_32 *v1, *v2, *v3;

    if (a1->f0x28_64 != 0) {
        v1 = (struct s_1413e0a10_32 *)a1->f0x28_64;
        if (v1 != NULL) {
            v1->f0x8_32 = v1->f0x8_32 + 1;
        }
        v2 = (struct s_1413e0a10_32 *)a1->f0x28_64;
        sub_141466240(v2, a1);
        if (v2 != NULL) {
            sub_14135f720(v2);
        }
    }
    v3 = (struct s_1413e0a10_32 *)a1->f0x28_64;
    if (v3 != NULL) {
        sub_14135f720(v3);
    }
    a1->f0x28_64 = 0;
    a1->f0x12_16 = 0;
    return 0;
}
