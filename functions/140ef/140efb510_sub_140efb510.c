/* sub_140efb510 @ 0x140efb510
 * 284 bytes, 13 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140efb556 sub_140324c10
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140efb510(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140efb510_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140efb510_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efb510_1) == 16, "");

struct s_140efb510_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* pointer */
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efb510_0) == 172, "");

// 0x140efb510 sub_140efb510 (284 bytes)
// likely: the result (heuristic)
struct s_140efb510_1 *sub_140efb510(struct s_140efb510_0 *a1, struct s_140efb510_1 *a2)
{
    int32_t v1, v2, v3, v5, v8, v9, v11, v13, v18;
    uint64_t v4, v6, v7, v10, v12;
    float v14;
    void *v15, *v16, *v17;

    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    if ((void *)a2 == &a1->f0xa0_64) {
        v1 = 0;
    } else {
        v2 = a1->f0xa8_32;
        if (v2 < 1) {
            v1 = 0;
        } else {
            a2->f0xc_32 = v2;
            a2->f0x0_64 = sub_140324c10(0, (uint32_t)(v2 * 36), 8) /* likely */;
            v3 = a1->f0xa8_32;
            if (v3 < 1) {
                v1 = v3;
            } else {
                v4 = 0;
                v5 = 0;
                do {
                    v6 = v4 + a1->f0xa0_64;
                    v7 = v4 + a2->f0x0_64;
                    *(uint128_u *)v7 = *(uint128_u *)v6;
                    *(uint128_u *)(v7 + 16) = *(uint128_u *)(v6 + 16);
                    *(uint32_u *)(v7 + 32) = *(uint32_u *)(v6 + 32);
                    v8 = v5 + 1;
                    v9 = a1->f0xa8_32;
                    v4 = v4 + 36;
                    v5 = v8;
                } while (v5 < v9);
                v1 = v9;
            }
            a2->f0x8_32 = v1;
        }
    }
    if (v1 < 1) {
        return a2;
    }
    v10 = 0;
    v11 = 0;
    do {
        v12 = v10 + a2->f0x0_64;
        v13 = *(uint32_u *)(v12 + 32);
        if (v13 >= 1) {
            v14 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v13));
            *(float_u *)(v12 + 20) = 1.0f / (v14 * *(float_u *)(v12 + 4));
            v15 = (void *)(v12 + 8);
            *(float_u *)v15 = v14 * *(float_u *)v15;
            v16 = (void *)(v12 + 12);
            *(float_u *)v16 = v14 * *(float_u *)v16;
            v17 = (void *)(v12 + 16);
            *(float_u *)v17 = v14 * *(float_u *)v17;
        }
        v18 = v11 + 1;
        v10 = v10 + 36;
        v11 = v18;
    } while (v11 < (int32_t)a2->f0x8_32);
    return a2;
}
