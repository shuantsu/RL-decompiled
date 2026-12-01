/* sub_141370860 @ 0x141370860
 * 150 bytes, 6 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14137087a sub_141370f60
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141370860(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141370860_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141370860_32 * */
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* struct s_141370860_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141370860_0) == 48, "");

struct s_141370860_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141370860_33 * */
    uint64_t f0x8_64; /* struct s_141370860_32 * */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141370860_32) == 32, "");

struct s_141370860_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141370860_33) == 16, "");

// 0x141370860 sub_141370860 (150 bytes)
// likely: the result (heuristic)
void *sub_141370860(struct s_141370860_0 *a1, uint64_t a2)
{
    struct s_141370860_32 *v1;
    void *v2;
    uint64_t v3;

    if (a1->f0x28_64 == (uint64_t)a1 + 32) {
        if ((uint8_t)sub_141370f60(a1) == 0) {
            return NULL;
        }
    }
    v1 = (struct s_141370860_32 *)a1->f0x28_64;
    v2 = (void *)v1->f0x18_64;
    v3 = *(uint64_u *)v2;
    v1->f0x10_32 = v1->f0x10_32 + 1;
    v1->f0x18_64 = v3;
    if (*(uint64_u *)v2 == 0) {
        *(uint64_u *)(v1->f0x0_64 + 8) = v1->f0x8_64;
        *(uint64_u *)v1->f0x8_64 = v1->f0x0_64;
        v1->f0x0_64 = 0xffffffffffffffff;
        v1->f0x8_64 = 0xffffffffffffffff;
        v1->f0x0_64 = a1->f0x10_64;
        v1->f0x8_64 = (uint64_t)&a1->f0x10_64;
        *(ptr_u *)(a1->f0x10_64 + 8) = v1;
        a1->f0x10_64 = (uint64_t)v1;
    }
    *(uint64_u *)v2 = a2;
    return v2;
}
