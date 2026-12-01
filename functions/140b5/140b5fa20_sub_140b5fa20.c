/* sub_140b5fa20 @ 0x140b5fa20
 * 136 bytes, 5 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b5fa3c sub_1406e4490
 *   0x140b5fa71 sub_140324c10
 *   0x140b5fa90 memcpy (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140b5fa20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b5fa20_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140b5fa20_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5fa20_1) == 16, "");

struct s_140b5fa20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[632];
    uint64_t f0x278_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5fa20_0) == 640, "");

struct s_140b5fa20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[624];
    uint8_t f0x270_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5fa20_32) == 625, "");

// 0x140b5fa20 sub_140b5fa20 (136 bytes)
// likely: the result (heuristic)
struct s_140b5fa20_1 *sub_140b5fa20(struct s_140b5fa20_0 *a1, struct s_140b5fa20_1 *a2)
{
    struct s_140b5fa20_32 *v1;
    uint64_t v2, v4;
    int32_t v3, v5;

    v1 = (struct s_140b5fa20_32 *)sub_1406e4490();
    v2 = a1->f0x278_64 + ((uint64_t)v1->f0x270_8 << 4);
    v3 = *(uint32_u *)(v2 + 8);
    a2->f0x0_64 = 0;
    a2->f0x8_32 = v3;
    a2->f0xc_32 = v3;
    if (v3 < 1) {
        v4 = 0;
    } else {
        v4 = sub_140324c10(0, (uint32_t)(v3 << 1), 8) /* likely */;
        a2->f0x0_64 = v4;
    }
    v5 = a2->f0x8_32;
    if (v5 != 0) {
        memcpy(v4, *(uint64_u *)v2, (int64_t)v5 << 1) /* likely */;
    }
    return a2;
}
