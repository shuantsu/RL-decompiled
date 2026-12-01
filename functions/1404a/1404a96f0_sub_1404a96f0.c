/* sub_1404a96f0 @ 0x1404a96f0
 * 55 bytes, 5 blocks, 17 instructions; found by TailTarget (Low confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1404a96f0(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404a96f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1404a96f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a96f0_32) == 16, "");

struct s_1404a96f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a96f0_33) == 8, "");

// 0x1404a96f0 sub_1404a96f0 (55 bytes)
// likely: that there is no result (heuristic)
void sub_1404a96f0(void *a1)
{
    struct s_1404a96f0_32 *v1;
    void *v2, *v3;
    uint32_t v4;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        v2 = (void *)v1 + ((int64_t)*(int32_u *)(v1->f0x8_64 + 4) + 8);
        v3 = v2 + 8;
        v4 = *(uint32_u *)v3;
        *(uint32_u *)v3 = v4 - 1;
        if (v4 == 1 && v2 != NULL) {
            VCALL(v2, 0)(v2, 1) /* likely */; return;
        }
    }
    return;
}
