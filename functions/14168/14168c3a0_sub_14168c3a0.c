/* sub_14168c3a0 @ 0x14168c3a0
 * 205 bytes, 9 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14168c3d5 sub_14168cb10
 *   0x14168c408 (indirect)
 *   0x14168c411 sub_141691fb0
 *   0x14168c424 sub_14168cb10
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14168c3a0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14168c2b0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_14168c3a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_14168c3a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168c3a0_0) == 16, "");

struct s_14168c3a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168c3a0_32) == 148, "");

struct s_14168c3a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168c3a0_33) == 24, "");

// 0x14168c3a0 sub_14168c3a0 (205 bytes)
// likely: the result (heuristic)
void *sub_14168c3a0(struct s_14168c3a0_0 *a1, uint32_t a2, uint64_t a3)
{
    struct s_14168c3a0_32 *v1;
    uint32_t v2;
    uint64_t v3, v5, v6;
    struct s_14168c3a0_33 *v4;

    v1 = (struct s_14168c3a0_32 *)a1->f0x8_64;
    if (a3 >= 0x3b9ac9e9) {
        sub_14168cb10(a1, 3);
    }
    v2 = (uint32_t)a3 & 7;
    if (v2 != 0) {
        a3 = a3 + (8 - (uint64_t)v2);
    }
    if (a2 >= 2) {
        *(uint32_u *)(a1->f0x0_64 + 40) = 15;
        *(uint32_u *)(a1->f0x0_64 + 44) = a2;
        VCALL(a1, 0)(a1) /* likely */;
    }
    v3 = a3 + 24;
    v4 = (struct s_14168c3a0_33 *)sub_141691fb0(__noarg, v3) /* likely */;
    if (v4 == NULL) {
        sub_14168cb10(a1, (uint32_t)((uint64_t)v4 + 4));
    }
    v1->f0x90_32 = v1->f0x90_32 + (uint32_t)v3;
    v5 = (uint64_t)v1 + ((int64_t)(int32_t)a2 << 3) + 112;
    v6 = *(uint64_u *)v5;
    v4->f0x8_64 = a3;
    v4->f0x0_64 = v6;
    v4->f0x10_64 = 0;
    *(ptr_u *)v5 = v4;
    return (void *)v4 + 24;
}
