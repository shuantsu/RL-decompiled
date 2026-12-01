/* sub_141668b10 @ 0x141668b10
 * 180 bytes, 9 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141668b74 (indirect)
 *   0x141668b9e sub_141650390
 * tail calls:
 *   sub_141624310
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141668b10(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary or a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141668b10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_141668b10_32 * */
    uint8_t _pad_0x50[168];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[16];
    uint64_t f0x110_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141668b10_0) == 280, "");

struct s_141668b10_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141668b10_32) == 32, "");

// 0x141668b10 sub_141668b10 (180 bytes)
// likely: that there is no result (heuristic)
void sub_141668b10(struct s_141668b10_0 *a1)
{
    uint64_t v1, v2, v3;
    struct s_141668b10_32 *v4;
    uint32_t v5, v7;
    void *v6, *v8;

    v1 = a1->f0xf8_64 - 1;
    v2 = v1 >> 6;
    if (*(uint8_t *)((uint64_t)((uint32_t)v1 & 0x3f) * 136 + *(uint64_u *)(a1->f0x110_64 + (v2 << 3))) == 0) {
        v3 = a1->f0x48_64;
        sub_141624310(a1, v3, v3) /* likely */; return;
    }
    v4 = (struct s_141668b10_32 *)a1->f0x48_64;
    v5 = v4->f0x0_32;
    if ((uint8_t)(v5 & 0x1f) < 10) {
        a1->f0x48_64 = a1->f0x48_64 - 32;
        return;
    }
    if (((uint8_t)(v5 >> 9) & 1) != 0) {
        v6 = (void *)v4->f0x8_64;
        v7 = *(uint32_u *)v6;
        *(uint32_u *)v6 = v7 - 1;
        if (v7 == 1) {
            v8 = *(ptr_u *)&g_14251f348;
            VCALL(v8, 12)(v8, v6, v2) /* likely */;
        }
        v4->f0x0_32 = v4->f0x0_32 & 0xfffffde0;
        v4->f0x8_64 = 0;
        v4->f0x10_64 = 0;
        v4->f0x18_64 = 0;
        a1->f0x48_64 = a1->f0x48_64 - 32;
        return;
    }
    sub_141650390(v4);
    a1->f0x48_64 = a1->f0x48_64 - 32;
    return;
}
