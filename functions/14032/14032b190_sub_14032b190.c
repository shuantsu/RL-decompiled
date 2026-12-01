/* sub_14032b190 @ 0x14032b190
 * 135 bytes, 3 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14032b1ed sub_1402d86e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14032b190(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14032b190_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14032b190_1 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* struct s_14032b190_1 * */
    uint64_t f0x30_64; /* struct s_14032b190_1 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14032b190_0) == 64, "");

struct s_14032b190_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14032b190_1) == 44, "");

// 0x14032b190 sub_14032b190 (135 bytes)
// likely: the result (heuristic)
struct s_14032b190_0 *sub_14032b190(struct s_14032b190_0 *a1, struct s_14032b190_1 *a2, uint32_t a3, int32_t a4)
{
    uint8_t v1;

    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_32 = a4 >> 5;
    a1->f0x1c_32 = a4;
    v1 = (uint32_t)a4 & 0x1f;
    a1->f0xc_32 = shl32(1, v1);
    a1->f0x10_64 = (uint64_t)a2 + 16;
    a1->f0x18_32 = shl32(0xffffffff, v1);
    a1->f0x20_32 = (uint32_t)a4 & 0xffffffe0;
    if ((uint32_t)a4 != a2->f0x28_32) {
        sub_1402d86e0((void *)a1 + 8);
    }
    a1->f0x28_64 = (uint64_t)a2;
    a1->f0x3c_32 = a3;
    a1->f0x30_64 = (uint64_t)a2;
    a1->f0x38_32 = 0;
    return a1;
}
