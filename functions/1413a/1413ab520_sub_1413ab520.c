/* sub_1413ab520 @ 0x1413ab520
 * 228 bytes, 9 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ab597 sub_14144d530
 *   0x1413ab5d6 EnterCriticalSection (import)
 *   0x1413ab5e2 sub_1413ac680
 *   0x1413ab5ee LeaveCriticalSection (import)
 * tail calls:
 *   sub_1413ac860
 *   sub_1413ac770
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142530528 g_142530528 read 8
 * interface:
 *   signature: void sub_1413ab520(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413ab060_0 (likely: the first parameter of 20 functions, structs.tsv)
 */
struct s_1413ab520_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ab520_1) == 56, "");

struct s_1413ab520_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[1792];
    uint64_t f0x720_64;
    uint64_t f0x728_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ab520_0) == 1840, "");

struct s_1413ab520_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_1413ab520_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ab520_2) == 24, "");

// 0x1413ab520 sub_1413ab520 (228 bytes)
// likely: that there is no result (heuristic)
void sub_1413ab520(struct s_1413ab520_0 *a1, struct s_1413ab520_1 *a2, struct s_1413ab520_2 *a3)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v6;
    void *v5;

    v1 = a2->f0x18_32;
    if (v1 > 7) {
        if (v1 != 10) {
            a1->f0x728_64 = a1->f0x728_64 - a2->f0x30_64;
            v2 = *(uint64_u *)&g_142530528 + 2184;
            EnterCriticalSection(v2) /* likely */;
            sub_1413ac680(a1, a2);
            LeaveCriticalSection(v2) /* likely */;
        } else {
            sub_14144d530((void *)a1 + 40, a2, a3);
            v3 = a2->f0x20_64;
            a2->f0x20_64 = v3 - 1;
            if (v3 == 1) {
                sub_1413ac770(a1, a2); return;
            }
        }
    } else {
        a3->f0x10_64 = (uint64_t)a2;
        v4 = (uint64_t)a1 + 1640 + ((uint64_t)a2->f0x18_32 << 4);
        v5 = (void *)(v4 + 8);
        a3->f0x8_64 = *(uint64_u *)v5;
        a3->f0x0_64 = v4;
        *(ptr_u *)*(uint64_u *)v5 = a3;
        *(ptr_u *)v5 = a3;
        a1->f0x720_64 = a1->f0x720_64 + ((a2->f0x18_32 + 1) << ((uint8_t)a1->f0x18_64 & 0x1f));
        v6 = a2->f0x20_64;
        a2->f0x20_64 = v6 - 1;
        if (v6 == 1) {
            sub_1413ac860(a1, a2); return;
        }
    }
    return;
}
