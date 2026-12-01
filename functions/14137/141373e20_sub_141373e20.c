/* sub_141373e20 @ 0x141373e20
 * 176 bytes, 8 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141373e5c (indirect)
 *   0x141373e9f sub_141374940
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_141373e20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141373e20_1 (likely: the first parameter of 32 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141373e20_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141373e20_1) == 16, "");

struct s_141373e20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141373e20_32) == 12, "");

// 0x141373e20 sub_141373e20 (176 bytes)
// likely: the result (heuristic)
void *sub_141373e20(void *a1, struct s_141373e20_1 *a2)
{
    struct s_141373e20_32 *v1;
    uint32_t v2;
    void *v3, *v5;
    uint64_t v4, v6;

    v1 = (struct s_141373e20_32 *)(a2->f0x0_64 & 0xfffffffffffffffc);
    v2 = a2->f0x0_32 & 3;
    if (v2 != 0) {
        if (v2 == 1) {
            v3 = *(ptr_u *)&g_14251f348;
            v4 = VCALL(v3, 15)(v3, a2, v2 - 1, 0) /* likely */;
        } else if (v2 != 2) {
            v4 = 0;
        } else {
            v4 = a2->f0x8_64;
        }
        v5 = *(ptr_u *)&g_14251f348;
        if (v4 != (uint64_t)v5) {
            v6 = v1->f0x0_64;
            *(uint64_u *)a1 = sub_141374940(__noarg, v5, v6 & 0x7fffffffffffffff, v6 & 0x8000000000000000, (void *)v1 + 12, v6 & 0x7fffffffffffffff);
            return a1;
        }
    }
    *(ptr_u *)a1 = v1;
    v1->f0x8_32 = v1->f0x8_32 + 1;
    return a1;
}
