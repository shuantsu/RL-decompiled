/* sub_14186f860 @ 0x14186f860
 * 227 bytes, 4 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14186f876 sub_1418f5670
 *   0x14186f8a9 sub_14186f9e0
 *   0x14186f8bd sub_1417b0ec0
 *   0x14186f8d1 sub_1417b0ec0
 *   0x14186f90b sub_1417b0ec0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14186f860(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14186f860_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[376];
    uint64_t f0x178_64; /* struct s_14186f860_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186f860_0) == 384, "");

struct s_14186f860_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186f860_1) == 36, "");

struct s_14186f860_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[340];
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186f860_32) == 344, "");

struct s_1417b0ec0_0; /* likely: accessed elsewhere (types.h) */

// 0x14186f860 sub_14186f860 (227 bytes)
// likely: that there is no result (heuristic)
void sub_14186f860(struct s_14186f860_0 *a1, struct s_14186f860_1 *a2)
{
    struct s_14186f860_32 *v1;
    uint32_t v2;
    uint64_t local_68;
    uint32_t local_60;
    uint128_t local_5c;
    uint8_t local_48[28];
    uint8_t local_2c[36];

    sub_1418f5670(a2) /* likely */;
    a2->f0x0_32 = 10;
    v1 = (struct s_14186f860_32 *)a1->f0x178_64;
    if (v1 == NULL) {
        sub_1417b0ec0((void *)a1 + 184, &local_68, (void *)a1 + 244);
        a2->f0x10_32 = 0;
    } else {
        sub_1417b0ec0(sub_1417b0ec0(sub_14186f9e0((void *)v1 + 372, local_48), local_2c, (void *)a1 + 184), &local_68, (void *)a1 + 244);
        a2->f0x10_32 = *(uint32_u *)(a1->f0x178_64 + 340);
    }
    v2 = local_60;
    *(uint128_u *)((void *)a2 + 36) = local_5c;
    a2->f0x18_64 = local_68;
    a2->f0x20_32 = v2;
    return;
}
