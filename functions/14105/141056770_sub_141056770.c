/* sub_141056770 @ 0x141056770
 * 229 bytes, 20 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105681b (indirect)
 * structure: 12 ifs, 0 switches, 3 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141056770(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141056770_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64; /* struct s_141056770_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141056770_0) == 296, "");

struct s_141056770_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141056770_3) == 40, "");

struct s_141056770_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141056770_32 * */
    uint8_t _pad_0x8[112];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141056770_32) == 132, "");

struct s_141056770_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141056770_33) == 108, "");

struct s_141056770_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141056770_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141056770_34) == 16, "");

struct s_141056770_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141056770_35) == 40, "");

// 0x141056770 sub_141056770 (229 bytes)
// likely: that there is no result; the types of 1 variable (heuristic)
void sub_141056770(struct s_141056770_0 *a1, void *a2, void *a3, struct s_141056770_3 *a4)
{
    struct s_141056770_32 *v1;
    void *v2, *v3, *v4, *v6;
    struct s_141056770_33 *v5;
    uint64_t v7;
    uint32_t v8;
    struct s_141056770_35 *v9;

    v1 = (struct s_141056770_32 *)a1->f0x120_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a2;
    do {
        v3 = (void *)v1->f0x78_64;
        v4 = v3 + ((uint64_t)v1->f0x80_32 << 3);
        if (v3 == v4) goto continue_b17;
        for (;;) {
            v5 = *(ptr_u *)v3;
            if (v5->f0x50_64 == (uint64_t)a2) break;
            v3 = v3 + 8;
            if (v3 == v4) goto continue_b17;
        }
        if (v5 == NULL) goto continue_b17;
        v6 = (void *)v5->f0x60_64;
        v7 = ((uint64_t)v5->f0x68_32 << 5) + (uint64_t)v6;
        if ((uint64_t)v6 == v7) goto continue_b17;
        while (*(uint64_u *)v6 != (uint64_t)a3) {
            v6 = v6 + 32;
            if ((uint64_t)v6 == v7) goto continue_b17;
        }
        if (a4 != NULL) {
            v8 = a4->f0x24_32;
            a4->f0x24_32 = v8 - 1;
            if (v8 == 1) {
                VCALL(&a4->f0x10_64, 3)((void *)a4 + 16, v2, v4) /* likely */;
                v2 = (void *)__clobbered_rdx;
            }
        }
        v9 = *(ptr_u *)(*(uint64_u *)v6 + 8);
        if (v9 != NULL) {
            v9->f0x24_32 = v9->f0x24_32 + 1;
        }
    continue_b17:
        v1 = (struct s_141056770_32 *)v1->f0x0_64;
    } while (v1 != NULL);
    return;
}
