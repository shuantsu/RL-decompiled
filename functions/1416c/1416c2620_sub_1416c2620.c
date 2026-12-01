/* sub_1416c2620 @ 0x1416c2620
 * 412 bytes, 20 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416c26c0 memmove (import)
 *   0x1416c26ec (indirect)
 *   0x1416c2748 memcpy (import)
 *   0x1416c2751 (indirect)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1416c2620(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416c2620_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1416c2620_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
            uint8_t _pad_0x20[8];
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64;
            uint32_t f0x40_32;
            uint8_t _pad_0x44[476];
            uint32_t f0x220_32;
            uint8_t _pad_0x224[4];
            uint64_t f0x228_64;
            uint64_t f0x230_64;
            uint64_t f0x238_64;
            uint8_t _pad_0x240[320];
            uint32_t f0x380_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad1_0x18[24];
            uint64_t f0x30_64;
            uint8_t _pad1_0x38[8];
            uint64_t f0x40_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c2620_0) == 900, "");

// 0x1416c2620 sub_1416c2620 (412 bytes)
// likely: the result (heuristic)
uint64_t sub_1416c2620(struct s_1416c2620_0 *a1, int32_t a2)
{
    uint32_t v1, v4, v10;
    uint64_t v2, v3, v5, v13, v14, v17;
    int32_t v6, v7, v9, v11, v12, v15, v16, v18;
    int64_t v8;

    v1 = a1->f0x380_32;
    if (v1 == 2) {
        a1->f0x220_32 = 36;
        return 0;
    }
    if (v1 == 3) {
        a1->f0x220_32 = 33;
        return 0;
    }
    v2 = a1->f0x40_64;
    v3 = a1->f0x38_64;
    if (a2 <= (int64_t)(v2 - v3)) {
        return a1->f0x38_64;
    }
    v4 = a1->f0x30_32;
    v5 = a1->f0x10_64;
    v6 = v4 - a1->f0x10_32;
    v7 = v6 > 1024 ? 1024 : v6;
    v8 = v2 - v5;
    v9 = a2 - v4 + (uint32_t)v3 + v7;
    if (v9 > v8) {
        v10 = a1->f0x40_32;
        v11 = v10 == v4 ? 1024 : v10 - v4;
        do {
            v12 = v11 << 1;
            v11 = v12;
        } while (v11 < v9);
        v13 = ((fn_t)a1->f0x18_64)((int64_t)v12, (uint32_t)v9, v8, (uint32_t)v6) /* likely */;
        if (v13 == 0) {
            a1->f0x220_32 = 1;
            return v13;
        }
        v14 = a1->f0x30_64;
        a1->f0x40_64 = v13 + v12;
        if (v14 == 0) {
            a1->f0x38_64 = a1->f0x38_64 + v13;
            a1->f0x30_64 = v13;
        } else {
            v15 = (uint32_t)v14 - a1->f0x10_32;
            v16 = v15 > 1024 ? 1024 : v15;
            memcpy(v13, -v16 + v14, v16 - v14 + a1->f0x38_64) /* likely */;
            ((fn_t)a1->f0x28_64)(a1->f0x10_64) /* likely */;
            a1->f0x38_64 = a1->f0x38_64 + (v16 - a1->f0x30_64 + v13);
            a1->f0x30_64 = v16 + v13;
        }
        a1->f0x10_64 = v13;
    } else {
        v17 = a1->f0x30_64;
        if (v7 < (int64_t)(v17 - v5)) {
            v18 = v6 - v7;
            memmove(v5, v18 + v5, v7 - v17 + v3, (uint32_t)v18) /* likely */;
            a1->f0x38_64 = a1->f0x38_64 - v18;
            a1->f0x30_64 = a1->f0x30_64 - v18;
        }
    }
    a1->f0x230_64 = 0;
    a1->f0x228_64 = 0;
    a1->f0x238_64 = 0;
    return a1->f0x38_64;
}
