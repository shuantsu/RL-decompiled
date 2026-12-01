/* sub_14168bc60 @ 0x14168bc60
 * 263 bytes, 10 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14168bcc9 (indirect)
 *   0x14168bcdd (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14168bc60(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14168b130_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14168bc60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[392];
    uint32_t f0x198_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168bc60_0) == 412, "");

struct s_14168bc60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[60];
    uint64_t f0x50_64; /* struct s_14168bc60_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168bc60_32) == 88, "");

struct s_14168bc60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint16_t f0x80_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168bc60_33) == 130, "");

struct s_14168bc60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint16_t f0x80_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168bc60_34) == 130, "");

// 0x14168bc60 sub_14168bc60 (263 bytes)
// likely: that there is no result (heuristic)
void sub_14168bc60(struct s_14168bc60_0 *a1)
{
    void *v1;
    int32_t v2, v7;
    struct s_14168bc60_32 *v3;
    uint32_t v4;
    struct s_14168bc60_33 *v5;
    struct s_14168bc60_34 *v6;

    if ((int32_t)a1->f0x198_32 < 1) {
        return;
    }
    v1 = (void *)a1 + 416;
    v2 = 0;
    do {
        v3 = *(ptr_u *)v1;
        if (v3->f0x50_64 != 0) goto continue_b7;
        v4 = v3->f0x10_32;
        if (v4 > 3 || *(uint64_u *)((void *)a1 + ((int64_t)(int32_t)v4 << 3) + 184) == 0) {
            *(uint32_u *)(a1->f0x0_64 + 40) = 54;
            *(uint32_u *)(a1->f0x0_64 + 44) = v4;
            VCALL(a1, 0)(a1) /* likely */;
        }
        v5 = (struct s_14168bc60_33 *)VCALL(&a1->f0x8_64, 0)(a1, 1, 130) /* likely */;
        v6 = *(ptr_u *)((void *)a1 + ((int64_t)(int32_t)v4 << 3) + 184);
        *(uint128_u *)v5 = *(uint128_u *)v6;
        *(uint128_u *)((void *)v5 + 16) = *(uint128_u *)((void *)v6 + 16);
        *(uint128_u *)((void *)v5 + 32) = *(uint128_u *)((void *)v6 + 32);
        *(uint128_u *)((void *)v5 + 48) = *(uint128_u *)((void *)v6 + 48);
        *(uint128_u *)((void *)v5 + 64) = *(uint128_u *)((void *)v6 + 64);
        *(uint128_u *)((void *)v5 + 80) = *(uint128_u *)((void *)v6 + 80);
        *(uint128_u *)((void *)v5 + 96) = *(uint128_u *)((void *)v6 + 96);
        *(uint128_u *)((void *)v5 + 112) = *(uint128_u *)((void *)v6 + 112);
        v5->f0x80_16 = v6->f0x80_16;
        v3->f0x50_64 = (uint64_t)v5;
    continue_b7:
        v7 = v2 + 1;
        v1 = v1 + 8;
        v2 = v7;
    } while (v2 < (int32_t)a1->f0x198_32);
    return;
}
