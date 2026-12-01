/* sub_14173db60 @ 0x14173db60
 * 172 bytes, 11 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173db83 sub_14173d620
 *   0x14173dbb6 sub_14173d740
 *   0x14173dbd1 sub_14173d620
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14173db60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14173d240_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14173db60_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173db60_1) == 16, "");

struct s_14173db60_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[56];
            uint64_t f0x38_64;
            uint32_t f0x40_32;
            uint8_t _pad_0x44[24];
            uint32_t f0x5c_32;
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint32_t f0x68_32;
            uint8_t f0x6c_8;
            uint8_t _pad_0x6d[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[100];
            uint64_t f0x64_64;
            uint32_t f0x6c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173db60_0) == 112, "");

// 0x14173db60 sub_14173db60 (172 bytes)
// likely: the result (heuristic)
int32_t sub_14173db60(struct s_14173db60_0 *a1, struct s_14173db60_1 *a2)
{
    void *v1;
    uint32_t v2, v3, v5, v6;
    uint8_t v4;

    v1 = (void *)a1 + 32;
    sub_14173d620(v1, 1);
    v2 = a1->f0x40_32;
    a1->f0x5c_32 = 0;
    a1->f0x60_32 = v2;
    a1->f0x64_64 = 0;
    if (a2->f0x0_32 != 0) {
        v3 = 0;
        do {
            v4 = a1->f0x6c_32;
            if ((v4 & 2) == 0) goto continue_b9;
            if (a1->f0x38_64 == 0 && (v4 & 4) == 0) goto continue_b9;
            sub_14173d740(v1);
            if (a1->f0x38_64 == 0 && (a1->f0x6c_8 & 4) != 0) {
                sub_14173d620(v1, 1);
            }
            a1->f0x60_32 = a1->f0x60_32 + a1->f0x40_32;
            a1->f0x5c_32 = a1->f0x5c_32 + 1;
        continue_b9:
            v5 = v3 + 1;
            v3 = v5;
        } while (v3 < a2->f0x0_32);
    }
    a1->f0x60_32 = a2->f0x4_32;
    a1->f0x64_32 = a2->f0x8_32;
    v6 = a2->f0xc_32;
    a1->f0x68_32 = v6;
    return v6;
}
