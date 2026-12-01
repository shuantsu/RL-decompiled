/* sub_141573fb0 @ 0x141573fb0
 * 149 bytes, 4 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141573ff3 (indirect)
 *   0x141574004 class_142027860::class_142027860
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142027a88 g_142027a88 stored
 * interface:
 *   signature: i64@rax sub_141573fb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141573fb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141573fb0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141573fb0_0) == 48, "");

struct s_141573fb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141573fb0_33 * */
    uint8_t _pad_0x88[80];
    uint64_t f0xd8_64; /* struct s_1416134c0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141573fb0_32) == 224, "");

struct s_1416134c0_1; /* likely: accessed elsewhere (types.h) */

struct s_141573fb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141573fb0_33) == 64, "");

struct class_142027a88; /* likely: a class, its layout is in types.h; fields used here: f0x48_64, f0x50_64 */

// 0x141573fb0 sub_141573fb0 (149 bytes)
// likely: the result (heuristic)
void *sub_141573fb0(struct s_141573fb0_0 *a1, void *a2, void *a3, uint64_t a4)
{
    struct s_141573fb0_32 *v1;
    struct s_1416134c0_1 *v2;
    void *v3;
    struct class_142027a88 *v4;

    v1 = (struct s_141573fb0_32 *)a1->f0x28_64;
    v2 = (struct s_1416134c0_1 *)v1->f0xd8_64;
    v3 = *(ptr_u *)(v1->f0x80_64 + 56);
    v4 = (struct class_142027a88 *)VCALL(v3, 10)(v3, 88, 0) /* likely */;
    if (v4 == NULL) {
        *(uint64_u *)a2 = 0;
    } else {
        class_142027860__ctor((struct class_142027860 *)v4, v2);
        v4->f0x48_64 = a4;
        v4->vt = (void *)&g_142027a88;
        v4->f0x50_64 = (uint64_t)a3;
        *(ptr_u *)a2 = v4;
    }
    return a2;
}
