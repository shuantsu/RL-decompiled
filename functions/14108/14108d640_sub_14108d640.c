/* sub_14108d640 @ 0x14108d640
 * 62 bytes, 9 blocks, 21 instructions; found by TailTarget (Medium confidence); state ok
 * tail calls:
 *   sub_14108d5b0
 *   sub_14108d5b0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14108d640(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14108d640_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_14108d640_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108d640_0) == 64, "");

struct s_14108d640_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14108d640_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108d640_32) == 16, "");

// 0x14108d640 sub_14108d640 (62 bytes)
// likely: that there is no result (heuristic)
void sub_14108d640(struct s_14108d640_0 *a1, void *a2)
{
    struct s_14108d640_32 *v1, *v2, *v3, *v4;
    uint64_t v5;

    v1 = (struct s_14108d640_32 *)a1->f0x38_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1;
    v3 = NULL;
    while (v2 != a2) {
        v4 = (struct s_14108d640_32 *)v2->f0x8_64;
        if (v4 == NULL) {
            return;
        }
        v3 = v2;
        v2 = v4;
    }
    v5 = v2->f0x8_64;
    if (v2 != v1) {
        v3->f0x8_64 = v5;
        sub_14108d5b0(a1); return;
    }
    a1->f0x38_64 = v5;
    sub_14108d5b0(a1); return;
}
