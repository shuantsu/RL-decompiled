/* sub_14157b000 @ 0x14157b000
 * 159 bytes, 8 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14157b013 sub_141574ae0
 *   0x14157b04a sub_141577d60
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14157b000(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14157b000_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157b000_0) == 104, "");

struct s_14157b000_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157b000_32) == 104, "");

struct s_14157b000_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157b000_33) == 36, "");

// 0x14157b000 sub_14157b000 (159 bytes)
// likely: the result (heuristic)
void *sub_14157b000(struct s_14157b000_0 *a1, void *a2)
{
    uint64_t v1, v2, v4, v5;
    struct s_14157b000_32 *v3;
    struct s_14157b000_33 *v6;

    sub_141574ae0(a1, a2);
    v1 = a1->f0x60_64;
    if (v1 == 0) {
        return a2;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)a2;
        v4 = a1->f0x58_64 + (v2 << 3);
        sub_141577d60((void *)v3 + 88, (void *)v3 + 88, v3->f0x60_64 + 1);
        v5 = v3->f0x58_64 + ((v3->f0x60_64 - 1) << 3);
        if (v5 == 0) goto continue_14157b07c;
        v6 = *(ptr_u *)v4;
        *(ptr_u *)v5 = v6;
        if (v6 != NULL) {
            v6->f0x20_32 = (v6->f0x20_32 + 1) & 0x8fbfffff;
        }
    continue_14157b07c:
        v2 = v2 + 1;
    } while (v2 < v1);
    return a2;
}
