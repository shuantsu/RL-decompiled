/* sub_140fded40 @ 0x140fded40
 * 97 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fded54 LeaveCriticalSection (import)
 *   0x140fded5f sub_140477e10
 *   0x140fded74 sub_140fb7250
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c30 g_142517c30 read 8
 * interface:
 *   signature: void sub_140fded40(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fded40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[56];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fded40_0) == 84, "");

struct s_140fb7250_0; /* likely: accessed elsewhere (types.h) */

struct s_140fded40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint64_t f0x4_64; /* struct s_140fded40_0 * */
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fded40_32) == 16, "");

struct s_140fded40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[180];
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fded40_33) == 184, "");

// 0x140fded40 sub_140fded40 (97 bytes)
// likely: that there is no result (heuristic)
void sub_140fded40(struct s_140fded40_0 *a1)
{
    uint32_t v1;
    uint16_t v2;
    struct s_140fded40_32 *v3;
    uint64_t v4;

    v1 = a1->f0x50_32;
    LeaveCriticalSection((void *)a1 + 40) /* likely */;
    if (v1 == 2) {
        v2 = (uint16_t)sub_140477e10();
        v3 = (struct s_140fded40_32 *)sub_140fb7250(*(uint64_u *)&g_142517c30, 25, v2);
        a1->f0x14_32 = a1->f0x14_32 + 1;
        v3->f0x4_64 = (uint64_t)a1;
        v3->f0xc_32 = 6;
        v4 = *(uint64_u *)&g_142517c30 + 180;
        *(uint32_u *)v4 = *(uint32_u *)v4 - 1;
    }
    return;
}
