/* sub_1404869a0 @ 0x1404869a0
 * 101 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404869bb (indirect)
 *   0x1404869dd sub_140487490
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1404869a0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, rsi, r8, r9, r12, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404869a0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1404869a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1404869a0_32 * */
    uint8_t _pad_0x68[32];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[28];
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404869a0_0) == 172, "");

struct s_1404869a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[16];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404869a0_32) == 64, "");

// 0x1404869a0 sub_1404869a0 (101 bytes)
// likely: the result (heuristic)
int32_t sub_1404869a0(struct s_1404869a0_0 *a1)
{
    struct s_1404869a0_32 *v1, *v4;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_1404869a0_32 *)a1->f0x60_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = VCALL(v1, 11)(v1) /* likely */;
        v4 = (struct s_1404869a0_32 *)a1->f0x60_64;
        a1->f0x88_32 = v3;
        v4->f0x28_32 = 0;
        sub_140487490(a1->f0x60_64, a1, a1->f0xa8_32 & 1);
        *(uint32_u *)(a1->f0x60_64 + 40) = 1;
        v2 = *(uint32_u *)(a1->f0x60_64 + 60) == 0;
    }
    return v2;
}
