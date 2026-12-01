/* sub_141094f30 @ 0x141094f30
 * 68 bytes, 1 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141094f47 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141094f30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141094f30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_3547 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141094f30_1) == 16, "");

struct class_141f22348; /* likely: a class, its layout is in types.h */

// 0x141094f30 sub_141094f30 (68 bytes)
// likely: the result (heuristic)
int8_t sub_141094f30(void *a1, struct s_141094f30_1 *a2)
{
    struct class_141f22348 *v1;
    bool v2;
    uint128_t v3;

    v1 = (struct class_141f22348 *)a2->f0x8_64;
    v2 = (uint8_t)v1->vt->vf30__purecall(v1) /* likely */ == 0;
    *(uint8_t *)(a1 + 297) = v2;
    v3 = *(uint128_u *)a2;
    *(uint8_t *)(a1 + 298) = 0;
    *(uint128_u *)(a1 + 264) = v3;
    return v2;
}
