/* sub_1413ac860 @ 0x1413ac860
 * 185 bytes, 9 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ac883 EnterCriticalSection (import)
 *   0x1413ac8a4 sub_1413acc40
 *   0x1413ac8f7 sub_1413acc40
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142530528 g_142530528 read 8
 * interface:
 *   signature: void sub_1413ac860(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413ab060_0 (likely: the first parameter of 20 functions, structs.tsv)
 */
struct s_1413ac860_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[1568];
    uint64_t f0x650_64;
    uint8_t _pad_0x658[168];
    uint64_t f0x700_64;
    uint8_t _pad_0x708[16];
    uint64_t f0x718_64;
    uint64_t f0x720_64;
    uint8_t _pad_0x728[16];
    uint64_t f0x738_64; /* struct s_1413ac860_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ac860_0) == 1856, "");

struct s_1413ac860_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ac860_1) == 56, "");

// 0x1413ac860 sub_1413ac860 (185 bytes)
// likely: that there is no result (heuristic)
void sub_1413ac860(struct s_1413ac860_0 *a1, struct s_1413ac860_1 *a2)
{
    uint64_t v1, v3;
    struct s_1413ac860_1 *v2;

    v1 = *(uint64_u *)&g_142530528 + 2184;
    EnterCriticalSection(v1) /* likely */;
    v2 = (struct s_1413ac860_1 *)a1->f0x738_64;
    if (v2 != NULL && v2 != a2 && v2->f0x20_64 == 0) {
        sub_1413acc40(a1, v2);
    }
    v3 = a1->f0x718_64;
    a1->f0x738_64 = 0;
    if (v3 - (a1->f0x650_64 << ((uint8_t)a1->f0x28_64 & 0x3f)) == a1->f0x720_64) {
        if (v3 >= a1->f0x700_64 + a2->f0x30_64) {
            sub_1413acc40(a1, a2);
        }
    } else {
        a1->f0x738_64 = (uint64_t)a2;
    }
    LeaveCriticalSection(v1) /* likely */; return;
}
