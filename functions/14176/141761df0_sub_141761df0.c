/* sub_141761df0 @ 0x141761df0
 * 166 bytes, 9 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141761e05 sub_141761cf0
 *   0x141761e37 fwrite (import)
 *   0x141761e67 fwrite (import)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141761df0(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141761df0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141761df0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141761df0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141761df0_0) == 16, "");

struct s_141761df0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141761df0_32) == 24, "");

// 0x141761df0 sub_141761df0 (166 bytes)
// likely: the result; parameter a2 (heuristic)
int8_t sub_141761df0(struct s_141761df0_0 *a1, uint64_t a2)
{
    struct s_141761df0_32 *v1;
    void *v2;
    uint32_t v3, v4;

    sub_141761cf0(a1);
    v1 = (struct s_141761df0_32 *)a1->f0x8_64;
    v2 = (void *)v1 + 16;
    while (v1->f0x10_64 != 0) {
        v3 = v1->f0x8_32;
        if (v3 != 0) {
            if (fwrite(v1->f0x0_64, 1, v3, a2) /* likely */ != v3) {
                return 0;
            }
        }
        v1 = *(ptr_u *)v2;
        v2 = (void *)v1 + 16;
    }
    v4 = v1->f0x8_32;
    if (v4 != 0) {
        if (fwrite(v1->f0x0_64, 1, v4, a2) /* likely */ != v4) {
            return 0;
        }
    }
    return 1;
}
