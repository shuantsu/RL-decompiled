/* sub_14161ff70 @ 0x14161ff70
 * 113 bytes, 4 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14161ffa2 (indirect)
 *   0x14161ffb6 class_142053390::class_142053390
 *   0x14161ffc7 sub_141384a50
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14161ff70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14161ff70_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14161ff70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14161ff70_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161ff70_0) == 24, "");

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

struct s_141613670_1; /* likely: accessed elsewhere (types.h) */

struct s_14161ff70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161ff70_32) == 72, "");

struct class_142053390; /* likely: a class, its layout is in types.h */

// 0x14161ff70 sub_14161ff70 (113 bytes)
// likely: that there is no result (heuristic)
void sub_14161ff70(struct s_14161ff70_0 *a1, struct s_141613670_1 *a2, struct s_14157ac90_1 *a3, uint32_t a4)
{
    void *v1;
    struct class_142053390 *v2;
    struct class_142053390 *v3;

    v1 = *(ptr_u *)(a1->f0x10_64 + 64);
    v2 = (struct class_142053390 *)VCALL(v1, 10)(v1, 96, 0) /* likely */;
    if (v2 != NULL) {
        v3 = (struct class_142053390 *)class_142053390__ctor(v2, a2, a3, a4);
        if (v3 != NULL) {
            sub_141384a50(a1->f0x10_64, v3);
        }
    }
    return;
}
