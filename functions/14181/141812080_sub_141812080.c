/* sub_141812080 @ 0x141812080
 * 47 bytes, 7 blocks, 16 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141812080(i64 a0@rcx, i64 a1@rdx)  [parameters likely, at least these (a tail call may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141812080_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141812080_0) == 16, "");

struct s_141812080_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141812080_32 * */
    uint64_t f0x8_64; /* struct s_141812080_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141812080_1) == 16, "");

struct s_141812080_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141812080_32) == 120, "");

struct s_141812080_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141812080_33) == 120, "");

// 0x141812080 sub_141812080 (47 bytes)
// likely: that there is no result (heuristic)
void sub_141812080(struct s_141812080_0 *a1, struct s_141812080_1 *a2)
{
    uint64_t r8; // = r8 at entry
    void *v1;
    struct s_141812080_32 *v2;
    struct s_141812080_33 *v3;

    v1 = (void *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141812080_32 *)a2->f0x0_64;
    v3 = (struct s_141812080_33 *)a2->f0x8_64;
    if (v2 != NULL && v3 != NULL) {
        if (v2->f0x70_64 == 0 || v3->f0x70_64 == 0) {
            VCALL(v1, 0)(v1, a2, r8, v2) /* likely */; return;
        }
    }
    return;
}
