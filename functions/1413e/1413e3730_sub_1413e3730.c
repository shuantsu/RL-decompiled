/* sub_1413e3730 @ 0x1413e3730
 * 171 bytes, 9 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e374e sub_14135f700
 *   0x1413e376e sub_14138e150
 *   0x1413e3796 sub_14135f680
 *   0x1413e37bf sub_1413e4270
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413e3730(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413e3260_0 (likely: the first parameter of 15 functions, structs.tsv)
 */
struct s_1413e3730_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1413e3730_32 * */
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64; /* struct s_14135f680_0 * */
    uint8_t _pad_0x50[44];
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint8_t _pad_0x84[72];
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e3730_0) == 205, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_1413e3730_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1413e3730_32) == 64, "");

// 0x1413e3730 sub_1413e3730 (171 bytes)
// likely: that there is no result (heuristic)
void sub_1413e3730(struct s_1413e3730_0 *a1, uint32_t a2)
{
    struct s_14135f680_0 *v1, *v4;
    struct s_1413e3730_32 *v2;
    uint64_t v3;
    uint8_t v5;

    a1->f0x40_32 = a2;
    v1 = (struct s_14135f680_0 *)a1->f0x48_64;
    if (v1 != NULL) {
        sub_14135f700(v1);
    }
    a1->f0x48_64 = 0;
    v2 = (struct s_1413e3730_32 *)a1->f0x38_64;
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
    v5 = a1->f0xcc_8 & 0x10;
    a1->f0x7c_32 = v2->f0x38_32;
    a1->f0x80_32 = 0;
    if (v5 != 0) {
        sub_1413e4270(a1);
    }
    a1->f0xcc_8 = a1->f0xcc_8 | 0x14;
    return;
}
