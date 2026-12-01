/* sub_1415dba80 @ 0x1415dba80
 * 95 bytes, 4 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415dba98 sub_141520460
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415dba80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415dba80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dba80_0) == 57, "");

struct s_1415dba80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415dba80_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dba80_32) == 48, "");

struct s_1415dba80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dba80_33) == 124, "");

// 0x1415dba80 sub_1415dba80 (95 bytes)
// likely: that there is no result (heuristic)
void sub_1415dba80(struct s_1415dba80_0 *a1)
{
    struct s_1415dba80_33 *v1;

    sub_141520460((void *)a1 + 32, a1->f0x28_64 - 1);
    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x20_64 + (a1->f0x28_64 << 3) - 8) + 40);
    if (v1->f0x78_32 == 7) {
        if ((~(v1->f0x70_8 >> 5) & 1) != 0) {
            a1->f0x38_8 = 1;
            return;
        }
    }
    a1->f0x38_8 = 0;
    return;
}
