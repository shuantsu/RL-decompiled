/* sub_1416ef760 @ 0x1416ef760
 * 154 bytes, 6 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416ef78d (indirect)
 *   0x1416ef7b3 (indirect)
 *   0x1416ef7ed sub_1416ef4a0
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1416ef760(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416ef530_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1416ef760_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ef760_0) == 48, "");

struct s_1416ef760_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416ef760_33 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_1416ef760_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ef760_32) == 24, "");

struct s_1416ef760_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ef760_33) == 40, "");

// 0x1416ef760 sub_1416ef760 (154 bytes)
// likely: the result; parameter a2, a3 (heuristic)
int32_t sub_1416ef760(struct s_1416ef760_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1;
    void *v2;
    struct s_1416ef760_32 *v3;
    uint32_t v4;
    struct s_1416ef760_33 *v5;

    v1 = ((fn_t)a1->f0x8_64)(a2, a3, (int64_t)(int32_t)a1->f0x20_32) /* likely */;
    v2 = (void *)(a1->f0x0_64 + (v1 << 5));
    v3 = *(ptr_u *)v2;
    for (;;) {
        if (v3 == NULL) {
            v4 = 1;
            break;
        }
        v5 = (struct s_1416ef760_33 *)v3->f0x0_64;
        if (((fn_t)a1->f0x10_64)((void *)v5 + 40, v5->f0x20_64, a2, a3) /* likely */ != 0) {
            sub_1416ef4a0(v2, v3, a1) /* likely */;
            a1->f0x28_64 = a1->f0x28_64 - 1;
            v4 = 0;
            break;
        }
        v3 = (struct s_1416ef760_32 *)v3->f0x10_64;
    }
    return v4;
}
