/* sub_141574d80 @ 0x141574d80
 * 133 bytes, 4 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141574dc0 (indirect)
 *   0x141574ddc class_142027710::class_142027710
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_141574d80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420251b0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct s_14154b470_3; /* likely: accessed elsewhere (types.h) */

struct s_14154b470_1; /* likely: accessed elsewhere (types.h) */

struct class_142027710; /* likely: a class, its layout is in types.h */

struct s_141574d80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14154b470_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141574d80_32) == 136, "");

struct s_14154b470_2; /* likely: accessed elsewhere (types.h) */

// 0x141574d80 sub_141574d80 (133 bytes)
// likely: the result (heuristic)
void *sub_141574d80(struct class_1420251b0 *a1, void *a2, struct s_14154b470_1 *a3, struct s_14154b470_3 *a4)
{
    void *v1;
    struct class_142027710 *v2;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = 328;
    v1 = *(ptr_u *)&g_14251f348;
    v2 = (struct class_142027710 *)VCALL(v1, 14)(v1, a1, 240, &shadow_1) /* likely */;
    if (v2 == NULL) {
        *(uint64_u *)a2 = 0;
    } else {
        *(uint64_u *)a2 = class_142027710__ctor(v2, a3, *(uint64_u *)(a1->f0x28_64 + 128), a4);
    }
    return a2;
}
