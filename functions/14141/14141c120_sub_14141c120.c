/* sub_14141c120 @ 0x14141c120
 * 169 bytes, 8 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14141c14f (indirect)
 *   0x14141c168 memcpy (import)
 *   0x14141c1a9 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_14141c120(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141419e80_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14141c120_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141c120_0) == 32, "");

// 0x14141c120 sub_14141c120 (169 bytes)
// likely: the result (heuristic)
uint64_t sub_14141c120(struct s_14141c120_0 *a1, uint64_t a2)
{
    uint32_t v1, v4, v5, v6;
    void *v2, *v3, *v7, *v9;
    uint64_t v8;

    v1 = (uint32_t)(a2 + 31) & 0xffffffe0;
    v2 = (void *)a1->f0x10_64;
    v3 = (void *)VCALL(v2, 10)(v2, (uint64_t)v1 << 3, 0) /* likely */;
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    memcpy(v3, a1->f0x0_64, (uint64_t)a1->f0x8_32 << 3) /* likely */;
    v4 = a1->f0x8_32;
    if (v1 != v4) {
        v5 = 0;
        do {
            v6 = v5 + 1;
            *(uint64_u *)(v3 + ((uint64_t)(a1->f0x8_32 + v5) << 3)) = a1->f0x18_64;
            v5 = v6;
        } while (v5 < v1 - v4);
    }
    v7 = (void *)a1->f0x0_64;
    v8 = (uint64_t)a1 + 32;
    if ((uint64_t)v7 != v8) {
        v9 = *(ptr_u *)&g_14251f348;
        v8 = VCALL(v9, 12)(v9, v7) /* likely */;
    }
    a1->f0x0_64 = (uint64_t)v3;
    a1->f0xc_32 = a2;
    return (v8 & 0xffffffffffffff00) | 1;
}
