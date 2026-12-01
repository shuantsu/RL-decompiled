/* sub_141543150 @ 0x141543150
 * 105 bytes, 5 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415431a0 sub_141543360
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141543150(i64 a0@rcx)  [parameters at least these (a tail call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141543150_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_141543150_33 * */
    uint64_t f0x18_64; /* struct s_141543150_32 * */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141543150_0) == 36, "");

struct s_141543150_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141543150_32) == 24, "");

struct s_141543150_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141543150_33) == 32, "");

// 0x141543150 sub_141543150 (105 bytes)
// likely: the result (heuristic)
uint64_t sub_141543150(struct s_141543150_0 *a1)
{
    uint32_t v1;

    a1->f0x20_32 = a1->f0x20_32 & 0x8fffffff;
    v1 = a1->f0x20_32;
    if (((uint8_t)(v1 >> 24) & 1) == 0) {
        if ((uint8_t)(v1 >> 31) != 0) {
            sub_141543360(a1->f0x8_64 & 0xfffffffffffffffc, a1);
        }
    } else {
        *(uint64_u *)(a1->f0x18_64 + 16) = a1->f0x10_64;
        *(uint64_u *)(a1->f0x10_64 + 24) = a1->f0x18_64;
        a1->f0x20_32 = a1->f0x20_32 & 0xfeffffff;
    }
    return VCALL(a1, 1)(a1, 1) /* likely */;
}
