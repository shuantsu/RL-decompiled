/* sub_141665690 @ 0x141665690
 * 239 bytes, 8 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416656ce sub_141645070
 *   0x1416656fe sub_14160df70
 *   0x141665719 sub_141577e30
 *   0x14166575d sub_141658d00
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141665690(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141614d20_1 (likely: the first parameter of 78 functions, structs.tsv)
 */
struct s_141665690_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141665690_32 * */
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141665690_0) == 88, "");

struct s_141665690_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141665690_33 * */
    uint8_t _pad_0x30[32];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141665690_32) == 88, "");

struct s_141665690_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141665690_33) == 16, "");

struct s_141665690_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141665690_34) == 16, "");

// 0x141665690 sub_141665690 (239 bytes)
// likely: that there is no result (heuristic)
void sub_141665690(struct s_141665690_0 *a1, void *a2, uint32_t a3)
{
    struct s_141665690_32 *v1;
    struct s_141665690_33 *v2;
    uint64_t v3, v4, v5, v7;
    struct s_141665690_34 *v6;

    v1 = (struct s_141665690_32 *)a1->f0x0_64;
    if ((uint8_t)sub_141645070(v1, a1->f0x38_64 - 32 + (a1->f0x40_64 << 5)) != 0) {
        v2 = (struct s_141665690_33 *)v1->f0x28_64;
        *(uint64_u *)(v2->f0x0_64 + (v2->f0x8_64 << 3) - 8) = (uint64_t)(a3 != 17) + 51;
    }
    v3 = sub_14160df70(v1->f0x50_64, a2);
    v4 = a1->f0x40_64;
    v5 = v4 - 1;
    sub_141577e30((void *)a1 + 56, a1->f0x50_64, v5);
    if (v5 > v4) {
        v6 = (struct s_141665690_34 *)((v4 << 5) + a1->f0x38_64);
        for (v7 = 0xffffffffffffffff; v5 != v4; v4 = 1, v6 = (uint64_t)v6 + 32, v7 = v5 - 1) {
            v5 = v7;
            if (v6 != NULL) {
                v6->f0x0_32 = 0;
                v6->f0x8_64 = 0;
            }
        }
    }
    sub_141658d00(v1, *(uint64_u *)a2, a1, (uint32_t)v3, 0xffffffff);
    return;
}
