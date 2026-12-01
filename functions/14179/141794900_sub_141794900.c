/* sub_141794900 @ 0x141794900
 * 217 bytes, 13 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141794934 (indirect)
 *   0x14179493d sub_141793030
 *   0x14179497a sub_14177bfe0
 *   0x1417949a1 sub_14177bfe0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141794900(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141771770_2 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_141794900_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[60];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141794900_2) == 72, "");

struct s_141794900_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141794900_1) == 52, "");

struct s_141794900_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141794900_0) == 16, "");

// 0x141794900 sub_141794900 (217 bytes)
// likely: the result (heuristic)
int32_t sub_141794900(struct s_141794900_0 *a1, struct s_141794900_1 *a2, struct s_141794900_2 *a3)
{
    uint64_t v1, v3;
    bool v2, v4;

    VCALL(a3, 1)(a3, a2->f0x28_64, a2->f0x30_32, a2) /* likely */;
    sub_141793030(a2, a3);
    v1 = a2->f0x18_64 & 0xfffffffffffffffe;
    v2 = v1 == 0;
    v3 = v2 ? 0 : v1 + 56;
    if (!v2) {
        *(ptr_u *)(v1 + 32) = a2;
    }
    v4 = v3 == 0;
    if (!v4) {
        *(ptr_u *)(v3 + 32) = a2;
    }
    if (!v2) {
        if (a1->f0x4_32 == a1->f0x0_32) {
            sub_14177bfe0(a1, 1);
        }
        *(uint64_u *)(a1->f0x8_64 + ((uint64_t)a1->f0x4_32 << 3)) = v1;
        a1->f0x4_32 = a1->f0x4_32 + 1;
    }
    if (!v4) {
        if (a1->f0x4_32 == a1->f0x0_32) {
            sub_14177bfe0(a1, 1);
        }
        *(uint64_u *)(a1->f0x8_64 + ((uint64_t)a1->f0x4_32 << 3)) = v3;
        a1->f0x4_32 = a1->f0x4_32 + 1;
    }
    a3->f0x44_32 = a3->f0x44_32 + a2->f0x30_32;
    return a2->f0x30_32;
}
