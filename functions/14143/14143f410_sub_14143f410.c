/* sub_14143f410 @ 0x14143f410
 * 169 bytes, 6 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14143f425 sub_14143f310
 *   0x14143f42d sub_141441da0
 *   0x14143f43c sub_141486ee0
 *   0x14143f495 sub_14143e020
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14143f410(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14143f410_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14143f410_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4752];
    uint64_t f0x1290_64; /* struct s_14143f410_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143f410_0) == 4760, "");

struct s_14143f410_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14143f410_33 * */
    uint64_t f0x30_64; /* struct s_14143f410_32 * */
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143f410_32) == 64, "");

struct s_14143f410_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_14143f410_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143f410_33) == 56, "");

// 0x14143f410 sub_14143f410 (169 bytes)
// likely: that there is no result (heuristic)
void sub_14143f410(struct s_14143f410_0 *a1, void *a2)
{
    struct s_14143f410_32 *v1, *v2;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    sub_14143f310(a1);
    sub_141441da0(a1);
    sub_141486ee0((void *)a1 + 4248, a2);
    v1 = (struct s_14143f410_32 *)a1->f0x1290_64;
    shadow_0 = (uint64_t)v1;
    while ((uint64_t)v1 != ((uint64_t)a1 == 0xffffffffffffed78 ? 0 : (uint64_t)a1 + 4704)) {
        v2 = (struct s_14143f410_32 *)v1->f0x30_64;
        if (v1->f0x38_64 == (uint64_t)a2) {
            *(ptr_u *)(v1->f0x28_64 + 48) = v2;
            *(uint64_u *)(v1->f0x30_64 + 40) = v1->f0x28_64;
            sub_14143e020((void *)a1 + 4760, &shadow_0);
        }
        shadow_0 = (uint64_t)v2;
        v1 = v2;
    }
    return;
}
