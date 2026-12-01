/* sub_141692350 @ 0x141692350
 * 380 bytes, 18 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14169238c (indirect)
 *   0x1416923eb (indirect)
 *   0x141692433 sub_1416925b0
 *   0x14169246b (indirect)
 *   0x141692485 sub_141692670
 * structure: 10 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141692350(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141692350_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141692350_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[388];
    uint32_t f0x184_32;
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[148];
    uint64_t f0x220_64; /* struct s_141692350_32 * */
    uint64_t f0x228_64; /* pointer */
    uint64_t f0x230_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141692350_0) == 568, "");

struct s_141692350_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
    uint8_t _pad_0x61[3];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[16];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141692350_32) == 136, "");

// 0x141692350 sub_141692350 (380 bytes)
// likely: that there is no result (heuristic)
void sub_141692350(struct s_141692350_0 *a1, uint64_t a2, void *a3, uint32_t a4)
{
    struct s_141692350_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_141692350_32 *)a1->f0x220_64;
    if (v1->f0x60_8 == 0) {
        if ((uint32_t)VCALL(&a1->f0x228_64, 3)(a1, *(uint64_u *)((void *)v1 + ((int64_t)(int32_t)v1->f0x78_32 << 3) + 104)) /* likely */ == 0) {
            return;
        }
        v1->f0x84_32 = v1->f0x84_32 + 1;
        v1->f0x60_8 = 1;
    }
    v2 = v1->f0x7c_32;
    if (v2 != 0) {
        if (v2 == 1) goto L_b11;
        if (v2 != 2) {
            return;
        }
        VCALL(&a1->f0x230_64, 1)(a1, *(uint64_u *)((void *)v1 + ((int64_t)(int32_t)v1->f0x78_32 << 3) + 104), (void *)v1 + 100, v1->f0x80_32, a2, a3, a4) /* likely */;
        if (v1->f0x64_32 < v1->f0x80_32) {
            return;
        }
        v1->f0x7c_32 = 0;
        if (*(uint32_u *)a3 >= a4) {
            return;
        }
    }
    v1->f0x64_32 = 0;
    v1->f0x80_32 = a1->f0x184_32 - 1;
    if (v1->f0x84_32 == a1->f0x188_32) {
        sub_1416925b0(a1);
    }
    v1->f0x7c_32 = 1;
L_b11:
    VCALL(&a1->f0x230_64, 1)(a1, *(uint64_u *)((void *)v1 + ((int64_t)(int32_t)v1->f0x78_32 << 3) + 104), (void *)v1 + 100, v1->f0x80_32, a2, a3, a4) /* likely */;
    if (v1->f0x64_32 < v1->f0x80_32) {
        return;
    }
    if (v1->f0x84_32 == 1) {
        sub_141692670(a1);
    }
    v1->f0x78_32 = v1->f0x78_32 ^ 1;
    v1->f0x60_8 = 0;
    v1->f0x64_32 = a1->f0x184_32 + 1;
    v3 = a1->f0x184_32 + 2;
    v1->f0x7c_32 = 2;
    v1->f0x80_32 = v3;
    return;
}
