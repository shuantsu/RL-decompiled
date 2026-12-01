/* sub_1414d7310 @ 0x1414d7310
 * 225 bytes, 13 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d734f sub_14151f780
 *   0x1414d7364 sub_141514720
 *   0x1414d7388 sub_14151f780
 *   0x1414d73c9 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1414d7310(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414d7310_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1414d7310_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[16];
            uint64_t f0x20_64; /* pointer */
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[12];
            uint64_t f0x38_64; /* struct s_1414d7310_33 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d7310_0) == 64, "");

struct s_1414d7310_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d7310_32) == 28, "");

struct s_1414d7310_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d7310_33) == 264, "");

// 0x1414d7310 sub_1414d7310 (225 bytes)
// likely: that there is no result (heuristic)
void sub_1414d7310(struct s_1414d7310_0 *a1)
{
    uint32_t v1, v2, v4, v6;
    struct s_1414d7310_32 *v3, *v5;
    struct s_1414d7310_33 *v7;
    void *v8, *v10;
    uint64_t v9;

    v1 = (a1->f0x28_32 << 5) - 32 + (uint32_t)((a1->f0x0_64 - a1->f0x8_64) >> 3);
    v2 = v1;
    while (v2 != 0) {
        v3 = *(ptr_u *)a1->f0x0_64;
        if (v3 != NULL) {
            v4 = v3->f0x18_32;
            if ((v4 & 0x3ffffff) != 0) {
                v3->f0x18_32 = v4 - 1;
                sub_14151f780(v3);
            }
        }
        a1->f0x0_64 = a1->f0x0_64 - 8;
        if (a1->f0x0_64 < a1->f0x8_64) {
            sub_141514720(a1);
        }
        v2 = v2 - 1;
    }
    v5 = *(ptr_u *)a1->f0x0_64;
    if (v5 != NULL) {
        v6 = v5->f0x18_32;
        if ((v6 & 0x3ffffff) != 0) {
            v5->f0x18_32 = v6 - 1;
            sub_14151f780(v5);
        }
    }
    v7 = *(ptr_u *)(a1->f0x20_64 + (a1->f0x28_64 << 3) - 8);
    v7->f0x100_64 = a1->f0x38_64;
    a1->f0x38_64 = (uint64_t)v7;
    do {
        v8 = *(ptr_u *)&g_14251f348;
        v9 = *(uint64_u *)(a1->f0x38_64 + 256);
        VCALL(v8, 12)(v8, a1->f0x38_64) /* likely */;
        a1->f0x38_64 = v9;
    } while (v9 != 0);
    v10 = *(ptr_u *)&g_14251f348;
    VCALL(v10, 12)(v10, a1->f0x20_64) /* likely */; return;
}
