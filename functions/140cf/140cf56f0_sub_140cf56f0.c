/* sub_140cf56f0 @ 0x140cf56f0
 * 53 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cf5706 sub_140ce89b0
 * tail calls:
 *   sub_140cef2d0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140cf56f0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cf56f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140cf56f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140cef3a0_1 * */
    uint8_t _pad_0x68[290];
    uint8_t f0x18a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf56f0_0) == 395, "");

struct s_140cef2d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140cef3a0_1; /* likely: accessed elsewhere (types.h) */

// 0x140cf56f0 sub_140cf56f0 (53 bytes)
void sub_140cf56f0(struct s_140cf56f0_0 *a1, uint8_t a2)
{
    uint64_t v1;
    struct s_140cef2d0_0 *v2;

    v1 = a1->f0x60_64;
    a1->f0x18a_8 = a2;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_140cef2d0_0 *)sub_140ce89b0();
    sub_140cef2d0(v2, a1->f0x60_64, 2); return;
}
