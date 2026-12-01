/* sub_140bd0100 @ 0x140bd0100
 * 144 bytes, 9 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bd0135 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140bd0100(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bd0100_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd0100_1) == 48, "");

struct s_140bd0100_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* pointer */
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd0100_0) == 180, "");

// 0x140bd0100 sub_140bd0100 (144 bytes)
// likely: that there is no result (heuristic)
void sub_140bd0100(struct s_140bd0100_0 *a1, struct s_140bd0100_1 *a2, void *a3)
{
    void *v1, *v2, *v5;
    uint64_t v3;
    int32_t v4;
    int64_t v6;
    uint8_t v7;

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        v3 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v3, a2, 0) /* likely */;
    }
    v4 = a1->f0xb0_32;
    if (v4 < 1) {
        *(uint32_u *)a3 = 0;
        return;
    }
    v5 = (void *)(a1->f0xa8_64 + 96);
    v6 = 0;
    for (;;) {
        v7 = *(uint8_t *)v5;
        if (v7 == 3 || v7 == 2) break;
        v6 = v6 + 1;
        if (v6 >= v4) {
            *(uint32_u *)a3 = 0;
            return;
        }
        v5 = v5 + 184;
    }
    *(uint32_u *)a3 = 1;
    return;
}
