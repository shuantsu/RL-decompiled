/* sub_141000530 @ 0x141000530
 * 57 bytes, 5 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141000550 sub_140fa0810
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141000530(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141000530_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141000530_32 * */
    uint64_t f0x10_64; /* struct s_141000530_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141000530_0) == 24, "");

struct s_141000530_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141000530_32) == 58, "");

struct s_141000530_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141000530_33) == 220, "");

// 0x141000530 sub_141000530 (57 bytes)
// likely: the result (heuristic)
int32_t sub_141000530(struct s_141000530_0 *a1)
{
    struct s_141000530_32 *v1;
    struct s_141000530_33 *v2;

    v1 = (struct s_141000530_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_141000530_33 *)a1->f0x10_64;
    if (v2 == NULL) {
        v2 = (struct s_141000530_33 *)sub_140fa0810();
    }
    return v1->f0x38_16 * v2->f0xd8_32;
}
