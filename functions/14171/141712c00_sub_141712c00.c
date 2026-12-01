/* sub_141712c00 @ 0x141712c00
 * 257 bytes, 15 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   sub_1417117f0
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * strings:
 *   0x14206bda8 "png_do_encode_alpha: unexpected call"
 * interface:
 *   signature: i64@rax sub_141712c00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141711a30_0 (likely: the first parameter of 24 functions, structs.tsv)
 */
struct s_141712c00_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint8_t f0x10_8;
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141712c00_0) == 18, "");

struct s_141712c00_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[688];
    uint32_t f0x2b0_32;
    uint8_t _pad_0x2b4[28];
    uint64_t f0x2d0_64; /* pointer */
    uint8_t _pad_0x2d8[8];
    uint64_t f0x2e0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141712c00_2) == 744, "");

// 0x141712c00 sub_141712c00 (257 bytes)
// likely: the result (heuristic)
uint64_t sub_141712c00(struct s_141712c00_0 *a1, void *a2, struct s_141712c00_2 *a3)
{
    uint8_t v1, v3, v5;
    uint32_t v2, v6, v9, v14, v17;
    void *v4, *v8, *v10, *v13, *v16;
    int32_t v7, v15;
    uint16_t v11;
    uint64_t v12, v18;

    v1 = a1->f0x10_8;
    v2 = a1->f0x0_32;
    if ((v1 & 4) == 0) {
        return sub_1417117f0(a3, "png_do_encode_alpha: unexpected call");
    }
    v3 = a1->f0x11_8;
    if (v3 != 8) {
        if (v3 != 16) {
            return sub_1417117f0(a3, "png_do_encode_alpha: unexpected call");
        }
        v4 = (void *)a3->f0x2e0_64;
        v5 = a3->f0x2b0_32;
        if (v4 == NULL) {
            return sub_1417117f0(a3, "png_do_encode_alpha: unexpected call");
        }
        v6 = (v1 & 2) != 0 ? (uint32_t)8 : 4;
        v7 = v6 - 2;
        if (v2 != 0) {
            v8 = a2 + v7;
            v9 = v2;
            do {
                v10 = v8 + 1;
                v11 = *(uint16_u *)(*(uint64_u *)(v4 + ((uint64_t)*(uint8_t *)v10 >> (v5 & 0x3f) << 3)) + ((uint64_t)*(uint8_t *)v8 << 1));
                *(uint8_t *)v10 = v11;
                *(uint8_t *)v8 = (uint8_t)(v11 >> 8);
                v8 = v8 + v6;
                v9 = v9 - 1;
            } while (v9 != 0);
            return v11 >> 8;
        }
        v12 = (uint32_t)v7;
    } else {
        v13 = (void *)a3->f0x2d0_64;
        if (v13 == NULL) {
            return sub_1417117f0(a3, "png_do_encode_alpha: unexpected call");
        }
        v14 = (v1 & 2) != 0 ? (uint32_t)4 : 2;
        v15 = v14 - 1;
        if (v2 != 0) {
            v16 = a2 + v15;
            v17 = v2;
            do {
                v18 = *(uint8_t *)v16;
                *(uint8_t *)v16 = *(uint8_t *)(v13 + v18);
                v16 = v16 + v14;
                v17 = v17 - 1;
            } while (v17 != 0);
            return v18;
        }
        v12 = (uint32_t)v15;
    }
    return v12;
}
