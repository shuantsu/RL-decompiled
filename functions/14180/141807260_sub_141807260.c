/* sub_141807260 @ 0x141807260
 * 130 bytes, 6 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fe0a0
 * calls:
 *   0x141807286 sub_141807db0
 *   0x1418072b8 class_142080c78::class_142080c78
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142080df8 g_142080df8 stored
 *   0x142080e10 g_142080e10 stored
 * interface:
 *   signature: i64@rax sub_141807260(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141807260_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141807590_2; /* likely: accessed elsewhere (types.h) */

struct s_141807590_1; /* likely: accessed elsewhere (types.h) */

struct s_141807260_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct class_4609 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141807260_0) == 32, "");

struct class_142080df8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

// 0x141807260 sub_141807260 (130 bytes)
// likely: the result (heuristic)
void *sub_141807260(struct s_141807260_0 *a1, struct s_141807590_1 *a2, struct s_141807590_2 *a3)
{
    struct class_142080df8 *v1;
    uint64_t local_28;

    local_28 = 0xfffffffffffffffe;
    if (a1->f0x18_64 == 0) {
        sub_141807db0(a1);
    }
    v1 = (struct class_142080df8 *)a1->f0x18_64;
    a1->f0x18_64 = (uint64_t)v1->vt;
    if (v1 != NULL) {
        class_142080c78__ctor((struct class_142080c78 *)v1, a2, a3, 5);
        v1->vt = (void *)&g_142080df8;
        v1->f0x10_64 = (uint64_t)&g_142080e10;
    }
    return (void *)v1;
}
