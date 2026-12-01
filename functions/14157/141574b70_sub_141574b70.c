/* sub_141574b70 @ 0x141574b70
 * 131 bytes, 3 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141574b9e (indirect)
 *   0x141574bbe class_1420296e8::class_1420296e8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141574b70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14154b240_1 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_141574b70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141574b70_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141574b70_0) == 136, "");

struct s_1416134c0_1; /* likely: accessed elsewhere (types.h) */

struct s_141574b70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141574b70_32) == 64, "");

struct class_1420296e8; /* likely: a class, its layout is in types.h */

// 0x141574b70 sub_141574b70 (131 bytes)
// likely: the result (heuristic)
void *sub_141574b70(struct s_141574b70_0 *a1, void *a2, struct s_1416134c0_1 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v3;
    uint64_t v2;
    struct class_1420296e8 *v4;

    v1 = (void *)a5;
    v2 = a6;
    v3 = *(ptr_u *)(a1->f0x80_64 + 56);
    v4 = (struct class_1420296e8 *)VCALL(v3, 10)(v3, 160, 0) /* likely */;
    if (v4 == NULL) {
        *(uint64_u *)a2 = 0;
        return a2;
    }
    *(uint64_u *)a2 = class_1420296e8__ctor(v4, a3, a4, v1, v2);
    return a2;
}
