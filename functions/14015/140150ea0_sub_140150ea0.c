/* sub_140150ea0 @ 0x140150ea0
 * 307 bytes, 12 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_140150d20; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x140150fa1 free (import)
 *   0x140150fa9 class_142002818::~class_142002818
 * structure: 7 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 * interface:
 *   signature: void sub_140150ea0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140150ea0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint8_t _pad_0x78[8];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140150ea0_32) == 152, "");

// 0x140150ea0 sub_140150ea0 (307 bytes)
// likely: that there is no result (heuristic)
void sub_140150ea0(uint64_t a1, void *a2)
{
    void *v1, *v3, *v7, *v11;
    struct s_140150ea0_32 *v2;
    uint64_t v4, v5, v6, v8, v9, v10;

    v1 = *(ptr_u *)(a2 + 32);
    if (*(uint64_u *)(a2 + 64) == 0) {
        *(uint64_u *)(a2 + 56) = *(uint64_u *)(a2 + 48);
        return;
    }
    v2 = *(ptr_u *)(a2 + 88);
    v3 = a2;
    do {
        v2->f0x70_64 = (uint64_t)&g_141fff7e0;
        v4 = v2->f0x80_64;
        v5 = v2->f0x88_64;
        v6 = v4 < v5 ? v4 : v5;
        v7 = (void *)v2->f0x90_64;
        if (v6 == 0) goto continue_b10;
        v3 = v7 + (v6 << 3);
        v5 = v6 - 1;
        v8 = v6 & 7;
        if (v8 != 0) {
            v9 = 0;
            do {
                v3 = v3 - 8;
                *(uint64_u *)v3 = 0;
                v9 = v9 + 1;
            } while (v8 != v9);
            v6 = v6 - v9;
        }
        if (v5 < 7) goto continue_b10;
        v10 = 0;
        do {
            v11 = v3 + (v10 << 3);
            *(uint64_u *)(v11 - 8) = 0;
            *(uint64_u *)(v11 - 16) = 0;
            *(uint64_u *)(v11 - 24) = 0;
            *(uint64_u *)(v11 - 32) = 0;
            *(uint64_u *)(v11 - 40) = 0;
            *(uint64_u *)(v11 - 48) = 0;
            *(uint64_u *)(v11 - 56) = 0;
            *(uint64_u *)(v11 - 64) = 0;
            v10 = v10 - 8;
        } while (-v6 != v10);
    continue_b10:
        free(v7, v3, v5) /* likely */;
        class_142002818__dtor((struct class_142002818 *)v2, __noarg, __noarg, __noarg) /* likely */;
        v2 = (void *)v2 + 160;
        v3 = (void *)__clobbered_rdx;
    } while (v1 != v2);
    *(uint64_u *)(a2 + 56) = *(uint64_u *)(a2 + 48);
    return;
}
