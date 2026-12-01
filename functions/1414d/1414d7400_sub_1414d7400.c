/* sub_1414d7400 @ 0x1414d7400
 * 193 bytes, 11 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d742d sub_1414e77a0
 *   0x1414d7442 sub_1415147e0
 *   0x1414d7454 sub_1414e77a0
 *   0x1414d7499 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1414d7400(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414d7400_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1414d7400_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_1414d7400_32 * */
            uint64_t f0x8_64;
            uint8_t _pad_0x10[16];
            uint64_t f0x20_64; /* pointer */
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[12];
            uint64_t f0x38_64; /* struct s_1414d7400_33 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d7400_0) == 64, "");

struct s_1414d7400_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d7400_32) == 1, "");

struct s_1414d7400_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1024];
    uint64_t f0x400_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d7400_33) == 1032, "");

// 0x1414d7400 sub_1414d7400 (193 bytes)
// likely: that there is no result (heuristic)
void sub_1414d7400(struct s_1414d7400_0 *a1)
{
    uint32_t v1, v2;
    struct s_1414d7400_32 *v3, *v4;
    struct s_1414d7400_33 *v5;
    void *v6, *v8;
    uint64_t v7;

    v1 = (a1->f0x28_32 << 5) - 32 + (uint32_t)((a1->f0x0_64 - a1->f0x8_64) >> 5);
    v2 = v1;
    while (v2 != 0) {
        v3 = (struct s_1414d7400_32 *)a1->f0x0_64;
        if (v3->f0x0_8 >= 5) {
            sub_1414e77a0(v3);
        }
        a1->f0x0_64 = a1->f0x0_64 - 32;
        if (a1->f0x0_64 < a1->f0x8_64) {
            sub_1415147e0(a1);
        }
        v2 = v2 - 1;
    }
    v4 = (struct s_1414d7400_32 *)a1->f0x0_64;
    if (v4->f0x0_8 >= 5) {
        sub_1414e77a0(v4);
    }
    v5 = *(ptr_u *)(a1->f0x20_64 + (a1->f0x28_64 << 3) - 8);
    v5->f0x400_64 = a1->f0x38_64;
    a1->f0x38_64 = (uint64_t)v5;
    do {
        v6 = *(ptr_u *)&g_14251f348;
        v7 = *(uint64_u *)(a1->f0x38_64 + 1024);
        VCALL(v6, 12)(v6, a1->f0x38_64) /* likely */;
        a1->f0x38_64 = v7;
    } while (v7 != 0);
    v8 = *(ptr_u *)&g_14251f348;
    VCALL(v8, 12)(v8, a1->f0x20_64) /* likely */; return;
}
