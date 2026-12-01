/* sub_141466390 @ 0x141466390
 * 105 bytes, 8 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414663b4 (indirect)
 *   0x1414663df sub_141466400
 *   0x1414663e7 sub_14135f720
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141466390(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413e0a10_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141466390_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_141466390_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141466390_0) == 48, "");

struct s_141466390_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[36];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141466390_32) == 49, "");

// 0x141466390 sub_141466390 (105 bytes)
// likely: the result (heuristic)
int8_t sub_141466390(struct s_141466390_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    void *v1;
    struct s_141466390_32 *v2, *v3;

    v1 = (void *)a1->f0x18_64;
    VCALL(v1, 4)(v1, a1->f0x20_64, a1, a2, a3, a4) /* likely */;
    if (a1->f0x28_64 == 0) {
        return 1;
    }
    v2 = (struct s_141466390_32 *)a1->f0x28_64;
    if (v2 != NULL) {
        v2->f0x8_32 = v2->f0x8_32 + 1;
    }
    v3 = (struct s_141466390_32 *)a1->f0x28_64;
    if (v3->f0x30_8 != 0) {
        sub_141466400(v3, a1);
    }
    sub_14135f720(v3);
    return 1;
}
