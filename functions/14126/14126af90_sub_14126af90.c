/* sub_14126af90 @ 0x14126af90
 * source (likely, from 1 reporter call): crypto\rsa\rsa_pmeth.c
 * 128 bytes, 3 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14126af97 __chkstk
 *   0x14126afb0 sub_1411e1a00
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f952e0 "crypto\\rsa\\rsa_pmeth.c"
 * interface:
 *   signature: i64@rax sub_14126af90(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14126af90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint64_t f0x78_64; /* pointer */
    uint8_t _pad_0x80[24];
    uint64_t f0x98_64; /* struct s_14126af90_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126af90_0) == 160, "");

struct s_14126af90_16 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[8];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126af90_16) == 56, "");

// 0x14126af90 sub_14126af90 (128 bytes)
// likely: the result (heuristic)
struct s_14126af90_16 *sub_14126af90(struct s_14126af90_0 *a1)
{
    struct s_14126af90_16 *v1;

    __chkstk();
    v1 = (struct s_14126af90_16 *)sub_1411e1a00(80);
    if (v1 != NULL) {
        v1->f0x0_32 = 2048;
        v1->f0x10_32 = 2;
        v1->f0x1c_32 = *(uint32_u *)a1->f0x78_64 != 912 ? (uint32_t)1 : 6;
        v1->f0x30_64 = 0xfffffffffffffffe;
        a1->f0x98_64 = (uint64_t)v1;
        a1->f0x68_64 = (uint64_t)v1 + 20;
        a1->f0x70_32 = 2;
        return (struct s_14126af90_16 *)1;
    }
    return v1;
}
