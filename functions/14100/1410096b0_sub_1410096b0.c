/* sub_1410096b0 @ 0x1410096b0
 * 220 bytes, 9 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141009709 sub_1410220c0
 *   0x141009737 (indirect)
 *   0x141009750 (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1410096b0(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely), i64 a3@r9 (likely), i64 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters likely, at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410096b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1410096b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410096b0_0) == 40, "");

struct s_1410096b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1410096b0_32 * */
    uint8_t _pad_0x20[20];
    uint16_t f0x34_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410096b0_32) == 54, "");

struct s_1410096b0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410096b0_33) == 40, "");

// 0x1410096b0 sub_1410096b0 (220 bytes)
// likely: the result; parameter a2, a3, a4 (heuristic)
int32_t sub_1410096b0(struct s_1410096b0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    uint64_t v1;
    uint32_t v2, v3, v6;
    struct s_1410096b0_32 *v4;
    struct s_1410096b0_33 *v5;

    v1 = a5;
    v2 = a7;
    v3 = a6;
    v4 = (struct s_1410096b0_32 *)a1->f0x20_64;
    if (v4 == NULL) {
        return 1;
    }
    do {
        if (v4->f0x34_16 != 1027) goto continue_b6;
        v5 = (struct s_1410096b0_33 *)sub_1410220c0(v4);
        if (v5 == NULL) goto continue_b6;
        VCALL(v5, 14)(v5, a2, a3, a4, 1, v1, v3, v2) /* likely */;
        v6 = v5->f0x24_32;
        v5->f0x24_32 = v6 - 1;
        if (v6 == 1) {
            VCALL(&v5->f0x10_64, 3)((void *)v5 + 16) /* likely */;
        }
    continue_b6:
        v4 = (struct s_1410096b0_32 *)v4->f0x18_64;
    } while (v4 != NULL);
    return 1;
}
