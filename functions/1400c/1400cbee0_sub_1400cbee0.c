/* sub_1400cbee0 @ 0x1400cbee0
 * 243 bytes, 11 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_1400cbb60; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x1400cbfa6 free (import)
 *   0x1400cbfc0 (indirect)
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400cbee0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm2, xmm3, xmm6}; writes {rax, xmm0, xmm6, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400cbee0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1400cbee0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400cbee0_1) == 104, "");

struct s_1400cbee0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[56];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400cbee0_32) == 112, "");

// 0x1400cbee0 sub_1400cbee0 (243 bytes)
// likely: that there is no result (heuristic)
void sub_1400cbee0(uint64_t a1, struct s_1400cbee0_1 *a2)
{
    uint128_t xmm6; // = xmm6 at entry
    struct s_1400cbee0_32 *v1;
    uint64_t v2, v3, v4, v5, v7, v8, v9, v10;
    void *v6, *v11, *v12;

    *(uint128_u *)((void *)a2 + 112) = xmm6;
    v1 = (struct s_1400cbee0_32 *)a2->f0x60_64;
    *(uint64_u *)v1 = 0x141c3c118;
    *(uint64_u *)((void *)v1 + 8) = 0x141c3c300;
    v2 = v1->f0x58_64;
    v3 = v1->f0x60_64;
    v4 = v2 < v3 ? v2 : v3;
    v5 = v1->f0x68_64;
    if (v4 != 0) {
        v6 = (void *)(v5 + v4);
        v7 = v4 & 7;
        if (v7 == 0) {
            v8 = v4;
        } else {
            v9 = 0;
            do {
                v6 = v6 - 1;
                *(uint8_t *)v6 = 0;
                v9 = v9 + 1;
            } while (v7 != v9);
            v8 = v4 - v9;
        }
        if (v4 - 1 >= 7) {
            v10 = 0;
            do {
                v11 = v6 + v10;
                *(uint8_t *)(v11 - 1) = 0;
                *(uint8_t *)(v11 - 2) = 0;
                *(uint8_t *)(v11 - 3) = 0;
                *(uint8_t *)(v11 - 4) = 0;
                *(uint8_t *)(v11 - 5) = 0;
                *(uint8_t *)(v11 - 6) = 0;
                *(uint8_t *)(v11 - 7) = 0;
                *(uint8_t *)(v11 - 8) = 0;
                v10 = v10 - 8;
            } while (-v8 != v10);
        }
    }
    free(v5, u128(0x141c3c300, 0x141c3c118)) /* likely */;
    v12 = *(ptr_u *)(a2->f0x60_64 + 24);
    if (v12 != NULL) {
        VCALL(v12, 0)(v12, 1) /* likely */;
    }
    return;
}
