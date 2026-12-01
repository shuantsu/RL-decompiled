/* sub_140e8a070 @ 0x140e8a070
 * 145 bytes, 3 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e8a09e (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422c3f24 g_1422c3f24 write 4
 *   0x1422c3f28 g_1422c3f28 write 16
 *   0x1422c42b4 g_1422c42b4 write 4
 *   0x1422c42b8 g_1422c42b8 write 4
 *   0x1422c42bc g_1422c42bc write 4
 *   0x1422c42c0 g_1422c42c0 write 4
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e8a070(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e8a070_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8a070_1) == 48, "");

struct s_140e8a070_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[364];
    uint32_t f0x16c_32;
    uint8_t _pad_0x170[16];
    uint8_t f0x180_8;
    uint8_t _pad_0x181[3];
    uint32_t f0x184_32;
    uint32_t f0x188_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8a070_0) == 396, "");

// 0x140e8a070 sub_140e8a070 (145 bytes)
// likely: that there is no result (heuristic)
void sub_140e8a070(struct s_140e8a070_0 *a1, struct s_140e8a070_1 *a2)
{
    void *v1, *v2;
    uint64_t v3;

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        v3 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v3, a2, 0) /* likely */;
    }
    *(uint32_u *)&g_1422c3f24 = a1->f0x16c_32 & 1;
    *(uint128_u *)&g_1422c3f28 = *(uint128_u *)((void *)a1 + 368);
    *(uint32_u *)&g_1422c42b8 = (a1->f0x16c_32 >> 1) & 1;
    *(uint32_u *)&g_1422c42b4 = a1->f0x180_8;
    *(uint32_u *)&g_1422c42bc = a1->f0x184_32;
    *(uint32_u *)&g_1422c42c0 = a1->f0x188_32;
    return;
}
