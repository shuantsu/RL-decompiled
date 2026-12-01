/* sub_141807370 @ 0x141807370
 * 146 bytes, 6 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141807396 sub_141808100
 *   0x1418073d8 class_142080c78::class_142080c78
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142080d98 g_142080d98 stored
 *   0x142080db0 g_142080db0 stored
 * interface:
 *   signature: i64@rax sub_141807370(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141807370_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141807370_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct class_4607 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141807370_0) == 32, "");

struct class_142080d98; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

// 0x141807370 sub_141807370 (146 bytes)
// likely: the result (heuristic)
void *sub_141807370(struct s_141807370_0 *a1, void *a2, void *a3)
{
    struct class_142080d98 *v1;
    uint64_t local_28;

    local_28 = 0xfffffffffffffffe;
    if (a1->f0x18_64 == 0) {
        sub_141808100(a1);
    }
    v1 = (struct class_142080d98 *)a1->f0x18_64;
    a1->f0x18_64 = (uint64_t)v1->vt;
    if (v1 != NULL) {
        class_142080c78__ctor((struct class_142080c78 *)v1, a2 == NULL ? 0 : (uint64_t)a2 + 8, a3 == NULL ? 0 : (uint64_t)a3 + 8, 4);
        v1->vt = (void *)&g_142080d98;
        v1->f0x10_64 = (uint64_t)&g_142080db0;
    }
    return (void *)v1;
}
