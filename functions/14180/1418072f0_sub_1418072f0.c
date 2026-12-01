/* sub_1418072f0 @ 0x1418072f0
 * 115 bytes, 5 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14180730f sub_141807f20
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142080de8 g_142080de8 stored
 * interface:
 *   signature: i64@rax sub_1418072f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418072f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1418072f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct class_4608 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418072f0_0) == 32, "");

struct class_142080de8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32 */

// 0x1418072f0 sub_1418072f0 (115 bytes)
// likely: the result (heuristic)
struct class_142080de8 *sub_1418072f0(struct s_1418072f0_0 *a1, void *a2, void *a3)
{
    struct class_142080de8 *v1;

    if (a1->f0x18_64 == 0) {
        sub_141807f20(a1);
    }
    v1 = (struct class_142080de8 *)a1->f0x18_64;
    a1->f0x18_64 = (uint64_t)v1->vt;
    if (v1 != NULL) {
        v1->vt = (void *)&g_142080de8;
        v1->f0x8_64 = (uint64_t)a2;
        v1->f0x10_64 = (uint64_t)a3;
        v1->f0x18_32 = 0xffffffff;
        return v1;
    }
    return NULL;
}
