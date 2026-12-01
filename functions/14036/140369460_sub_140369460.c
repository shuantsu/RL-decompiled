/* sub_140369460 @ 0x140369460
 * 195 bytes, 9 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403694c2 (indirect)
 *   0x1403694d6 sub_140309040
 *   0x1403694f3 sub_1403ab670
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 * interface:
 *   signature: void sub_140369460(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140369460_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_140369460_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140369460_1) == 48, "");

struct s_140369460_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1403ab670_0 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140369460_2) == 16, "");

struct s_140369460_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140369460_33 * */
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140369460_32) == 9, "");

struct s_140369460_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140369460_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140369460_33) == 88, "");

struct s_140369460_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint8_t f0x1e8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140369460_34) == 489, "");

struct s_140369460_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140309040_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140369460_35) == 88, "");

struct s_140309040_0; /* likely: accessed elsewhere (types.h) */

struct s_1403ab670_0; /* likely: accessed elsewhere (types.h) */

// 0x140369460 sub_140369460 (195 bytes)
// likely: that there is no result (heuristic)
void sub_140369460(uint64_t a1, struct s_140369460_1 *a2, struct s_140369460_2 *a3)
{
    struct s_140369460_32 *v1;
    struct s_140369460_33 *v2;
    uint64_t v3;
    struct s_140369460_35 *v4;
    struct s_1403ab670_0 *v5;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_140369460_32 *)a2->f0x28_64;
    v2 = (struct s_140369460_33 *)v1->f0x0_64;
    a2->f0x28_64 = (uint64_t)&v1->f0x8_8;
    if (v2 == NULL || (*(uint8_t *)(v2->f0x50_64 + 488) & 0x20) == 0) {
        v2 = NULL;
    }
    shadow_1 = 0;
    v3 = v1->f0x8_8;
    a2->f0x28_64 = (uint64_t)v1 + 9;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v4 = (struct s_140369460_35 *)shadow_1;
    if (v4 != NULL) {
        if ((uint32_t)sub_140309040(v4->f0x50_64, v2) != 0) {
            v5 = (struct s_1403ab670_0 *)shadow_1;
            a3->f0x0_64 = (uint64_t)v5;
            if (v5 == NULL) {
                a3->f0x8_64 = 0;
            }
            a3->f0x8_64 = sub_1403ab670(v5, v2);
            return;
        }
    }
    a3->f0x0_64 = 0;
    a3->f0x8_64 = 0;
    return;
}
