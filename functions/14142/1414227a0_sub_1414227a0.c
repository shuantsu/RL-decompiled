/* sub_1414227a0 @ 0x1414227a0
 * 247 bytes, 14 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14142280b sub_141421ac0
 *   0x141422862 sub_141422630
 *   0x141422886 sub_141422630
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414227a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141420360_0 (likely: the first parameter of 44 functions, structs.tsv)
 */
struct s_1414227a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[960];
    uint64_t f0x3c0_64;
    uint8_t _pad_0x3c8[32];
    uint64_t f0x3e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414227a0_0) == 1008, "");

struct s_1414227a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1414227a0_32 * */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414227a0_1) == 24, "");

struct s_1414227a0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1414227a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414227a0_32) == 16, "");

struct s_1414227a0_33 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1414227a0_33) == 40, "");

// 0x1414227a0 sub_1414227a0 (247 bytes)
// likely: that there is no result (heuristic)
void sub_1414227a0(struct s_1414227a0_0 *a1, struct s_1414227a0_1 *a2)
{
    struct s_1414227a0_32 *v1;
    struct s_1414227a0_33 *v2;
    uint64_t v3;

    a1->f0x3c0_64 = 0;
    a1->f0x3e8_64 = 0;
    v1 = (struct s_1414227a0_32 *)a2->f0x0_64;
    while (v1 != NULL) {
        if ((uint8_t)(v1->f0x0_32 >> 31) != 0) {
            v2 = (void *)a1 + 952;
        } else {
            v2 = (void *)a1 + 992;
        }
        v3 = v2->f0x8_64 >> 4;
        if (v3 >= v2->f0x10_64) {
            sub_141421ac0(v2, v3);
        }
        *(ptr_u *)(*(uint64_u *)(v2->f0x20_64 + (v3 << 3)) + ((uint64_t)(v2->f0x8_32 & 0xf) << 3)) = v1;
        v2->f0x8_64 = v2->f0x8_64 + 1;
        v1 = (struct s_1414227a0_32 *)v1->f0x8_64;
    }
    if (a1->f0x3c0_64 != 0) {
        sub_141422630(a1, (void *)a1 + 952, (void *)a1 + 992, (uint16_t)(a2->f0x14_32 | 0x8000));
    }
    if (a1->f0x3e8_64 != 0) {
        sub_141422630(a1, (void *)a1 + 992, (void *)a1 + 952, (uint16_t)a2->f0x14_32);
    }
    return;
}
