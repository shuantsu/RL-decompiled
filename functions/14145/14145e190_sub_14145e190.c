/* sub_14145e190 @ 0x14145e190
 * 220 bytes, 8 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14145e1b8 (indirect)
 *   0x14145e1c4 sub_141384ae0
 *   0x14145e1e2 (indirect)
 *   0x14145e1f1 sub_14145f830
 *   0x14145e20d sub_14140a470
 *   0x14145e21f sub_14135f720
 *   0x14145e237 memmove (import)
 * tail calls:
 *   sub_14140a470
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14145e190(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141366470_0 (likely: the first parameter of 49 functions, structs.tsv)
 */
struct s_14145e190_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_14145e190_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145e190_1) == 40, "");

struct s_14145e190_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145e190_0) == 42, "");

struct s_14145e190_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141384ae0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145e190_32) == 24, "");

struct s_141384ae0_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14145e190_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145e190_33) == 64, "");

// 0x14145e190 sub_14145e190 (220 bytes)
// likely: that there is no result (heuristic)
void sub_14145e190(struct s_14145e190_0 *a1, struct s_14145e190_1 *a2)
{
    struct s_141384ae0_0 *v1;
    void *v2;
    struct s_14145e190_33 *v3, *v4;
    uint64_t v5;

    v1 = *(ptr_u *)(a2->f0x20_64 + 16);
    sub_141384ae0(v1, VCALL(a2, 67)(a2) /* likely */);
    while (a1->f0x8_64 != 0) {
        a1->f0x28_16 = a1->f0x28_16 + 1;
        v2 = (void *)a1->f0x0_64;
        a1->f0x20_64 = 0;
        v3 = *(ptr_u *)v2;
        VCALL(v3, 76)(v3) /* likely */;
        sub_14145f830(a1, a2, 0);
        *(uint64_u *)(*(uint64_u *)v2 + 56) = 0;
        if (a1->f0x8_64 != 1) {
            v4 = *(ptr_u *)a1->f0x0_64;
            if (v4 != NULL) {
                sub_14135f720(v4);
            }
            v5 = a1->f0x0_64;
            memmove(v5, v5 + 16, (a1->f0x8_64 << 4) - 16) /* likely */;
            a1->f0x8_64 = a1->f0x8_64 - 1;
        } else {
            sub_14140a470(a1, a1, 0);
        }
    }
    a1->f0x20_64 = 0;
    sub_14140a470(a1, a1, 0); return;
}
