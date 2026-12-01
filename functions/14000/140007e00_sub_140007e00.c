/* sub_140007e00 @ 0x140007e00
 * 150 bytes, 4 blocks, 33 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_140007950
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140007e00(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i16 a3@r9)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140003100_0 (likely: the first parameter of 19 functions, structs.tsv)
 */
struct s_140007e00_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64; /* pointer */
            uint8_t _pad_0x18[16];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[5860];
            uint8_t f0x1710_8;
            uint8_t f0x1711_8;
            uint8_t _pad_0x1712[2];
            uint32_t f0x1714_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[5904];
            uint16_t f0x1710_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140007e00_0) == 5912, "");

// 0x140007e00 sub_140007e00 (150 bytes)
// likely: that there is no result (heuristic)
void sub_140007e00(struct s_140007e00_0 *a1, void *a2, uint32_t a3, uint16_t a4)
{
    int32_t v1;
    uint32_t v2, v5;
    uint64_t v3;
    void *v4;

    v1 = a1->f0x1714_32;
    if (v1 < 14) {
        a1->f0x1710_16 = a1->f0x1710_16 | shl16(a4, (uint8_t)v1 & 0x1f);
        v2 = v1 + 3;
    } else {
        v3 = a1->f0x28_32;
        v4 = (void *)a1->f0x10_64;
        a1->f0x1710_16 = a1->f0x1710_16 | shl16(a4, (uint8_t)v1 & 0x1f);
        *(uint8_t *)(v4 + v3) = a1->f0x1710_8;
        a1->f0x28_32 = a1->f0x28_32 + 1;
        *(uint8_t *)(a1->f0x28_32 + a1->f0x10_64) = a1->f0x1711_8;
        v5 = a1->f0x1714_32;
        a1->f0x28_32 = a1->f0x28_32 + 1;
        a1->f0x1710_16 = lshr16(a4, (16 - (uint8_t)v5) & 0x1f);
        v2 = v5 - 13;
    }
    a1->f0x1714_32 = v2;
    sub_140007950(a1, a2, a3, 1); return;
}
