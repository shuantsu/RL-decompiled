/* sub_1413b3bc0 @ 0x1413b3bc0
 * 187 bytes, 14 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b3be8 sub_14135f680
 *   0x1413b3bf6 sub_14135f700
 *   0x1413b3c27 (indirect)
 *   0x1413b3c31 sub_141374610
 *   0x1413b3c3c sub_141375160
 *   0x1413b3c5b (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413b3bc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d32a0_0 (likely: the first parameter of 36 functions, structs.tsv)
 */
struct s_1413b3bc0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b3bc0_3) == 28, "");

struct s_1413b3bc0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b3bc0_1) == 8, "");

struct s_1413b3bc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_1413b3bc0_3 * */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* struct s_1413b3bc0_1 * */
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[22];
    uint32_t f0x40_32;
    uint64_t f0x44_64;
    uint64_t f0x4c_64;
    uint32_t f0x54_32;
    uint8_t f0x58_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b3bc0_0) == 89, "");

// 0x1413b3bc0 sub_1413b3bc0 (187 bytes)
// likely: that there is no result (heuristic)
void sub_1413b3bc0(struct s_1413b3bc0_0 *a1, struct s_1413b3bc0_1 *a2, uint64_t a3, struct s_1413b3bc0_3 *a4)
{
    bool v1;
    struct s_1413b3bc0_1 *v2;
    uint32_t v3;

    v1 = a2 == NULL;
    if (!v1) {
        sub_14135f680(a2);
    }
    v2 = (struct s_1413b3bc0_1 *)a1->f0x20_64;
    if (v2 != NULL) {
        sub_14135f700(v2);
    }
    a1->f0x20_64 = (uint64_t)a2;
    a1->f0x8_64 = a3;
    a1->f0x10_64 = (uint64_t)a4;
    if (a4 == NULL) {
        v3 = 0;
    } else {
        v3 = a4->f0x18_32;
    }
    a1->f0x18_32 = v3;
    a1->f0x28_16 = 0;
    if (v1) {
        sub_141375160((void *)a1 + 48);
    } else {
        sub_141374610((void *)a1 + 48, VCALL(a2, 1)(a2) /* likely */);
    }
    a1->f0x44_64 = 0;
    a1->f0x40_32 = 0;
    a1->f0x4c_64 = 0;
    a1->f0x58_8 = 0;
    if (v1) {
        a1->f0x54_32 = 0;
    } else {
        a1->f0x54_32 = (uint32_t)VCALL(a2, 4)(a2) /* likely */;
    }
    return;
}
