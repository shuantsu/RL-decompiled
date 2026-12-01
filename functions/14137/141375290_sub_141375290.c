/* sub_141375290 @ 0x141375290
 * 212 bytes, 9 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413752d4 (indirect)
 *   0x141375348 sub_141374940
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141375290(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141373e20_1 (likely: the first parameter of 32 functions, structs.tsv)
 */
struct s_141375290_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141375290_1) == 16, "");

struct s_141375290_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141375290_0) == 16, "");

struct s_141374940_16; /* likely: accessed elsewhere (types.h) */

// 0x141375290 sub_141375290 (212 bytes)
// likely: that there is no result (heuristic)
void sub_141375290(struct s_141375290_0 *a1, struct s_141375290_1 *a2, void *a3)
{
    uint64_t v1, v3, v6;
    uint32_t v2;
    void *v4, *v5, *v7;

    v1 = a2->f0x0_64 & 0xfffffffffffffffc;
    v2 = a2->f0x0_32 & 3;
    if (v2 == 0) {
        v3 = *(uint64_u *)&g_14251f348;
    } else if (v2 == 1) {
        v4 = *(ptr_u *)&g_14251f348;
        v3 = VCALL(v4, 15)(v4, a2, v2 - 1, 0) /* likely */;
    } else if (v2 != 2) {
        v3 = 0;
    } else {
        v3 = a2->f0x8_64;
    }
    v5 = (void *)(a3 == NULL ? v3 : (uint64_t)a3);
    a1->f0x8_64 = (uint64_t)v5;
    if (v3 != (uint64_t)v5) {
        v6 = *(uint64_u *)v1;
        a1->f0x0_64 = sub_141374940(__noarg, v5, v6 & 0x7fffffffffffffff, v6 & 0x8000000000000000, v1 + 12, v6 & 0x7fffffffffffffff) | 2;
        return;
    }
    v7 = (void *)(v1 + 8);
    *(uint32_u *)v7 = *(uint32_u *)v7 + 1;
    a1->f0x0_64 = v1 | 2;
    return;
}
