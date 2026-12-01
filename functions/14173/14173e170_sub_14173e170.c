/* sub_14173e170 @ 0x14173e170
 * 201 bytes, 8 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173e193 sub_1413cc290
 *   0x14173e1a9 (indirect)
 *   0x14173e1bd class_14200cb80::class_14200cb80 (2)
 *   0x14173e1e2 sub_1413792e0
 *   0x14173e202 sub_1413793c0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200cbd0 g_14200cbd0 stored
 * interface:
 *   signature: i64@rax sub_14173e170(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141384c90_1 (likely: the first parameter of 60 functions, structs.tsv)
 */
struct s_1413cc290_0; /* likely: accessed elsewhere (types.h) */

struct s_14173e170_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173e170_32) == 8, "");

struct class_14200cbd0; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x98_64 */

struct s_14173e170_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173e170_33) == 16, "");

struct s_14173e170_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173e170_34) == 16, "");

// 0x14173e170 sub_14173e170 (201 bytes)
// likely: the result (heuristic)
void *sub_14173e170(struct s_1413cc290_0 *a1, void *a2, int32_t a3)
{
    struct s_14173e170_32 *v1;
    void *v2;
    struct class_14200cbd0 *v3;
    struct s_14173e170_33 *v4;
    uint64_t v5, v7;
    struct s_14173e170_34 *v6;

    v1 = (struct s_14173e170_32 *)sub_1413cc290(a1);
    v2 = (void *)v1->f0x0_64;
    v3 = (struct class_14200cbd0 *)VCALL(v2, 10)(v2, 160, 0) /* likely */;
    if (v3 != NULL) {
        class_14200cb80__ctor_2((struct class_14200cb80 *)v3, 2);
        v3->vt = (void *)&g_14200cbd0;
        v3->f0x98_64 = 0;
        v3->f0x90_64 = 0;
    }
    v4 = (struct s_14173e170_33 *)sub_1413792e0(v1, v3);
    v5 = (((int64_t)a3 + 7) << 5) + (uint64_t)a1;
    v6 = *(ptr_u *)v5;
    if (v6 != NULL) {
        v7 = v6->f0x8_64;
        v6->f0x8_64 = v7 - 1;
        if (v7 == 1) {
            sub_1413793c0(v6);
        }
    }
    *(ptr_u *)v5 = v4;
    if (v4 != NULL) {
        v4->f0x8_64 = v4->f0x8_64 + 1;
    }
    *(uint64_u *)a2 = *(uint64_u *)v5;
    return a2;
}
