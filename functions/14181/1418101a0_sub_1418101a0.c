/* sub_1418101a0 @ 0x1418101a0
 * 160 bytes, 8 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141810206 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1418101a0(i64 a0@rcx, i64 a1@rdx (likely), i32 a2@r8 (likely), i32 a3@r9 (likely), i64 a4@stack+0x28)  [parameters likely, at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418101a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418101a0_0) == 16, "");

struct s_1418101a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[20];
    uint64_t f0x38_64; /* struct s_1418101a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418101a0_32) == 64, "");

struct s_1418101a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418101a0_33) == 56, "");

// 0x1418101a0 sub_1418101a0 (160 bytes)
// likely: the result; parameter a2, a3, a4 (heuristic)
int8_t sub_1418101a0(struct s_1418101a0_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1, v3, v6;
    int64_t v2, v8;
    struct s_1418101a0_32 *v4;
    void *v5;
    uint32_t v7;

    v1 = a5;
    v2 = a1->f0x8_64 - a1->f0x0_64;
    if ((uint32_t)((uint64_t)v2 >> 3) == 0) {
        return 0;
    }
    v3 = 0;
    do {
        v4 = *(ptr_u *)(a1->f0x0_64 + (v3 << 3));
        if (v4->f0x20_32 != 0) goto continue_b4;
        v5 = *(ptr_u *)(v4->f0x38_64 + 48);
        v6 = VCALL(v5, 77)(v5, a2, a3, a4, v1) /* likely */;
        if ((uint8_t)v6 != 0) {
            return 1;
        }
    continue_b4:
        v7 = (uint32_t)v3 + 1;
        v8 = a1->f0x8_64 - a1->f0x0_64;
        v3 = v7;
    } while (v7 < (uint32_t)((uint64_t)v8 >> 3));
    return 0;
}
