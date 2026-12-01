/* sub_14180f500 @ 0x14180f500
 * 241 bytes, 7 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14180f5a5 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14180f500(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely), i32 a3@r9 (likely), i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40)  [parameters likely, at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14180f500_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180f500_0) == 16, "");

struct s_14180f500_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[20];
    uint64_t f0x38_64; /* struct s_14180f500_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180f500_32) == 64, "");

struct s_14180f500_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180f500_33) == 56, "");

// 0x14180f500 sub_14180f500 (241 bytes)
// likely: the result; parameter a2, a3, a4 (heuristic)
int32_t sub_14180f500(struct s_14180f500_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8)
{
    uint32_t v1, v2, v3, v5, v6, v9;
    uint64_t v4;
    struct s_14180f500_32 *v7;
    void *v8;

    v1 = a6;
    v2 = a5;
    v3 = a7;
    v4 = a8;
    if ((uint32_t)((a1->f0x8_64 - a1->f0x0_64) >> 3) == 0) {
        return 0;
    }
    v5 = 0;
    v6 = 0;
    do {
        v7 = *(ptr_u *)(a1->f0x0_64 + ((uint64_t)v5 << 3));
        if (v7->f0x20_32 == 0) {
            v8 = *(ptr_u *)(v7->f0x38_64 + 48);
            v6 = v6 + (uint32_t)VCALL(v8, 67)(v8, a2, a3, a4, v2, v1, v3, v4) /* likely */;
        }
        v9 = v5 + 1;
        v5 = v9;
    } while (v5 < (uint32_t)((a1->f0x8_64 - a1->f0x0_64) >> 3));
    return v6;
}
