/* sub_14139d7b0 @ 0x14139d7b0
 * 172 bytes, 5 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14139d7e7 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14139d7b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14139d7b0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139d7b0_1) == 16, "");

struct s_14139d7b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_14139d7b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139d7b0_0) == 96, "");

struct s_14139d7b0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139d7b0_32) == 16, "");

// 0x14139d7b0 sub_14139d7b0 (172 bytes)
// likely: that there is no result (heuristic)
void sub_14139d7b0(struct s_14139d7b0_0 *a1, struct s_14139d7b0_1 *a2)
{
    struct s_14139d7b0_32 *v1, *v6;
    uint32_t v2, v3, v4, v7, v8, v9;
    void *v5;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_14139d7b0_32 *)a1->f0x58_64;
    if (v1 != NULL) {
        v2 = a2->f0xc_32;
        v3 = a2->f0x8_32;
        v4 = a2->f0x0_32;
        v1->f0x4_32 = a2->f0x4_32;
        v1->f0x8_32 = v3;
        v1->f0xc_32 = v2;
        v1->f0x0_32 = v4;
        return;
    }
    v5 = *(ptr_u *)&g_14251f348;
    shadow_0 = 258;
    v6 = (struct s_14139d7b0_32 *)VCALL(v5, 14)(v5, a1, (uint32_t)((uint64_t)v1 + 16), &shadow_0) /* likely */;
    if (v6 == NULL) {
        a1->f0x58_64 = (uint64_t)v6;
        return;
    }
    v7 = a2->f0xc_32;
    v8 = a2->f0x8_32;
    v9 = a2->f0x0_32;
    v6->f0x4_32 = a2->f0x4_32;
    v6->f0x8_32 = v8;
    v6->f0xc_32 = v7;
    v6->f0x0_32 = v9;
    a1->f0x58_64 = (uint64_t)v6;
    return;
}
