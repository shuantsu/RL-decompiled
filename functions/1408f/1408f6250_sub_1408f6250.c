/* sub_1408f6250 @ 0x1408f6250
 * 370 bytes, 18 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408f62af (indirect)
 *   0x1408f62ca (indirect)
 *   0x1408f62e0 (indirect)
 *   0x1408f62fa sub_14038f5c0
 *   0x1408f634e sub_14038f5c0
 *   0x1408f63ab (indirect)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141bab040 g_141bab040 addr|stored
 *   0x141cd7370 g_141cd7370 addr|stored
 *   0x141ce3f10 g_141ce3f10 stored
 *   0x141ce3fb8 g_141ce3fb8 stored
 * interface:
 *   signature: i64@rax sub_1408f6250(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_1408f6250_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f6250_0) == 84, "");

struct s_1408f6250_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint64_t f0x8_64; /* struct s_1408f6250_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f6250_1) == 16, "");

struct s_1408f6250_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* pointer */
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f6250_32) == 92, "");

// 0x1408f6250 sub_1408f6250 (370 bytes)
// likely: the result (heuristic)
struct s_1408f6250_0 *sub_1408f6250(struct s_1408f6250_0 *a1, struct s_1408f6250_1 *a2)
{
    void *v1, *v4;
    int32_t v2, v3;
    struct s_1408f6250_32 *v5;
    uint32_t v6, v7;

    if (a1->f0x18_32 == 0 || (int32_t)a1->f0x8_32 > 805) {
        if (a1->f0x50_32 == 0) {
            VCALL(a1, 1)(a1, a2, 4) /* likely */;
        } else {
            v1 = (void *)a2 + 3;
            v2 = 3;
            do {
                VCALL(a1, 1)(a1, v1, 1) /* likely */;
                v3 = v2 - 1;
                v1 = v1 - 1;
                v2 = v3;
            } while (v2 > -1);
        }
        VCALL(a1, 1)(a1, (void *)a2 + 4, 1) /* likely */;
        v4 = (void *)a2 + 4;
    } else {
        a2->f0x0_32 = 1;
        a2->f0x4_8 = 2;
        v4 = (void *)a2 + 4;
    }
    v5 = (struct s_1408f6250_32 *)a2->f0x8_64;
    if (v5 != NULL) {
        VCALL(v5, 10)(v5, a1) /* likely */;
        return a1;
    }
    if (*(uint8_t *)v4 != 2) {
        v5 = (struct s_1408f6250_32 *)sub_14038f5c0(96) /* likely */;
        if (v5 != NULL) {
            v6 = a2->f0x0_32;
            v5->f0x10_64 = 0;
            v5->f0x18_64 = 0;
            v5->f0x20_32 = v5->f0x20_32 & 0xfffffffe;
            v5->f0x28_64 = 0;
            v5->f0x0_64 = (uint64_t)&g_141ce3fb8;
            v5->f0x40_64 = (uint64_t)&g_141cd7370;
            v5->f0x48_64 = 0;
            v5->f0x50_64 = 0;
            v5->f0x58_32 = v6;
            v5->f0x30_64 = 0;
            v5->f0x38_32 = 0;
            a2->f0x8_64 = (uint64_t)v5;
            VCALL(v5, 10)(v5, a1) /* likely */;
            return a1;
        }
        v5 = NULL;
    } else {
        v5 = (struct s_1408f6250_32 *)sub_14038f5c0(96) /* likely */;
        if (v5 == NULL) {
            a2->f0x8_64 = (uint64_t)v5;
            VCALL(v5, 10)(v5, a1) /* likely */;
            return a1;
        }
        v7 = a2->f0x0_32;
        v5->f0x10_64 = 0;
        v5->f0x18_64 = 0;
        v5->f0x20_32 = v5->f0x20_32 & 0xfffffffe;
        v5->f0x28_64 = 0;
        v5->f0x0_64 = (uint64_t)&g_141ce3f10;
        v5->f0x40_64 = (uint64_t)&g_141bab040;
        v5->f0x48_64 = 0;
        v5->f0x50_64 = 0;
        v5->f0x58_32 = v7;
        v5->f0x30_64 = 0;
        v5->f0x38_32 = 0;
    }
    a2->f0x8_64 = (uint64_t)v5;
    VCALL(v5, 10)(v5, a1) /* likely */;
    return a1;
}
