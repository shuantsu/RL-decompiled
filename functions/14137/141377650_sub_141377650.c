/* sub_141377650 @ 0x141377650
 * 334 bytes, 14 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14137766d sub_141379000
 *   0x14137767c sub_141379650
 *   0x14137768b sub_141379650
 *   0x14137769a sub_141379650
 *   0x1413776eb sub_141379650
 *   0x141377725 EnterCriticalSection (import)
 *   0x141377761 LeaveCriticalSection (import)
 * tail calls:
 *   sub_14135f700
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141377650(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141377210_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_141377650_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141377650_33 * */
    uint8_t _pad_0x30[64];
    uint64_t f0x70_64; /* struct s_14135f700_0 * */
    uint8_t _pad_0x78[8];
    uint64_t f0x80_64; /* struct s_141377650_35 * */
    uint8_t _pad_0x88[64];
    uint64_t f0xc8_64; /* struct s_141377650_32 * */
    uint64_t f0xd0_64; /* struct s_141379650_1 * */
    uint64_t f0xd8_64; /* struct s_141379650_1 * */
    uint64_t f0xe0_64; /* struct s_141379650_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141377650_0) == 232, "");

struct s_141379650_1; /* likely: accessed elsewhere (types.h) */

struct s_141377650_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141377650_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141377650_32) == 32, "");

struct s_141377650_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141377650_33 * */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* struct s_141377650_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141377650_33) == 40, "");

struct s_141377650_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_141377650_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141377650_34) == 16, "");

struct s_141377650_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141377650_36 * */
    uint64_t f0x10_64; /* struct s_141377650_37 * */
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141377650_35) == 32, "");

struct s_141377650_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141377650_36) == 24, "");

struct s_141377650_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141377650_37) == 16, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x141377650 sub_141377650 (334 bytes)
// likely: that there is no result (heuristic)
void sub_141377650(struct s_141377650_0 *a1)
{
    struct s_141377650_32 *v1;
    struct s_141377650_33 *v2;
    void *v3;
    struct s_141377650_34 *v4;
    struct s_141377650_35 *v5;
    uint64_t v6;
    struct s_14135f700_0 *v7;

    sub_141379000(a1, 1);
    sub_141379650(a1, a1->f0xe0_64);
    sub_141379650(a1, a1->f0xd8_64);
    sub_141379650(a1, a1->f0xd0_64);
    v1 = (struct s_141377650_32 *)a1->f0xc8_64;
    if (v1 != NULL) {
        v2 = (struct s_141377650_33 *)a1->f0x28_64;
        v3 = (void *)a1 + 32;
        while (v2 != v3) {
            v4 = (struct s_141377650_34 *)v2->f0x20_64;
            v4->f0x0_64 = v1->f0x18_64;
            v4->f0x8_64 = (uint64_t)&v1->f0x18_64;
            *(ptr_u *)(v1->f0x18_64 + 8) = v4;
            v1->f0x18_64 = (uint64_t)v4;
            v2 = (struct s_141377650_33 *)v2->f0x8_64;
        }
        sub_141379650(a1, a1->f0xc8_64);
    }
    for (;;) {
        if (a1->f0x80_64 == ((uint64_t)a1 == 0xffffffffffffff88 ? 0 : (uint64_t)&a1->f0x70_64)) break;
        v5 = (struct s_141377650_35 *)a1->f0x80_64;
        v6 = a1->f0x70_64 + 16;
        EnterCriticalSection(v6) /* likely */;
        if (v5->f0x18_64 == (uint64_t)a1) {
            *(uint64_u *)(v5->f0x8_64 + 16) = v5->f0x10_64;
            *(uint64_u *)(v5->f0x10_64 + 8) = v5->f0x8_64;
            v5->f0x8_64 = 0xffffffffffffffff;
            v5->f0x10_64 = 0xffffffffffffffff;
            v5->f0x18_64 = 0;
        }
        LeaveCriticalSection(v6) /* likely */;
    }
    v7 = (struct s_14135f700_0 *)a1->f0x70_64;
    if (v7 == NULL) {
        return;
    }
    sub_14135f700(v7); return;
}
