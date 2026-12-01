/* sub_1404a4730 @ 0x1404a4730
 * 100 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404a4765 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_1404a4730(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404a4730_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a4730_1) == 48, "");

struct s_1404a4730_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a4730_2) == 12, "");

struct s_1404a4730_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[12];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[12];
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a4730_0) == 220, "");

// 0x1404a4730 sub_1404a4730 (100 bytes)
// likely: that there is no result (heuristic)
void sub_1404a4730(struct s_1404a4730_0 *a1, struct s_1404a4730_1 *a2, struct s_1404a4730_2 *a3)
{
    void *v1, *v2;
    uint64_t v3;
    uint32_t v4, v5;

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        v3 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v3, a2, 0) /* likely */;
    }
    v4 = a1->f0xc8_32;
    v5 = a1->f0xd8_32;
    a3->f0x0_32 = a1->f0xb8_32;
    a3->f0x4_32 = v4;
    a3->f0x8_32 = v5;
    return;
}
