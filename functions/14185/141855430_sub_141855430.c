/* sub_141855430 @ 0x141855430
 * 165 bytes, 5 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14185546b (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i64@rax sub_141855430(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141855430_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[36];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141855430_0) == 80, "");

struct s_141855430_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[20];
    uint64_t f0x4c_64;
    uint64_t f0x54_64;
    uint64_t f0x5c_64;
    uint64_t f0x64_64;
    uint64_t f0x6c_64;
    uint64_t f0x74_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141855430_16) == 124, "");

// 0x141855430 sub_141855430 (165 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_141855430(struct s_141855430_0 *a1)
{
    void *v1, *v2;
    struct s_141855430_16 *v3;

    a1->f0x4c_32 = a1->f0x4c_32 + 1;
    if ((uint32_t)((a1->f0x20_64 - a1->f0x18_64) >> 3) != 0) {
        v1 = *(ptr_u *)(a1->f0x20_64 - 8);
        a1->f0x20_64 = a1->f0x20_64 - 8;
        return v1;
    }
    v2 = *(ptr_u *)&g_1425578d0;
    v3 = (struct s_141855430_16 *)VCALL(v2, 2)(v2, 128, 0) /* likely */;
    if (v3 == NULL) {
        return NULL;
    }
    v3->f0x20_32 = 0x7f7fffff;
    v3->f0x24_32 = 0x7f7fffff;
    v3->f0x28_32 = 0x7f7fffff;
    v3->f0x2c_32 = 0xff7fffff;
    v3->f0x30_32 = 0xff7fffff;
    v3->f0x34_32 = 0xff7fffff;
    v3->f0x74_64 = 0;
    v3->f0x6c_64 = 0x3f800000;
    v3->f0x4c_64 = 0x3f800000;
    v3->f0x54_64 = 0;
    v3->f0x5c_64 = 0x3f800000;
    v3->f0x64_64 = 0;
    return (void *)v3;
}
