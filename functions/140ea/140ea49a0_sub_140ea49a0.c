/* sub_140ea49a0 @ 0x140ea49a0
 * 179 bytes, 9 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ea49dc sub_140e9e920
 *   0x140ea49ec sub_1417096b8
 *   0x140ea4a00 sub_1417096b8
 *   0x140ea4a0d sub_1417096b8
 *   0x140ea4a16 sub_140f7be80
 *   0x140ea4a31 (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140ea49a0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e9c8d0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140ea49a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t f0x8_8;
    uint8_t _pad_0x9[79];
    uint64_t f0x58_64; /* struct s_140ea49a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea49a0_0) == 96, "");

struct s_140ea49a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140ea49a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea49a0_32) == 16, "");

struct s_140ea49a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140ea49a0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea49a0_33) == 16, "");

struct s_140ea49a0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140ea49a0_34 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140e9e920_2 * */
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea49a0_34) == 26, "");

struct s_140e9e920_2; /* likely: accessed elsewhere (types.h) */

// 0x140ea49a0 sub_140ea49a0 (179 bytes)
// likely: that there is no result (heuristic)
void sub_140ea49a0(struct s_140ea49a0_0 *a1)
{
    struct s_140ea49a0_32 *v1;
    struct s_140ea49a0_34 *v2;
    void *v3;

    v1 = (struct s_140ea49a0_32 *)a1->f0x58_64;
    if (v1 != NULL) {
        v2 = *(ptr_u *)(v1->f0x8_64 + 8);
        while (v2->f0x19_8 == 0) {
            sub_140e9e920((void *)v1 + 8, (void *)v1 + 8, v2->f0x10_64);
            v2 = (struct s_140ea49a0_34 *)v2->f0x0_64;
            sub_14038f780();
        }
        sub_14038f780();
        sub_14038f780();
    }
    sub_140f7be80(a1);
    if (a1->f0x8_8 != 0) {
        v3 = (void *)a1->f0x0_64;
        if (v3 != NULL) {
            VCALL(v3, 0)(v3, 1) /* likely */;
        }
    }
    a1->f0x0_64 = 0;
    a1->f0x8_8 = 0;
    return;
}
