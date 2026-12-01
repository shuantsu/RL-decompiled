/* sub_140e9c8d0 @ 0x140e9c8d0
 * 190 bytes, 10 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e9c91e sub_140f7dca0
 *   0x140e9c956 sub_140f7dca0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140e9c8d0(i64 a0@rcx, i16 a1@rdx, i8 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e9c8d0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140e9c8d0_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140e9c8d0_0) == 81, "");

// 0x140e9c8d0 sub_140e9c8d0 (190 bytes)
// likely: that there is no result (heuristic)
void sub_140e9c8d0(struct s_140e9c8d0_0 *a1, uint16_t a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1;
    void *v2;
    uint16_t v3;
    uint8_t local_18[8];

    if (a3 == a4 && a1->f0x50_8 == 0) {
        return;
    }
    if (a1->f0x48_64 == 0) {
        a1->f0x48_64 = 1;
    }
    v1 = a1->f0x30_64;
    a1->f0x30_64 = v1;
    if (v1 == a1->f0x38_64) {
        sub_140f7dca0(a1, 1);
    }
    a1->f0x30_64 = a1->f0x30_64 - 1;
    v2 = (void *)a1->f0x30_64;
    *(uint16_u *)&local_18[4] = a2;
    *(uint8_t *)v2 = a3;
    *(uint32_u *)local_18 = a1->f0x28_32 + a1->f0x20_32 - a1->f0x30_32;
    if (a1->f0x30_64 - a1->f0x38_64 <= 7) {
        sub_140f7dca0(a1, 8);
    }
    *(uint64_u *)a1->f0x38_64 = *(uint64_u *)local_18;
    a1->f0x38_64 = a1->f0x38_64 + 8;
    a1->f0x40_32 = a1->f0x40_32 + 1;
    v3 = a1->f0x44_16;
    a1->f0x44_16 = v3 < a2 ? a2 : v3;
    return;
}
