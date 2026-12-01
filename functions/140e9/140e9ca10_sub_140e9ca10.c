/* sub_140e9ca10 @ 0x140e9ca10
 * 212 bytes, 11 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e9ca57 sub_140f7ce70
 *   0x140e9ca72 sub_140f7dca0
 *   0x140e9caac sub_140f7dca0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140e9ca10(i64 a0@rcx, i16 a1@rdx, f32 a2@xmm2, f32 a3@xmm3)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e9ca10_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140e9ca10_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64; /* pointer */
            uint32_t f0x40_32;
            uint16_t f0x44_16;
            uint8_t _pad_0x46[2];
            uint64_t f0x48_64;
            uint8_t f0x50_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9ca10_0) == 81, "");

// 0x140e9ca10 sub_140e9ca10 (212 bytes)
// likely: that there is no result (heuristic)
void sub_140e9ca10(struct s_140e9ca10_0 *a1, uint16_t a2, float a3, float a4)
{
    void *v1;
    uint16_t v2;
    uint8_t local_28[8];

    if (!f32_unordered(a3, a4) && !f32_lessgreater(a3, a4) && a1->f0x50_8 == 0) {
        return;
    }
    if (a1->f0x48_64 <= 3) {
        a1->f0x48_64 = 4;
    }
    sub_140f7ce70(a1, (uint32_t)-(uint64_t)(a1->f0x28_32 - a1->f0x30_32 + a1->f0x20_32) & 3);
    if (a1->f0x30_64 - a1->f0x38_64 <= 3) {
        sub_140f7dca0(a1, 4);
    }
    a1->f0x30_64 = a1->f0x30_64 - 4;
    v1 = (void *)a1->f0x30_64;
    *(uint16_u *)&local_28[4] = a2;
    *(float_u *)v1 = a3;
    *(uint32_u *)local_28 = a1->f0x20_32 - a1->f0x30_32 + a1->f0x28_32;
    if (a1->f0x30_64 - a1->f0x38_64 <= 7) {
        sub_140f7dca0(a1, 8);
    }
    *(uint64_u *)a1->f0x38_64 = *(uint64_u *)local_28;
    a1->f0x38_64 = a1->f0x38_64 + 8;
    a1->f0x40_32 = a1->f0x40_32 + 1;
    v2 = a1->f0x44_16;
    a1->f0x44_16 = v2 < a2 ? a2 : v2;
    return;
}
