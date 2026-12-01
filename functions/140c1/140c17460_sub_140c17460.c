/* sub_140c17460 @ 0x140c17460
 * 68 bytes, 5 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c17476 sub_140c40370
 *   0x140c1748f (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140c17460(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e15aa0; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x150_64 */

struct s_140c17460_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint8_t f0xb8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c17460_32) == 185, "");

struct class_141e14e00; /* likely: a class, its layout is in types.h */

// 0x140c17460 sub_140c17460 (68 bytes)
// likely: the result (heuristic)
int32_t sub_140c17460(struct class_141e15aa0 *a1)
{
    struct class_141e14e00 *v1;

    if ((*(uint8_t *)(a1->f0x68_64 + 184) & 1) != 0) {
        sub_140c40370(a1);
    }
    v1 = (struct class_141e14e00 *)a1->f0x150_64;
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1) /* likely */;
    }
    a1->f0x150_64 = 0;
    a1->f0x68_64 = 0;
    return 0;
}
