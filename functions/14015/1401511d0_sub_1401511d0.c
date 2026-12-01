/* sub_1401511d0 @ 0x1401511d0
 * 276 bytes, 11 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_140151030; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x1401512ba free (import)
 *   0x1401512c2 class_142002818::~class_142002818
 * structure: 7 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 * interface:
 *   signature: void sub_1401511d0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1401511d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1401511d0_32 * */
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401511d0_1) == 48, "");

struct s_1401511d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint8_t _pad_0x78[8];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401511d0_32) == 152, "");

// 0x1401511d0 sub_1401511d0 (276 bytes)
// likely: that there is no result (heuristic)
void sub_1401511d0(uint64_t a1, struct s_1401511d0_1 *a2)
{
    struct s_1401511d0_32 *v1;
    void *v2, *v6, *v7;
    uint64_t v3, v4, v5, v8, v9;

    v1 = (struct s_1401511d0_32 *)a2->f0x20_64;
    v2 = (void *)a2->f0x28_64;
    if (v2 == v1) {
        return;
    }
    do {
        v1->f0x70_64 = (uint64_t)&g_141fff7e0;
        v3 = v1->f0x80_64;
        v4 = v1->f0x88_64;
        v5 = v3 < v4 ? v3 : v4;
        v6 = (void *)v1->f0x90_64;
        if (v5 == 0) goto continue_b9;
        v7 = v6 + (v5 << 3);
        v8 = v5 & 7;
        v9 = v5;
        while (v8 != 0) {
            v9 = v9 - 1;
            v7 = v7 - 8;
            *(uint64_u *)v7 = 0;
            v8 = v8 - 1;
        }
        if (v5 - 1 < 7) goto continue_b9;
        do {
            *(uint64_u *)(v7 - 8) = 0;
            *(uint64_u *)(v7 - 16) = 0;
            *(uint64_u *)(v7 - 24) = 0;
            *(uint64_u *)(v7 - 32) = 0;
            *(uint64_u *)(v7 - 40) = 0;
            *(uint64_u *)(v7 - 48) = 0;
            *(uint64_u *)(v7 - 56) = 0;
            v7 = v7 - 64;
            *(uint64_u *)v7 = 0;
            v9 = v9 - 8;
        } while (v9 != 0);
    continue_b9:
        free(v6) /* likely */;
        class_142002818__dtor((struct class_142002818 *)v1, __noarg, __noarg, __noarg) /* likely */;
        v1 = (void *)v1 + 160;
    } while (v1 != v2);
    return;
}
