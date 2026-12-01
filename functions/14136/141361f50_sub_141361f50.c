/* sub_141361f50 @ 0x141361f50
 * 355 bytes, 14 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141361f80 (indirect)
 *   0x141361fdc (indirect)
 *   0x14136202b sub_141365470
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_141361f50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ced3d0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_141361f50_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t f0x8_8;
    uint8_t f0x9_8;
    uint16_t f0xa_16;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141361f50_0) == 64, "");

struct s_141361f50_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t f0x8_8;
    uint8_t f0x9_8;
    uint16_t f0xa_16;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141361f50_1) == 64, "");

// 0x141361f50 sub_141361f50 (355 bytes)
// likely: the result (heuristic)
struct s_141361f50_0 *sub_141361f50(struct s_141361f50_0 *a1, struct s_141361f50_1 *a2)
{
    uint8_t v1;
    uint64_t v2, v10, v11, v13, v14, v15, v16;
    void *v3, *v4, *v5, *v7;
    uint32_t v6, v12;
    uint16_t v8, v9;

    v1 = a1->f0x8_8;
    if ((v1 & 2) != 0) {
        v2 = a1->f0x10_64;
        a1->f0x8_8 = v1 & 0xfd;
        v3 = *(ptr_u *)&g_14251f348;
        VCALL(v3, 12)(v3, v2) /* likely */;
    }
    a1->f0x10_64 = (uint64_t)&a1->f0x20_32;
    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_32 = a2->f0x4_32;
    a1->f0x8_8 = a2->f0x8_8;
    a1->f0x9_8 = a2->f0x9_8;
    a1->f0xa_16 = a2->f0xa_16;
    v4 = (void *)a2->f0x18_64;
    if (v4 != NULL) {
        *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
    }
    v5 = (void *)a1->f0x18_64;
    if (v5 != NULL) {
        v6 = *(uint32_u *)v5;
        *(uint32_u *)v5 = v6 - 1;
        if (v6 == 1) {
            v7 = *(ptr_u *)&g_14251f348;
            VCALL(v7, 12)(v7, v5) /* likely */;
        }
    }
    a1->f0x18_64 = a2->f0x18_64;
    a1->f0x20_32 = a2->f0x20_32;
    a1->f0x24_32 = a2->f0x24_32;
    a1->f0x28_64 = a2->f0x28_64;
    a1->f0x30_64 = a2->f0x30_64;
    a1->f0x38_64 = a2->f0x38_64;
    if ((a2->f0x8_8 & 2) == 0) {
        a1->f0x10_64 = (uint64_t)&a1->f0x20_32;
    } else {
        a1->f0x8_8 = a1->f0x8_8 & 0xfd;
        sub_141365470(a1, a1->f0x0_32, a1->f0x9_8, a1->f0x8_8 & 1);
        if (a2->f0xa_16 != 0) {
            v8 = 0;
            do {
                v9 = v8 + 1;
                v10 = (uint64_t)v8 << 5;
                v11 = v10 + a2->f0x10_64;
                v12 = *(uint32_u *)(v11 + 4);
                v13 = *(uint64_u *)(v11 + 24);
                v14 = *(uint64_u *)(v11 + 16);
                v15 = *(uint64_u *)(v11 + 8);
                v16 = v10 + a1->f0x10_64;
                *(uint32_u *)v16 = *(uint32_u *)v11;
                *(uint32_u *)(v16 + 4) = v12;
                *(uint64_u *)(v16 + 8) = v15;
                *(uint64_u *)(v16 + 16) = v14;
                *(uint64_u *)(v16 + 24) = v13;
                v8 = v9;
            } while (v8 < a2->f0xa_16);
            return a1;
        }
    }
    return a1;
}
