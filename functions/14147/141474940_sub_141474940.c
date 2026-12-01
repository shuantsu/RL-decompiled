/* sub_141474940 @ 0x141474940
 * 283 bytes, 9 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141474976 sub_141474bd0
 *   0x1414749b0 sub_141474bd0
 *   0x1414749ea sub_141474bd0
 *   0x141474a22 sub_141474bd0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141474940(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141474940_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[8];
            uint64_t f0x20_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141474940_32) == 40, "");

// 0x141474940 sub_141474940 (283 bytes)
// likely: that there is no result (heuristic)
void sub_141474940(void *a1, uint32_t a2)
{
    struct s_141474940_32 *v1, *v3, *v5, *v7;
    uint64_t v2, v4, v6, v8;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x8_64 >> 12;
    if (v2 >= v1->f0x10_64) {
        sub_141474bd0(v1, v2);
    }
    *(uint8_t *)((v1->f0x8_32 & 0xfff) + *(uint64_u *)(v1->f0x20_64 + (v2 << 3))) = a2;
    v1->f0x8_64 = v1->f0x8_64 + 1;
    v3 = *(ptr_u *)a1;
    v4 = v3->f0x8_64 >> 12;
    if (v4 >= v3->f0x10_64) {
        sub_141474bd0(v3, v4);
    }
    *(uint8_t *)((v3->f0x8_32 & 0xfff) + *(uint64_u *)(v3->f0x20_64 + (v4 << 3))) = (uint8_t)(a2 >> 8);
    v3->f0x8_64 = v3->f0x8_64 + 1;
    v5 = *(ptr_u *)a1;
    v6 = v5->f0x8_64 >> 12;
    if (v6 >= v5->f0x10_64) {
        sub_141474bd0(v5, v6);
    }
    *(uint8_t *)((v5->f0x8_32 & 0xfff) + *(uint64_u *)(v5->f0x20_64 + (v6 << 3))) = (uint8_t)(a2 >> 16);
    v5->f0x8_64 = v5->f0x8_64 + 1;
    v7 = *(ptr_u *)a1;
    v8 = v7->f0x8_64 >> 12;
    if (v8 >= v7->f0x10_64) {
        sub_141474bd0(v7, v8);
    }
    *(uint8_t *)((v7->f0x8_32 & 0xfff) + *(uint64_u *)(v7->f0x20_64 + (v8 << 3))) = (uint8_t)(a2 >> 24);
    v7->f0x8_64 = v7->f0x8_64 + 1;
    return;
}
