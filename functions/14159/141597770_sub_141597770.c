/* sub_141597770 @ 0x141597770
 * 148 bytes, 11 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141597790 sub_14163d630
 *   0x14159779b sub_141621d70
 *   0x1415977ab class_1420433c8::class_1420433c8
 *   0x1415977e1 sub_141543270
 * tail calls:
 *   sub_1415e36b0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141597770(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141597770_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141597770_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141597770_32 * */
    uint8_t _pad_0x30[64];
    uint64_t f0x70_64; /* struct s_14157ac90_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141597770_0) == 120, "");

struct s_141597770_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14163d630_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141597770_32) == 136, "");

struct s_14163d630_0; /* likely: accessed elsewhere (types.h) */

struct s_1416134c0_1; /* likely: accessed elsewhere (types.h) */

struct class_1420433c8; /* likely: a class, its layout is in types.h */

struct s_141597770_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141597770_33) == 36, "");

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

// 0x141597770 sub_141597770 (148 bytes)
// likely: that there is no result (heuristic)
void sub_141597770(struct s_141597770_0 *a1, void *a2)
{
    struct s_1416134c0_1 *v1;
    struct class_1420433c8 *v2;
    struct s_141597770_33 *v3, *v4;
    uint32_t v5;

    v1 = (struct s_1416134c0_1 *)sub_14163d630(*(uint64_u *)(a1->f0x28_64 + 128));
    v2 = (struct class_1420433c8 *)sub_141621d70(v1);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_141597770_33 *)class_1420433c8__ctor(v2, v1);
    }
    v4 = *(ptr_u *)a2;
    if (v3 == v4) {
        sub_1415e36b0(*(uint64_u *)a2, a1->f0x70_64); return;
    }
    if (v4 == NULL) {
        *(ptr_u *)a2 = v3;
        sub_1415e36b0(*(uint64_u *)a2, a1->f0x70_64); return;
    }
    if (((uint8_t)(uint64_t)v4 & 1) == 0) {
        v5 = v4->f0x20_32;
        if ((v5 & 0x3fffff) != 0) {
            v4->f0x20_32 = v5 - 1;
            sub_141543270(v4);
        }
    } else {
        *(ptr_u *)a2 = (void *)v4 - 1;
    }
    *(ptr_u *)a2 = v3;
    sub_1415e36b0(*(uint64_u *)a2, a1->f0x70_64); return;
}
