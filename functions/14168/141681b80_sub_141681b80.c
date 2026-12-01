/* sub_141681b80 @ 0x141681b80
 * 183 bytes, 10 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141681bee sub_1413c5580
 *   0x141681c1b memmove (import)
 * tail calls:
 *   sub_1415f74c0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141681b80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14138d9d0_0 (likely: the first parameter of 28 functions, structs.tsv)
 */
struct s_141681b80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141681b80_0) == 32, "");

struct s_141681b80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141681b80_32) == 28, "");

// 0x141681b80 sub_141681b80 (183 bytes)
// likely: that there is no result (heuristic)
void sub_141681b80(struct s_141681b80_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v3, v6;
    void *v2;
    struct s_141681b80_32 *v4;
    uint32_t v5;

    if (a1->f0x8_64 == a3) {
        sub_1415f74c0(a1, a1->f0x18_64, 0); return;
    }
    v1 = (a2 + a3) << 3;
    v2 = (void *)(a1->f0x0_64 - 8 + v1);
    v3 = a3;
    while (v3 != 0) {
        v4 = *(ptr_u *)v2;
        if (v4 == NULL) goto continue_b7;
        v5 = v4->f0x18_32;
        v4->f0x18_32 = v5 - 1;
        if (v5 == 1) {
            sub_1413c5580(v4);
        }
    continue_b7:
        v2 = v2 - 8;
        v3 = v3 - 1;
    }
    v6 = a1->f0x0_64;
    memmove(v6 + (a2 << 3), v6 + v1, (a1->f0x8_64 - a2 - a3) << 3) /* likely */;
    a1->f0x8_64 = a1->f0x8_64 - a3;
    return;
}
