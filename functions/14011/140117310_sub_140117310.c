/* sub_140117310 @ 0x140117310
 * 333 bytes, 9 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_140113bf0; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x140117421 free (import)
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 * interface:
 *   signature: void sub_140117310(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140117310_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[608];
    uint64_t f0x260_64; /* struct class_3644 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140117310_1) == 616, "");

struct class_141fff7e0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64 */

// 0x140117310 sub_140117310 (333 bytes)
// likely: that there is no result (heuristic)
void sub_140117310(uint64_t a1, struct s_140117310_1 *a2)
{
    uint128_t xmm10; // = xmm10 at entry
    uint128_t xmm9; // = xmm9 at entry
    uint128_t xmm8; // = xmm8 at entry
    uint128_t xmm7; // = xmm7 at entry
    uint128_t xmm6; // = xmm6 at entry
    struct class_141fff7e0 *v1;
    uint64_t v2, v3, v4, v7, v8, v9, v10;
    void *v5, *v6, *v11;

    *(uint128_u *)((void *)a2 + 688) = xmm10;
    *(uint128_u *)((void *)a2 + 672) = xmm9;
    *(uint128_u *)((void *)a2 + 656) = xmm8;
    *(uint128_u *)((void *)a2 + 640) = xmm7;
    *(uint128_u *)((void *)a2 + 624) = xmm6;
    v1 = (struct class_141fff7e0 *)a2->f0x260_64;
    v1->vt = (void *)&g_141fff7e0;
    v2 = v1->f0x10_64;
    v3 = v1->f0x18_64;
    v4 = v2 < v3 ? v2 : v3;
    v5 = (void *)v1->f0x20_64;
    if (v4 == 0) {
        free(v5) /* likely */;
        return;
    }
    v6 = v5 + (v4 << 3);
    v7 = v4 & 7;
    if (v7 == 0) {
        v8 = v4;
    } else {
        v9 = 0;
        do {
            v6 = v6 - 8;
            *(uint64_u *)v6 = 0;
            v9 = v9 + 1;
        } while (v7 != v9);
        v8 = v4 - v9;
    }
    if (v4 - 1 >= 7) {
        v10 = 0;
        do {
            v11 = v6 + (v10 << 3);
            *(uint64_u *)(v11 - 8) = 0;
            *(uint64_u *)(v11 - 16) = 0;
            *(uint64_u *)(v11 - 24) = 0;
            *(uint64_u *)(v11 - 32) = 0;
            *(uint64_u *)(v11 - 40) = 0;
            *(uint64_u *)(v11 - 48) = 0;
            *(uint64_u *)(v11 - 56) = 0;
            *(uint64_u *)(v11 - 64) = 0;
            v10 = v10 - 8;
        } while (-v8 != v10);
    }
    free(v5) /* likely */;
    return;
}
