/* sub_141103b00 @ 0x141103b00
 * 255 bytes, 9 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141103b90 memcpy (import)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141103b00(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141103b00_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141103b00_3) == 20, "");

struct s_141103b00_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141103b00_1) == 20, "");

// 0x141103b00 sub_141103b00 (255 bytes)
// likely: that there is no result (heuristic)
void sub_141103b00(uint64_t a1, struct s_141103b00_1 *a2, uint32_t a3, struct s_141103b00_3 *a4)
{
    uint32_t v1, v2, v7, v9, v11;
    int32_t v3, v4, v6;
    uint8_t v5;
    uint64_t v8;
    uint16_t v10;

    v1 = a4->f0x8_32;
    v2 = a2->f0x8_32;
    v3 = a4->f0x10_16 - (uint32_t)a4->f0x12_16;
    v4 = a2->f0x12_16;
    v5 = (uint8_t)v2 >= (uint8_t)v1 ? v1 : v2;
    v6 = v4 < v3 ? v4 : v3;
    if (v5 != 0) {
        v7 = 0;
        do {
            v8 = v7;
            memcpy(a4->f0x0_64 + ((a4->f0x10_16 * v8 + a4->f0x12_16) << 2), a2->f0x0_64 + ((a2->f0x10_16 * v8 + a3) << 2), (uint32_t)(v6 << 2)) /* likely */;
            v9 = v7 + 1;
            v7 = v9;
        } while (v7 < v5);
    }
    a4->f0x12_16 = a4->f0x12_16 + (uint16_t)v6;
    v10 = a2->f0x12_16;
    v11 = a2->f0xc_32;
    a2->f0x12_16 = v10 - (uint16_t)v6;
    if (v11 != 17 || v10 != (uint16_t)v6) {
        a4->f0xc_32 = a4->f0x12_16 == a4->f0x10_16 ? (uint32_t)45 : 43;
        return;
    }
    a4->f0xc_32 = 17;
    return;
}
