/* sub_1413e53b0 @ 0x1413e53b0
 * 151 bytes, 7 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e53d2 sub_14135f700
 *   0x1413e53f2 sub_14138e150
 *   0x1413e541a sub_14135f680
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1413e53b0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413e3260_0 (likely: the first parameter of 15 functions, structs.tsv)
 */
struct s_1413e53b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1413e53b0_32 * */
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64; /* struct s_14135f680_0 * */
    uint8_t _pad_0x50[44];
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e53b0_0) == 132, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_1413e53b0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint64_t f0x30_64; /* pointer */
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[56];
            uint64_t f0x38_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e53b0_32) == 64, "");

// 0x1413e53b0 sub_1413e53b0 (151 bytes)
// likely: the result (heuristic)
int32_t sub_1413e53b0(struct s_1413e53b0_0 *a1)
{
    struct s_14135f680_0 *v1, *v4;
    struct s_1413e53b0_32 *v2;
    uint64_t v3;
    uint32_t v5;

    a1->f0x40_32 = 0;
    v1 = (struct s_14135f680_0 *)a1->f0x48_64;
    if (v1 != NULL) {
        sub_14135f700(v1);
    }
    a1->f0x48_64 = 0;
    v2 = (struct s_1413e53b0_32 *)a1->f0x38_64;
    sub_14138e150((void *)v2 + 48, (void *)v2 + 48, v2->f0x38_64 + 1);
    v3 = v2->f0x30_64 - 16 + (v2->f0x38_64 << 4);
    if (v3 != 0) {
        *(uint32_u *)v3 = a1->f0x40_32;
        v4 = (struct s_14135f680_0 *)a1->f0x48_64;
        if (v4 != NULL) {
            sub_14135f680(v4);
        }
        *(uint64_u *)(v3 + 8) = a1->f0x48_64;
    }
    v5 = v2->f0x38_32;
    a1->f0x7c_32 = v5;
    a1->f0x80_32 = 0;
    return v5;
}
