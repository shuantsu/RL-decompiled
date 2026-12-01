/* sub_14136ef50 @ 0x14136ef50
 * 294 bytes, 17 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136ef81 sub_14136f0c0
 *   0x14136efcf (indirect)
 *   0x14136efee sub_14136f120
 *   0x14136f003 (indirect)
 * tail calls:
 *   sub_14136f120
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14136ef50(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14136ef50_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14136ef50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* struct s_14136ef50_32 * */
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[12];
    uint64_t f0x38_64; /* struct s_14136ef50_33 * */
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136ef50_0) == 68, "");

struct s_14136ef50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136ef50_32) == 20, "");

struct s_14136ef50_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136ef50_33) == 16, "");

// 0x14136ef50 sub_14136ef50 (294 bytes)
// likely: that there is no result (heuristic)
void sub_14136ef50(struct s_14136ef50_0 *a1, uint32_t a2)
{
    uint64_t rdi; // = rdi at entry
    uint64_t v1, v4;
    void *v2, *v3, *v5;
    uint32_t v6, v7;

    v1 = (rdi & 0xffffffffffffff00) | 0;
    if (a2 != 0) {
        if (a1->f0x28_32 != 0) {
            if (a1->f0x18_32 != 0) {
                sub_14136f0c0((void *)a1 + 8);
            }
        } else {
            v1 = (rdi & 0xffffffffffffff00) | 1;
        }
    }
    if (a1->f0x40_32 == *(uint32_u *)(a1->f0x20_64 + 16)) {
        if (a1->f0x28_32 != 1 || a1->f0x18_32 == 0) {
            sub_14136f120(a1); return;
        }
        return;
    }
    do {
        v2 = (void *)(((uint64_t)a1->f0x40_32 << 4) + *(uint64_u *)(a1->f0x38_64 + 8));
        v3 = *(ptr_u *)v2;
        v4 = VCALL(v3, 1)(v3, v2, a1, (uint8_t)v1) /* likely */;
        if ((uint32_t)v4 == 0) goto continue_b10;
        do {
            v1 = (uint32_t)v4 == 1 ? 1 : (uint32_t)(uint8_t)v1;
            sub_14136f120(a1);
            v5 = *(ptr_u *)v2;
            v4 = VCALL(v5, 1)(v5, v2, a1, v1) /* likely */;
        } while ((uint32_t)v4 != 0);
    continue_b10:
        a1->f0x40_32 = a1->f0x40_32 + 1;
        v6 = a1->f0x40_32;
        v7 = v6 == *(uint32_u *)a1->f0x38_64 ? 0 : v6;
        a1->f0x40_32 = v7;
        v1 = a2 != 1 ? (uint32_t)(uint8_t)v1 : 0;
    } while (v7 != *(uint32_u *)(a1->f0x20_64 + 16));
    if (a1->f0x28_32 != 1 || a1->f0x18_32 == 0) {
        sub_14136f120(a1); return;
    }
    return;
}
