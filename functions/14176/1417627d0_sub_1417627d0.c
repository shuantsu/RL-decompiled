/* sub_1417627d0 @ 0x1417627d0
 * 194 bytes, 10 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417627f9 sub_141747170
 *   0x141762808 (indirect)
 *   0x141762816 sub_141747170
 *   0x141762825 (indirect)
 *   0x14176284d sub_141747170
 *   0x14176285b (indirect)
 *   0x141762862 sub_141747170
 *   0x141762870 (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1417627d0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417611e0_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_1417627d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1417627d0_32 * */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417627d0_0) == 32, "");

struct s_1417627d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_1417627d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417627d0_32) == 24, "");

// 0x1417627d0 sub_1417627d0 (194 bytes)
// likely: the result (heuristic)
struct s_1417627d0_0 *sub_1417627d0(struct s_1417627d0_0 *a1)
{
    void *v1, *v2, *v5, *v6;
    struct s_1417627d0_32 *v3, *v4;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    if (a1->f0x10_64 != 0) {
        v1 = (void *)sub_141747170();
        VCALL(v1, 3)(v1, a1->f0x10_64) /* likely */;
        a1->f0x10_64 = 0;
    }
    if (a1->f0x18_64 != 0) {
        v2 = (void *)sub_141747170();
        VCALL(v2, 3)(v2, a1->f0x18_64) /* likely */;
        a1->f0x18_64 = 0;
    }
    v3 = (struct s_1417627d0_32 *)a1->f0x8_64;
    if (v3 == NULL) {
        return a1;
    }
    do {
        v4 = (struct s_1417627d0_32 *)v3->f0x10_64;
        if (v3->f0x0_64 != 0) {
            v5 = (void *)sub_141747170();
            VCALL(v5, 3)(v5, v3->f0x0_64) /* likely */;
            v3->f0x0_64 = 0;
        }
        v6 = (void *)sub_141747170();
        VCALL(v6, 3)(v6, v3) /* likely */;
        v3 = v4;
    } while (v3 != NULL);
    return a1;
}
