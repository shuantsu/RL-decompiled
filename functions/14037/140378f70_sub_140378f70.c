/* sub_140378f70 @ 0x140378f70
 * 182 bytes, 8 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140378f87 (indirect)
 *   0x140378f98 (indirect)
 *   0x140378fcf (indirect)
 *   0x140378ff2 (indirect)
 *   0x140378ffe (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140378f70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140378f70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140378f70_0) == 84, "");

struct s_140378f70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140378f70_1) == 52, "");

// 0x140378f70 sub_140378f70 (182 bytes)
// likely: the result (heuristic)
struct s_140378f70_0 *sub_140378f70(struct s_140378f70_0 *a1, struct s_140378f70_1 *a2)
{
    void *v1, *v2;
    int32_t v3, v4;

    v1 = (void *)VCALL(a1, 8)(a1, (void *)a2 + 12) /* likely */;
    VCALL(v1, 8)(v1, (void *)a2 + 20) /* likely */;
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 8, 4) /* likely */;
    } else {
        v2 = (void *)a2 + 11;
        v3 = 3;
        do {
            VCALL(a1, 1)(a1, v2, 1) /* likely */;
            v4 = v3 - 1;
            v2 = v2 - 1;
            v3 = v4;
        } while (v3 > -1);
    }
    VCALL(a1, 8)(a1, a2) /* likely */;
    if (a1->f0x18_32 != 0) {
        a2->f0x30_32 = 0xffffffff;
        a2->f0x28_64 = 0;
        a2->f0x20_64 = 0;
    }
    return a1;
}
