/* sub_141487000 @ 0x141487000
 * 161 bytes, 7 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141487047 sub_141488780
 * tail calls:
 *   sub_141487450
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141487000(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141486cc0_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_141487000_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_141487000_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141487000_0) == 88, "");

struct s_141487000_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141487000_32 * */
    uint64_t f0x8_64; /* struct s_141487000_32 * */
    uint8_t _pad_0x10[48];
    uint16_t f0x40_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141487000_32) == 66, "");

// 0x141487000 sub_141487000 (161 bytes)
// likely: that there is no result (heuristic)
void sub_141487000(struct s_141487000_0 *a1, uint32_t a2)
{
    struct s_141487000_32 *v1, *v2, *v3;

    v1 = (struct s_141487000_32 *)a1->f0x50_64;
    v2 = (void *)a1 + 72;
    if (v1 == v2) {
        sub_141487450(a1); return;
    }
    do {
        v3 = (struct s_141487000_32 *)v1->f0x8_64;
        if (((uint32_t)v1->f0x40_16 & 0xffff7fff) == a2) {
            sub_141488780(a1, v1);
            *(uint64_u *)(v1->f0x0_64 + 8) = v1->f0x8_64;
            *(uint64_u *)v1->f0x8_64 = v1->f0x0_64;
            v1->f0x8_64 = a1->f0x50_64;
            v1->f0x0_64 = (uint64_t)v2;
            *(ptr_u *)a1->f0x50_64 = v1;
            a1->f0x50_64 = (uint64_t)v1;
        }
        v1 = v3;
    } while (v1 != v2);
    sub_141487450(a1); return;
}
