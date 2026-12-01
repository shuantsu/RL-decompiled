/* sub_141810640 @ 0x141810640
 * 147 bytes, 6 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418106a1 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141810640(i64 a0@rcx, i32 a1@rdx (likely), i32 a2@r8 (likely), i32 a3@r9 (likely))  [parameters likely, at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141810640_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141810640_0) == 16, "");

struct s_141810640_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[20];
    uint64_t f0x38_64; /* struct s_141810640_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141810640_32) == 64, "");

struct s_141810640_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141810640_33) == 56, "");

// 0x141810640 sub_141810640 (147 bytes)
// likely: the result; parameter a2, a3, a4 (heuristic)
uint64_t sub_141810640(struct s_141810640_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    int64_t v1, v6;
    uint64_t v2;
    struct s_141810640_32 *v3;
    void *v4;
    uint32_t v5;

    v1 = a1->f0x8_64 - a1->f0x0_64;
    if ((uint32_t)((uint64_t)v1 >> 3) == 0) {
        return v1 >> 3;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a1->f0x0_64 + (v2 << 3));
        if (v3->f0x20_32 == 0) {
            v4 = *(ptr_u *)(v3->f0x38_64 + 48);
            VCALL(v4, 101)(v4, a2, a3, a4) /* likely */;
        }
        v5 = (uint32_t)v2 + 1;
        v6 = a1->f0x8_64 - a1->f0x0_64;
        v2 = v5;
    } while (v5 < (uint32_t)((uint64_t)v6 >> 3));
    return v6 >> 3;
}
