/* sub_1416765d0 @ 0x1416765d0
 * 119 bytes, 9 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14167661b sub_14138d9d0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1416765d0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416765d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1416765d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416765d0_0) == 16, "");

struct s_1416765d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416765d0_32) == 32, "");

// 0x1416765d0 sub_1416765d0 (119 bytes)
// likely: that there is no result (heuristic)
void sub_1416765d0(struct s_1416765d0_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_1416765d0_32 *v1;
    void *v2, *v7;
    uint64_t v3, v4, v5, v6;

    v1 = (struct s_1416765d0_32 *)a1->f0x8_64;
    v2 = (void *)v1->f0x18_64;
    v3 = v1->f0x8_64 + 1;
    if (v3 >= v1->f0x8_64) {
        if (v3 > v1->f0x10_64) {
            v4 = (v3 >> 2) + v3;
            sub_14138d9d0(v1, v2, v4);
        }
    } else if (v3 < v1->f0x10_64 >> 1) {
        v5 = v3;
        sub_14138d9d0(v1, v2, v5);
    }
    v6 = v1->f0x0_64 - 8;
    v1->f0x8_64 = v3;
    v7 = (void *)(v6 + (v3 << 3));
    if (v7 != NULL) {
        *(uint64_u *)v7 = a3;
    }
    return;
}
