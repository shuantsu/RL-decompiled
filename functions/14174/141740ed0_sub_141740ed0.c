/* sub_141740ed0 @ 0x141740ed0
 * 309 bytes, 15 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141740f55 sub_14149f360
 *   0x141740f79 sub_14149f360
 *   0x141740f99 sub_14149f360
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420216f4 "none"
 *   0x142070c68 "inline"
 *   0x142070c70 "block"
 * interface:
 *   signature: i64@rax sub_141740ed0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141740ed0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141740ed0_2) == 16, "");

struct s_141740ed0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141740ed0_1) == 16, "");

struct s_141740ed0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[98];
    uint16_t f0x62_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141740ed0_32) == 100, "");

// 0x141740ed0 sub_141740ed0 (309 bytes)
// likely: the result (heuristic)
uint64_t sub_141740ed0(uint64_t a1, struct s_141740ed0_1 *a2, struct s_141740ed0_2 *a3)
{
    void *v1, *v4, *v6;
    uint64_t v2, v3, v7, v9, v11, v12;
    uint32_t v5;
    uint16_t v8, v10;

    v1 = (void *)a3->f0x0_64;
    if (*(uint32_u *)v1 != 2) {
        v2 = 0;
    } else {
        if (a3->f0x8_64 < 2) {
            return 1;
        }
        v2 = 1;
    }
    v3 = v2 * 3;
    v4 = v1 + v2 * 24;
    v5 = *(uint32_u *)v4;
    if (v5 != 0 && (v5 != 1 || *(uint64_u *)(v4 + 16) < 3)) {
        return v3;
    }
    v6 = *(ptr_u *)(v4 + 8);
    v7 = *(uint64_u *)(v4 + 16);
    if (v5 == 1) {
        v7 = v7 - 2;
        v6 = v6 + 2;
    }
    v3 = sub_14149f360(v6, "inline", v7 < 6 ? v7 : 6);
    if ((uint32_t)v3 != 0) {
        v3 = sub_14149f360(v6, "block", v7 < 5 ? v7 : 5);
        if ((uint32_t)v3 == 0) {
            v8 = 1;
        } else {
            v3 = sub_14149f360(v6, "none", v7 < 4 ? v7 : 4);
            v8 = (uint32_t)v3 == 0 ? (uint32_t)2 : 0;
        }
    } else {
        v8 = 0;
    }
    if (a2->f0x8_64 == 0) {
        return v3;
    }
    v9 = 0;
    for (;;) {
        v10 = ((v8 & 3) << 11) | 0x100;
        v11 = v9 + 1;
        v12 = *(uint64_u *)(a2->f0x0_64 + (v9 << 3)) + 98;
        *(uint16_u *)v12 = *(uint16_u *)v12 & 0xe7ff;
        *(uint16_u *)v12 = *(uint16_u *)v12 | v10;
        if (v11 >= a2->f0x8_64) {
            return v10;
        }
        v9 = v11;
    }
}
