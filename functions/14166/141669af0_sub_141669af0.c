/* sub_141669af0 @ 0x141669af0
 * 192 bytes, 7 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141669b3a (indirect)
 *   0x141669b56 sub_141650390
 *   0x141669b82 sub_14163ecc0
 * tail calls:
 *   sub_1416496a0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i32@rax sub_141669af0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141669af0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_141669af0_32 * */
    uint8_t _pad_0x50[104];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[4];
    uint64_t f0xc0_64; /* pointer */
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141669af0_0) == 216, "");

struct s_141669af0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141669af0_2) == 52, "");

struct s_141669af0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141669af0_32) == 16, "");

// 0x141669af0 sub_141669af0 (192 bytes)
// likely: the result (heuristic)
int32_t sub_141669af0(struct s_141669af0_0 *a1, uint64_t a2, struct s_141669af0_2 *a3)
{
    uint32_t v1, v3;
    void *v2, *v4;
    struct s_141669af0_32 *v5;

    v1 = a1->f0xb8_32;
    if ((uint8_t)(v1 & 0x1f) >= 10) {
        if (((uint8_t)(v1 >> 9) & 1) == 0) {
            sub_141650390((void *)a1 + 184);
        } else {
            v2 = (void *)a1->f0xc0_64;
            v3 = *(uint32_u *)v2;
            *(uint32_u *)v2 = v3 - 1;
            if (v3 == 1) {
                v4 = *(ptr_u *)&g_14251f348;
                VCALL(v4, 12)(v4, v2) /* likely */;
            }
            a1->f0xb8_32 = a1->f0xb8_32 & 0xfffffde0;
            a1->f0xc0_64 = 0;
            a1->f0xc8_64 = 0;
            a1->f0xd0_64 = 0;
        }
    }
    v5 = (struct s_141669af0_32 *)a1->f0x48_64;
    a1->f0xb8_32 = v5->f0x0_32;
    a1->f0xc0_64 = v5->f0x8_64;
    *(uint128_u *)&a1->f0xc8_64 = *(uint128_u *)((void *)v5 + 16);
    a1->f0x48_64 = a1->f0x48_64 - 32;
    return sub_1416496a0(a1, (int64_t)(a2 - *(uint64_u *)sub_14163ecc0(a3->f0x28_64, a3->f0x30_32, a3) /* likely */) >> 3, a3);
}
