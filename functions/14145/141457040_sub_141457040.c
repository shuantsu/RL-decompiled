/* sub_141457040 @ 0x141457040
 * 177 bytes, 11 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141457086 sub_141457960
 *   0x1414570c7 sub_1414578c0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141457040(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141457040_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_141457040_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint8_t _pad_0x8[24];
            uint8_t f0x20_8;
            uint8_t _pad_0x21[7];
            uint64_t f0x28_64;
            uint8_t _pad_0x30[8];
            uint64_t f0x38_64; /* pointer */
            uint8_t _pad_0x40[128];
            uint32_t f0xc0_32;
            uint8_t _pad_0xc4[4];
            uint64_t f0xc8_64;
            uint8_t _pad_0xd0[8];
            uint64_t f0xd8_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
            uint8_t _pad1_0x28[152];
            uint64_t f0xc0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141457040_0) == 224, "");

struct s_141457040_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141457040_32) == 16, "");

// 0x141457040 sub_141457040 (177 bytes)
// likely: that there is no result (heuristic)
void sub_141457040(struct s_141457040_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    struct s_141457040_32 *v1;
    uint64_t v2, v3, v4;
    uint8_t local_18[8];

    if (a2 != 0) {
        if (a3 != 0 && a2 <= a1->f0x0_32 && a3 <= a1->f0x4_32) {
            v1 = (void *)a1 + 24;
            v2 = a1->f0x20_64 >> 8;
            *(uint32_u *)local_18 = a2;
            *(uint32_u *)&local_18[4] = a3;
            if (v2 >= a1->f0x28_64) {
                sub_141457960(v1, v2);
            }
            v3 = *(uint64_u *)(a1->f0x38_64 + (v2 << 3)) + (uint64_t)a1->f0x20_8 * 12;
            *(uint64_u *)v3 = *(uint64_u *)local_18;
            *(uint32_u *)(v3 + 8) = a4;
            v1->f0x8_64 = v1->f0x8_64 + 1;
            return;
        }
    }
    v1 = (void *)a1 + 184;
    v4 = a1->f0xc0_64 >> 6;
    if (v4 >= a1->f0xc8_64) {
        sub_1414578c0(v1, v4);
    }
    *(uint32_u *)(*(uint64_u *)(a1->f0xd8_64 + (v4 << 3)) + ((uint64_t)(a1->f0xc0_32 & 0x3f) << 2)) = a4;
    v1->f0x8_64 = v1->f0x8_64 + 1;
    return;
}
