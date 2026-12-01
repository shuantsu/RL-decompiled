/* sub_141646a60 @ 0x141646a60
 * 148 bytes, 4 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141646aa0 (indirect)
 *   0x141646acb class_142027df0::class_142027df0 (2)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_141646a60(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141570df0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141646a60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14154cd30_1 * */
    uint8_t _pad_0x88[104];
    uint64_t f0xf0_64; /* struct s_14135f680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141646a60_0) == 248, "");

struct class_142027df0; /* likely: a class, its layout is in types.h */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14154cd30_1; /* likely: accessed elsewhere (types.h) */

// 0x141646a60 sub_141646a60 (148 bytes)
// likely: the result (heuristic)
void *sub_141646a60(struct s_141646a60_0 *a1, void *a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    void *v1;
    struct class_142027df0 *v2;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = 328;
    v1 = *(ptr_u *)&g_14251f348;
    v2 = (struct class_142027df0 *)VCALL(v1, 14)(v1, a1, 104, &shadow_1) /* likely */;
    if (v2 == NULL) {
        *(uint64_u *)a2 = 0;
    } else {
        *(uint64_u *)a2 = class_142027df0__ctor_2(v2, a1->f0x80_64, a1->f0xf0_64, a3, a4, a5);
    }
    return a2;
}
