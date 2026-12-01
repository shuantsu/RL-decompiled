/* sub_141609dd0 @ 0x141609dd0
 * 183 bytes, 16 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141609e06 sub_141543270
 *   0x141609e38 sub_141543270
 *   0x141609e75 sub_141543270
 * tail calls:
 *   sub_141609e90
 *   sub_141609e90
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141609dd0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14204f5f0; /* likely: a class, its layout is in types.h; fields used here: f0x80_64, f0x88_64, f0x98_64 */

struct s_141609dd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141609dd0_32) == 36, "");

struct s_141609dd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141609dd0_33) == 36, "");

struct s_141609dd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141609dd0_34) == 36, "");

// 0x141609dd0 sub_141609dd0 (183 bytes)
// likely: that there is no result (heuristic)
void sub_141609dd0(struct class_14204f5f0 *a1)
{
    struct s_141609dd0_32 *v1;
    uint32_t v2, v4, v6;
    struct s_141609dd0_33 *v3;
    struct s_141609dd0_34 *v5;

    v1 = (struct s_141609dd0_32 *)a1->f0x98_64;
    if (v1 != NULL) {
        if (((uint8_t)(uint64_t)v1 & 1) == 0) {
            v2 = v1->f0x20_32;
            if ((v2 & 0x3fffff) != 0) {
                v1->f0x20_32 = v2 - 1;
                sub_141543270(v1);
            }
        } else {
            a1->f0x98_64 = (uint64_t)v1 - 1;
        }
    }
    v3 = (struct s_141609dd0_33 *)a1->f0x88_64;
    if (v3 != NULL) {
        if (((uint8_t)(uint64_t)v3 & 1) == 0) {
            v4 = v3->f0x20_32;
            if ((v4 & 0x3fffff) != 0) {
                v3->f0x20_32 = v4 - 1;
                sub_141543270(v3);
            }
        } else {
            a1->f0x88_64 = (uint64_t)v3 - 1;
        }
    }
    v5 = (struct s_141609dd0_34 *)a1->f0x80_64;
    if (v5 == NULL) {
        sub_141609e90(a1); return;
    }
    if (((uint8_t)(uint64_t)v5 & 1) != 0) {
        a1->f0x80_64 = (uint64_t)v5 - 1;
        sub_141609e90(a1); return;
    }
    v6 = v5->f0x20_32;
    if ((v6 & 0x3fffff) != 0) {
        v5->f0x20_32 = v6 - 1;
        sub_141543270(v5);
    }
    sub_141609e90(a1); return;
}
