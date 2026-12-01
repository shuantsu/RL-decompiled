/* sub_14153e000 @ 0x14153e000
 * 159 bytes, 8 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14153e035 (indirect)
 *   0x14153e043 class_142023d60::class_142023d60
 *   0x14153e054 sub_14153f8b0
 *   0x14153e06d sub_141743170
 *   0x14153e07e sub_14135f720
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14153e000(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14153e000_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_14153e000_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153e000_1) == 240, "");

struct s_14153e000_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141743170_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153e000_2) == 24, "");

struct s_14153e000_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153e000_3) == 12, "");

struct s_14153e000_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153e000_32) == 56, "");

struct s_14153e000_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_14153e000_3 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153e000_33) == 112, "");

struct s_141743170_0; /* likely: accessed elsewhere (types.h) */

// 0x14153e000 sub_14153e000 (159 bytes)
// likely: the result (heuristic)
void *sub_14153e000(void *a1, struct s_14153e000_1 *a2, struct s_14153e000_2 *a3, struct s_14153e000_3 *a4)
{
    void *v1;
    struct s_14153e000_33 *v2, *v3;
    struct s_14153e000_3 *v4;

    v1 = *(ptr_u *)(a2->f0xe8_64 + 48);
    v2 = (struct s_14153e000_33 *)VCALL(v1, 10)(v1, 120, 0) /* likely */;
    if (v2 != NULL) {
        v2 = (struct s_14153e000_33 *)class_142023d60__ctor((struct class_142023d60 *)v2, a2);
    }
    *(ptr_u *)a1 = v2;
    sub_14153f8b0(a2, a3, v2);
    v3 = *(ptr_u *)a1;
    if (a4 == NULL) {
        a4 = (struct s_14153e000_3 *)sub_141743170(a3->f0x10_64, a3);
    } else {
        a4->f0x8_32 = a4->f0x8_32 + 1;
    }
    v4 = (struct s_14153e000_3 *)v3->f0x68_64;
    if (v4 != NULL) {
        sub_14135f720(v4);
    }
    v3->f0x68_64 = (uint64_t)a4;
    return a1;
}
