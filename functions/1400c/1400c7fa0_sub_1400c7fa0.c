/* sub_1400c7fa0 @ 0x1400c7fa0
 * 248 bytes, 13 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_1400c7ed0; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x1400c7fc8 (indirect)
 *   0x1400c8073 free (import)
 *   0x1400c808d (indirect)
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400c7fa0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400c7fa0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_1400c7fa0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c7fa0_1) == 56, "");

struct s_1400c7fa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[56];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint8_t _pad_0x70[32];
    uint64_t f0x90_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c7fa0_32) == 152, "");

// 0x1400c7fa0 sub_1400c7fa0 (248 bytes)
// likely: that there is no result (heuristic)
void sub_1400c7fa0(uint64_t a1, struct s_1400c7fa0_1 *a2)
{
    void *v1, *v7, *v11, *v12;
    struct s_1400c7fa0_32 *v2;
    uint64_t v3, v4, v5, v6, v8, v9, v10;

    v1 = *(ptr_u *)(a2->f0x30_64 + 144);
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1) /* likely */;
    }
    v2 = (struct s_1400c7fa0_32 *)a2->f0x30_64;
    *(uint64_u *)v2 = 0x141c3c118;
    *(uint64_u *)((void *)v2 + 8) = 0x141c3c300;
    v3 = v2->f0x58_64;
    v4 = v2->f0x60_64;
    v5 = v3 < v4 ? v3 : v4;
    v6 = v2->f0x68_64;
    if (v5 != 0) {
        v7 = (void *)(v6 + v5);
        v4 = v5 - 1;
        v8 = v5 & 7;
        if (v8 != 0) {
            v9 = 0;
            do {
                v7 = v7 - 1;
                *(uint8_t *)v7 = 0;
                v9 = v9 + 1;
            } while (v8 != v9);
            v5 = v5 - v9;
        }
        if (v4 >= 7) {
            v5 = -v5;
            v10 = 0;
            do {
                v11 = v7 + v10;
                *(uint8_t *)(v11 - 1) = 0;
                *(uint8_t *)(v11 - 2) = 0;
                *(uint8_t *)(v11 - 3) = 0;
                *(uint8_t *)(v11 - 4) = 0;
                *(uint8_t *)(v11 - 5) = 0;
                *(uint8_t *)(v11 - 6) = 0;
                *(uint8_t *)(v11 - 7) = 0;
                *(uint8_t *)(v11 - 8) = 0;
                v10 = v10 - 8;
            } while (v5 != v10);
        }
    }
    free(v6, u128(0x141c3c300, 0x141c3c118), v4, v5) /* likely */;
    v12 = *(ptr_u *)(a2->f0x30_64 + 24);
    if (v12 != NULL) {
        VCALL(v12, 0)(v12, 1) /* likely */;
    }
    return;
}
