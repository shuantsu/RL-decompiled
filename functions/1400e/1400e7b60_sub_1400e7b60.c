/* sub_1400e7b60 @ 0x1400e7b60
 * 268 bytes, 12 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of class_142002550::vf16; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x1400e7c4d free (import)
 * structure: 7 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400e7b60(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400e7b60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400e7b60_1) == 296, "");

// 0x1400e7b60 sub_1400e7b60 (268 bytes)
// likely: that there is no result (heuristic)
void sub_1400e7b60(uint64_t a1, struct s_1400e7b60_1 *a2)
{
    uint64_t v1, v3, v4, v5, v8, v9, v10, v11;
    void *v2, *v6, *v7, *v12;

    v1 = a2->f0x120_64;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2 + 128 + (v1 << 5) + 32;
    do {
        v3 = *(uint64_u *)(v2 - 24);
        v4 = *(uint64_u *)(v2 - 16);
        v5 = v3 < v4 ? v3 : v4;
        v6 = *(ptr_u *)(v2 - 8);
        v2 = v2 - 32;
        if (v5 == 0) goto continue_b10;
        v7 = v6 + (v5 << 3);
        v8 = v5 & 7;
        if (v8 == 0) {
            v9 = v5;
        } else {
            v10 = 0;
            do {
                v7 = v7 - 8;
                *(uint64_u *)v7 = 0;
                v10 = v10 + 1;
            } while (v8 != v10);
            v9 = v5 - v10;
        }
        if (v5 - 1 < 7) goto continue_b10;
        v11 = 0;
        do {
            v12 = v7 + (v11 << 3);
            *(uint64_u *)(v12 - 8) = 0;
            *(uint64_u *)(v12 - 16) = 0;
            *(uint64_u *)(v12 - 24) = 0;
            *(uint64_u *)(v12 - 32) = 0;
            *(uint64_u *)(v12 - 40) = 0;
            *(uint64_u *)(v12 - 48) = 0;
            *(uint64_u *)(v12 - 56) = 0;
            *(uint64_u *)(v12 - 64) = 0;
            v11 = v11 - 8;
        } while (-v9 != v11);
    continue_b10:
        free(v6) /* likely */;
    } while ((uint64_t)v2 != (uint64_t)a2 + 160);
    return;
}
