/* sub_14173d8d0 @ 0x14173d8d0
 * 258 bytes, 17 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173d8f8 sub_14173d620
 *   0x14173d97a sub_14173d740
 *   0x14173d995 sub_14173d620
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14173d8d0(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14173d350_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_14173d8d0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[56];
            uint64_t f0x38_64;
            uint32_t f0x40_32;
            uint8_t _pad_0x44[20];
            union { uint32_t f0x58_32; float f0x58_f32; };
            uint32_t f0x5c_32;
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            union { uint32_t f0x68_32; float f0x68_f32; };
            uint8_t f0x6c_8;
            uint8_t _pad_0x6d[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[108];
            uint32_t f0x6c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173d8d0_0) == 112, "");

// 0x14173d8d0 sub_14173d8d0 (258 bytes)
// likely: the result (heuristic)
int32_t sub_14173d8d0(struct s_14173d8d0_0 *a1, uint128_t a2)
{
    void *v1;
    float v2;
    uint128_t v3, v6;
    uint32_t v4, v7;
    int32_t v5;
    bool v8;
    uint8_t v9;

    if ((a1->f0x6c_8 & 2) == 0) {
        return 2;
    }
    v1 = (void *)a1 + 32;
    sub_14173d620(v1, 1);
    v2 = as_f32((uint32_t)a2) * a1->f0x58_f32;
    v3 = insert128(a2, as_u32(v2), 0, 32);
    v4 = a1->f0x40_32;
    a1->f0x5c_32 = 0;
    a1->f0x60_32 = v4;
    v5 = f32_to_i32_trunc(v2);
    if (v5 != INT32_MIN) {
        if (f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v5)), v2)) {
            v6 = v_shuffle32x4(v3, v3, 0, 4, 1, 5);
            v3 = v_sitof32x4((uint128_t)(v5 - ((uint32_t)(((uint8_t)((int128_t)v6 < 0) << 3) | (((uint8_t)((v6 >> 95) & 1) << 2) | (((uint8_t)((v6 >> 63) & 1) << 1) | ((v6 >> 31) & 1)))) & 1)));
        }
    }
    a1->f0x64_32 = f32_to_i64_trunc(as_f32((uint32_t)v3));
    a1->f0x68_f32 = v2 - as_f32((uint32_t)v3);
    v7 = v4;
    for (;;) {
        v8 = a1->f0x38_64 != 0;
        if (!v8 && (a1->f0x6c_8 & 4) == 0) break;
        if (v7 >= a1->f0x64_32) {
            return 1;
        }
        v9 = a1->f0x6c_32;
        if ((v9 & 2) == 0 || (!v8 && (v9 & 4) == 0)) continue;
        sub_14173d740(v1);
        if (a1->f0x38_64 == 0 && (a1->f0x6c_8 & 4) != 0) {
            sub_14173d620(v1, 1);
        }
        a1->f0x60_32 = a1->f0x60_32 + a1->f0x40_32;
        a1->f0x5c_32 = a1->f0x5c_32 + 1;
        v7 = a1->f0x60_32;
    }
    return 2;
}
