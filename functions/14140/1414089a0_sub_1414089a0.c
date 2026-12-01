/* sub_1414089a0 @ 0x1414089a0
 * 209 bytes, 12 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414089cd (indirect)
 *   0x141408a38 sub_14140a340
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_1414089a0(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414089a0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1414089a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414089a0_0) == 24, "");

struct s_1414089a0_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[4];
    uint64_t f0x2c_64;
    uint32_t f0x34_32;
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414089a0_16) == 58, "");

// 0x1414089a0 sub_1414089a0 (209 bytes)
// likely: the result (heuristic)
struct s_1414089a0_16 *sub_1414089a0(struct s_1414089a0_0 *a1)
{
    void *v1, *v7, *v8;
    struct s_1414089a0_16 *v2;
    uint64_t v3, v4, v5, v6;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = 258;
    v1 = *(ptr_u *)&g_14251f348;
    v2 = (struct s_1414089a0_16 *)VCALL(v1, 14)(v1, a1, 64, &shadow_1) /* likely */;
    if (v2 == NULL) {
        return v2;
    }
    v2->f0x0_64 = 0;
    v2->f0x8_64 = 0;
    v2->f0x10_64 = 0;
    v2->f0x18_32 = 0;
    v2->f0x20_64 = 0;
    v2->f0x2c_64 = 0;
    v2->f0x34_32 = 0x3f800000;
    v2->f0x38_16 = 0;
    v3 = a1->f0x8_64;
    v4 = v3 + 1;
    if (v4 >= v3) {
        if (v4 > a1->f0x10_64) {
            v5 = (v4 >> 2) + v4;
            sub_14140a340(a1, a1, v5);
        }
    } else if (v4 < a1->f0x10_64 >> 1) {
        v6 = v4;
        sub_14140a340(a1, a1, v6);
    }
    v7 = (void *)a1->f0x0_64;
    a1->f0x8_64 = v4;
    v8 = v7 + (v3 << 3);
    if (v8 != NULL) {
        *(ptr_u *)v8 = v2;
    }
    return v2;
}
