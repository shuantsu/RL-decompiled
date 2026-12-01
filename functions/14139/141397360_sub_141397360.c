/* sub_141397360 @ 0x141397360
 * 187 bytes, 8 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413973a2 sub_141397360
 *   0x1413973ec (indirect)
 * structure: 3 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141397360(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141396fd0_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141397360_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141397360_1 * */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* struct s_141397360_1 * */
    uint8_t _pad_0x28[24];
    uint64_t f0x40_64; /* struct s_141397360_32 * */
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141397360_1) == 80, "");

struct s_141397360_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141397360_2) == 64, "");

struct s_141397360_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141397360_32) == 48, "");

// 0x141397360 sub_141397360 (187 bytes)
// likely: that there is no result (heuristic)
void sub_141397360(void *a1, struct s_141397360_1 *a2, struct s_141397360_2 *a3, void *a4, uint32_t a5)
{
    uint32_t v1;
    struct s_141397360_1 *v2;

    v1 = a5;
    if (a2 == NULL) {
        return;
    }
    do {
        sub_141397360(a1, a2->f0x18_64, a3, a4, v1) /* likely */;
        v2 = a2;
        do {
            a3->f0x30_64 = *(uint64_u *)(v2->f0x40_64 + 40);
            a3->f0x38_64 = *(uint64_u *)(v2->f0x40_64 + 32);
            VCALL(a4, 1)(a4, a3, v2, v2->f0x48_64 << ((uint8_t)*(uint64_u *)a1 & 0x3f), v1) /* likely */;
            v2 = (struct s_141397360_1 *)v2->f0x8_64;
        } while (v2 != a2);
        a2 = (struct s_141397360_1 *)a2->f0x20_64;
    } while (a2 != NULL);
    return;
}
