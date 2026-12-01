/* sub_141374d20 @ 0x141374d20
 * 249 bytes, 12 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141374d66 sub_141398710
 *   0x141374d95 (indirect)
 *   0x141374dbf sub_141374940
 *   0x141374dd4 sub_141397ea0
 *   0x141374e08 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141374d20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141373e20_1 (likely: the first parameter of 32 functions, structs.tsv)
 */
struct s_141374d20_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141374d20_0) == 16, "");

struct s_141374940_16; /* likely: accessed elsewhere (types.h) */

// 0x141374d20 sub_141374d20 (249 bytes)
// likely: that there is no result (heuristic)
void sub_141374d20(struct s_141374d20_0 *a1, void *a2, int64_t a3)
{
    void *v1, *v5, *v6, *v8, *v10;
    uint64_t v2, v3;
    uint32_t v4, v9;
    struct s_141374940_16 *v7;

    if (a2 == NULL) {
        return;
    }
    v1 = (void *)(a1->f0x0_64 & 0xfffffffffffffffc);
    v2 = *(uint64_u *)v1 & 0x7fffffffffffffff;
    v3 = sub_141398710(a2, a3);
    v4 = a1->f0x0_32 & 3;
    if (v4 == 0) {
        v5 = *(ptr_u *)&g_14251f348;
    } else if (v4 == 1) {
        v6 = *(ptr_u *)&g_14251f348;
        v5 = (void *)VCALL(v6, 15)(v6, a1) /* likely */;
    } else if (v4 != 2) {
        v5 = NULL;
    } else {
        v5 = (void *)a1->f0x8_64;
    }
    v7 = (struct s_141374940_16 *)sub_141374940(a1, v5, v3 + v2, 0, v1 + 12, v2);
    sub_141397ea0((void *)v7 + (v2 + 12), a2, a3);
    a1->f0x0_64 = (a1->f0x0_32 & 3) | (uint64_t)v7;
    v8 = v1 + 8;
    v9 = *(uint32_u *)v8;
    *(uint32_u *)v8 = v9 - 1;
    if (v9 == 1) {
        v10 = *(ptr_u *)&g_14251f348;
        VCALL(v10, 12)(v10, v1) /* likely */;
    }
    return;
}
