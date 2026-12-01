/* sub_140778060 @ 0x140778060
 * 482 bytes, 34 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14077809d sub_140324c10
 *   0x1407780d9 sub_140324c10
 *   0x140778115 sub_140324c10
 *   0x140778142 sub_140324c10
 *   0x14077817b sub_140324c10
 *   0x1407781b4 sub_140324c10
 *   0x1407781ee sub_140324c10
 *   0x14077822b sub_140324c10
 * structure: 17 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140778060(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140778060_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140778060_32 * */
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t _pad_0x78[8];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[8];
    uint64_t f0x98_64;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[8];
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint8_t _pad_0xc0[8];
    uint64_t f0xc8_64;
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint8_t _pad_0xd8[8];
    uint64_t f0xe0_64;
    uint32_t f0xe8_32;
    uint32_t f0xec_32;
    uint8_t _pad_0xf0[16];
    uint64_t f0x100_64;
    uint32_t f0x108_32;
    uint32_t f0x10c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140778060_0) == 272, "");

struct s_140778060_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140778060_32) == 112, "");

// 0x140778060 sub_140778060 (482 bytes)
// likely: that there is no result (heuristic)
void sub_140778060(struct s_140778060_0 *a1)
{
    int32_t v1, v3, v5, v7, v9, v12, v14, v16;
    uint64_t v2, v4, v6, v8, v10, v13, v15, v17;
    struct s_140778060_32 *v11;

    v1 = a1->f0xa0_32;
    if (a1->f0xa4_32 != (uint32_t)v1) {
        a1->f0xa4_32 = v1;
        v2 = a1->f0x98_64;
        if (v2 != 0 || v1 >= 1) {
            a1->f0x98_64 = sub_140324c10(v2, (uint32_t)(v1 * 12), 8) /* likely */;
        }
    }
    v3 = a1->f0xb8_32;
    if (a1->f0xbc_32 != (uint32_t)v3) {
        a1->f0xbc_32 = v3;
        v4 = a1->f0xb0_64;
        if (v4 != 0 || v3 >= 1) {
            a1->f0xb0_64 = sub_140324c10(v4, (uint32_t)(v3 * 12), 8) /* likely */;
        }
    }
    v5 = a1->f0x88_32;
    if (a1->f0x8c_32 != (uint32_t)v5) {
        a1->f0x8c_32 = v5;
        v6 = a1->f0x80_64;
        if (v6 != 0 || v5 >= 1) {
            a1->f0x80_64 = sub_140324c10(v6, (uint32_t)(v5 * 24), 8) /* likely */;
        }
    }
    v7 = a1->f0x70_32;
    if (a1->f0x74_32 != (uint32_t)v7) {
        a1->f0x74_32 = v7;
        v8 = a1->f0x68_64;
        if (v8 != 0 || v7 >= 1) {
            a1->f0x68_64 = sub_140324c10(v8, (uint32_t)(v7 << 6), 8) /* likely */;
        }
    }
    v9 = a1->f0xd0_32;
    if (a1->f0xd4_32 != (uint32_t)v9) {
        a1->f0xd4_32 = v9;
        v10 = a1->f0xc8_64;
        if (v10 != 0 || v9 >= 1) {
            a1->f0xc8_64 = sub_140324c10(v10, (uint32_t)(v9 * 96), 8) /* likely */;
        }
    }
    v11 = (struct s_140778060_32 *)a1->f0x60_64;
    if (v11 != NULL) {
        v12 = v11->f0x68_32;
        if (v11->f0x6c_32 != (uint32_t)v12) {
            v11->f0x6c_32 = v12;
            v13 = v11->f0x60_64;
            if (v13 != 0 || v12 >= 1) {
                v11->f0x60_64 = sub_140324c10(v13, (uint32_t)(v12 * 344), 8) /* likely */;
            }
        }
    }
    v14 = a1->f0xe8_32;
    if (a1->f0xec_32 != (uint32_t)v14) {
        a1->f0xec_32 = v14;
        v15 = a1->f0xe0_64;
        if (v15 != 0 || v14 >= 1) {
            a1->f0xe0_64 = sub_140324c10(v15, (uint32_t)(v14 << 2), 8) /* likely */;
        }
    }
    v16 = a1->f0x108_32;
    if (a1->f0x10c_32 != (uint32_t)v16) {
        a1->f0x10c_32 = v16;
        v17 = a1->f0x100_64;
        if (v17 != 0 || v16 >= 1) {
            a1->f0x100_64 = sub_140324c10(v17, (uint32_t)(v16 << 2), 8) /* likely */;
        }
    }
    return;
}
