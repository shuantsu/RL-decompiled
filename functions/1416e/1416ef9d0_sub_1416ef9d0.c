/* sub_1416ef9d0 @ 0x1416ef9d0
 * 149 bytes, 8 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416efa02 (indirect)
 *   0x1416efa31 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1416ef9d0(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416ef530_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1416ef9d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ef9d0_0) == 36, "");

struct s_1416ef9d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416ef9d0_33 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_1416ef9d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ef9d0_32) == 24, "");

struct s_1416ef9d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ef9d0_33) == 40, "");

// 0x1416ef9d0 sub_1416ef9d0 (149 bytes)
// likely: the result; parameter a2, a3; the types of 1 variable (heuristic)
void *sub_1416ef9d0(struct s_1416ef9d0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1;
    struct s_1416ef9d0_32 *v2;
    struct s_1416ef9d0_33 *v3;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = ((fn_t)a1->f0x8_64)(a2, a3, (int64_t)(int32_t)a1->f0x20_32) /* likely */;
    v2 = *(ptr_u *)((v1 << 5) + a1->f0x0_64);
    if (v2 == NULL) {
        return NULL;
    }
    for (;;) {
        v3 = (struct s_1416ef9d0_33 *)v2->f0x0_64;
        if (((fn_t)a1->f0x10_64)((void *)v3 + 40, v3->f0x20_64, a2, a3) /* likely */ != 0) break;
        v2 = (struct s_1416ef9d0_32 *)v2->f0x10_64;
        if (v2 == NULL) {
            return NULL;
        }
    }
    return (void *)v3->f0x18_64;
}
