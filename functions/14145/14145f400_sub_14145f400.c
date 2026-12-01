/* sub_14145f400 @ 0x14145f400
 * 335 bytes, 17 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14145f42d sub_14145e2a0
 *   0x14145f474 sub_14145ee70
 *   0x14145f47f (indirect)
 *   0x14145f48f (indirect)
 *   0x14145f4a5 (indirect)
 *   0x14145f4bc sub_1413cdd60
 *   0x14145f4d6 (indirect)
 *   0x14145f4ee (indirect)
 *   0x14145f50d (indirect)
 *   0x14145f51d (indirect)
 *   0x14145f52e (indirect)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14145f400(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141366470_0 (likely: the first parameter of 49 functions, structs.tsv)
 */
struct s_14145f400_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[64];
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint8_t _pad_0x50[18];
            uint8_t f0x62_8;
            uint8_t _pad_0x63[1];
            uint8_t f0x64_8;
            uint8_t f0x65_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[98];
            uint16_t f0x62_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145f400_2) == 102, "");

struct s_14145ee70_1; /* likely: accessed elsewhere (types.h) */

struct s_14145f400_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145f400_0) == 42, "");

struct s_14145f400_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[36];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145f400_32) == 48, "");

struct s_14145f400_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[106];
    uint16_t f0x6a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145f400_33) == 108, "");

// 0x14145f400 sub_14145f400 (335 bytes)
// likely: that there is no result (heuristic)
void sub_14145f400(struct s_14145f400_0 *a1, struct s_14145ee70_1 *a2, struct s_14145f400_2 *a3)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v6;
    struct s_14145f400_32 *v5;

    v1 = a3->f0x4c_32;
    v2 = a1->f0x8_64;
    v3 = sub_14145e2a0(a1, v1);
    if (v3 >= v2) {
        return;
    }
    v4 = (v3 << 4) + a1->f0x0_64;
    v5 = *(ptr_u *)v4;
    if (v5->f0x2c_32 != v1) {
        return;
    }
    a1->f0x28_16 = a1->f0x28_16 + 1;
    v6 = *(uint64_u *)v4 + 106;
    *(uint16_u *)v6 = *(uint16_u *)v6 & 0xffbf;
    if (*(uint32_u *)(v4 + 8) == -1) {
        sub_14145ee70(a1, a2, v3);
    }
    if ((uint8_t)VCALL(v5, 51)(v5) /* likely */ == 0) {
        if ((uint8_t)VCALL(v5, 52)(v5) /* likely */ == 0) {
            return;
        }
        VCALL(v5, 53)(v5, 1) /* likely */;
    }
    if (((a3->f0x62_8 >> 3) & 1) != 0) {
        sub_1413cdd60(v5, a3);
    }
    if (((a3->f0x62_8 >> 2) & 1) != 0) {
        VCALL(v5, 3)(v5, (void *)a3 + 32) /* likely */;
    }
    if (a3->f0x62_8 >> 7 != 0) {
        VCALL(v5, 16)(v5, a3->f0x64_8) /* likely */;
    }
    if (((uint8_t)(a3->f0x62_16 >> 9) & 1) != 0) {
        VCALL(v5, 58)(v5, a3->f0x65_8 != 0) /* likely */;
    }
    VCALL(v5, 56)(v5, a3->f0x40_64) /* likely */;
    VCALL(v5, 18)(v5, a3->f0x48_32) /* likely */;
    return;
}
