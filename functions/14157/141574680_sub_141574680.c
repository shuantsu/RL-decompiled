/* sub_141574680 @ 0x141574680
 * 155 bytes, 6 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415746b2 (indirect)
 *   0x1415746c3 class_142027670::class_142027670 (2)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142029220 g_142029220 stored
 * interface:
 *   signature: i64@rax sub_141574680(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14154b240_1 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_141574680_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141574680_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141574680_0) == 136, "");

struct s_1416134c0_1; /* likely: accessed elsewhere (types.h) */

struct s_141574680_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141574680_32) == 64, "");

struct class_142029220; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x48_64 */

struct s_141574680_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141574680_33) == 28, "");

struct s_141574680_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141574680_34) == 36, "");

// 0x141574680 sub_141574680 (155 bytes)
// likely: the result (heuristic)
void *sub_141574680(struct s_141574680_0 *a1, void *a2, struct s_1416134c0_1 *a3, void *a4, uint64_t a5)
{
    struct s_141574680_34 *v1;
    void *v2;
    struct class_142029220 *v3;
    struct s_141574680_33 *v4;

    v1 = (struct s_141574680_34 *)a5;
    v2 = *(ptr_u *)(a1->f0x80_64 + 56);
    v3 = (struct class_142029220 *)VCALL(v2, 10)(v2, 80, 0) /* likely */;
    if (v3 == NULL) {
        *(uint64_u *)a2 = 0;
    } else {
        class_142027670__ctor_2((struct class_142027670 *)v3, a3);
        v3->vt = (void *)&g_142029220;
        v4 = *(ptr_u *)a4;
        v3->f0x40_64 = (uint64_t)v4;
        v4->f0x18_32 = v4->f0x18_32 + 1;
        v3->f0x48_64 = (uint64_t)v1;
        if (v1 != NULL) {
            v1->f0x20_32 = (v1->f0x20_32 + 1) & 0x8fbfffff;
        }
        *(ptr_u *)a2 = v3;
    }
    return a2;
}
