/* sub_140fdde40 @ 0x140fdde40
 * 263 bytes, 17 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fddea1 sub_140fde580
 *   0x140fddeaa EnterCriticalSection (import)
 *   0x140fddf1a EnterCriticalSection (import)
 *   0x140fddf31 LeaveCriticalSection (import)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c30 g_142517c30 read 8
 * interface:
 *   signature: void sub_140fdde40(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fdde40_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140fdde40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[56];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[8];
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdde40_0) == 188, "");

struct s_140fdde40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdde40_32) == 140, "");

struct s_140fdde40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdde40_33) == 140, "");

// 0x140fdde40 sub_140fdde40 (263 bytes)
// likely: that there is no result (heuristic)
void sub_140fdde40(struct s_140fdde40_0 *a1, uint32_t a2, uint64_t a3)
{
    uint32_t v1, v2;

    if (a1->f0x58_64 != a3 && a3 != 0) {
        return;
    }
    if (a2 == 0) {
        a1->f0x50_32 = 0;
        a1->f0xb0_32 = 0;
        EnterCriticalSection((void *)a1 + 40) /* likely */;
        a1->f0x98_32 = 0;
        a1->f0xa0_64 = 0;
    } else {
        v1 = a2 - 1;
        if (a2 == 1) {
            if (a1->f0x50_32 == 0) {
                return;
            }
            a1->f0xb0_32 = a1->f0xb0_32 + 1;
            if (a1->f0xb0_32 != 1) {
                return;
            }
            a1->f0xb4_32 = *(uint32_u *)(*(uint64_u *)&g_142517c30 + 136);
            return;
        }
        if (a2 != 2) {
            return;
        }
        v2 = a1->f0xb0_32;
        if (v2 == 0) {
            return;
        }
        a1->f0xb0_32 = v2 - v1;
        if (v2 != v1) {
            return;
        }
        if (a1->f0x50_32 != v1) {
            sub_140fde580(a1, 0, 4);
        }
        EnterCriticalSection((void *)a1 + 40) /* likely */;
        a1->f0xb8_32 = a1->f0xb8_32 + (*(uint32_u *)(*(uint64_u *)&g_142517c30 + 136) - a1->f0xb4_32);
        a1->f0xb4_32 = 0;
    }
    LeaveCriticalSection((void *)a1 + 40) /* likely */;
    return;
}
