/* sub_1413743d0 @ 0x1413743d0
 * 312 bytes, 19 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141374422 (indirect)
 *   0x141374467 (indirect)
 *   0x1413744c2 sub_141374940
 *   0x1413744ec (indirect)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1413743d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141373e20_1 (likely: the first parameter of 32 functions, structs.tsv)
 */
struct s_1413743d0_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1413743d0_0) == 16, "");

struct s_1413743d0_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1413743d0_1) == 16, "");

struct s_141374940_16; /* likely: accessed elsewhere (types.h) */

// 0x1413743d0 sub_1413743d0 (312 bytes)
// likely: that there is no result (heuristic)
void sub_1413743d0(struct s_1413743d0_0 *a1, struct s_1413743d0_1 *a2)
{
    uint32_t v1, v7, v12;
    void *v2, *v3, *v4, *v6, *v10, *v11, *v13;
    uint64_t v5, v8;
    struct s_141374940_16 *v9;

    v1 = a1->f0x0_32 & 3;
    if (v1 == 0) {
        v2 = *(ptr_u *)&g_14251f348;
        v3 = v2;
    } else if (v1 == 1) {
        v4 = *(ptr_u *)&g_14251f348;
        v3 = (void *)VCALL(v4, 15)(v4, a1, v1 - 1) /* likely */;
        v2 = *(ptr_u *)&g_14251f348;
    } else if (v1 != 2) {
        v3 = NULL;
        v2 = *(ptr_u *)&g_14251f348;
    } else {
        v2 = *(ptr_u *)&g_14251f348;
        v3 = (void *)a1->f0x8_64;
    }
    v5 = a2->f0x0_64 & 0xfffffffffffffffc;
    v6 = (void *)(a1->f0x0_64 & 0xfffffffffffffffc);
    v7 = a2->f0x0_32 & 3;
    if (v7 != 0) {
        if (v7 == 1) {
            v2 = (void *)VCALL(v2, 15)(v2) /* likely */;
        } else if (v7 != 2) {
            v2 = NULL;
        } else {
            v2 = (void *)a2->f0x8_64;
        }
    }
    if (v3 != v2) {
        v8 = *(uint64_u *)v5;
        v9 = (struct s_141374940_16 *)sub_141374940(__noarg, v3, v8 & 0x7fffffffffffffff, v8 & 0x8000000000000000, v5 + 12, v8 & 0x7fffffffffffffff);
        a1->f0x0_64 = (a1->f0x0_32 & 3) | (uint64_t)v9;
    } else {
        a1->f0x0_64 = (a1->f0x0_32 & 3) | v5;
        v10 = (void *)(v5 + 8);
        *(uint32_u *)v10 = *(uint32_u *)v10 + 1;
    }
    v11 = v6 + 8;
    v12 = *(uint32_u *)v11;
    *(uint32_u *)v11 = v12 - 1;
    if (v12 == 1) {
        v13 = *(ptr_u *)&g_14251f348;
        VCALL(v13, 12)(v13, v6) /* likely */;
    }
    return;
}
