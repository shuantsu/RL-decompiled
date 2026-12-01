/* sub_140fdedb0 @ 0x140fdedb0
 * 301 bytes, 17 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fdede9 EnterCriticalSection (import)
 *   0x140fdee3d sub_140f9a400
 *   0x140fdee5c memmove (import)
 *   0x140fdee74 sub_140fe2490
 *   0x140fdee8b sub_140fddc70
 *   0x140fdee9d sub_140fde0c0
 *   0x140fdeebc LeaveCriticalSection (import)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c18 g_142517c18 read 8
 * interface:
 *   signature: i32@rax sub_140fdedb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fde130_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140fdedb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140fdedb0_32 * */
    uint32_t f0x20_32;
    uint8_t _pad_0x24[44];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[20];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[32];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdedb0_0) == 168, "");

struct s_140fdedb0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_140f9a400_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdedb0_32) == 24, "");

struct s_140f9a400_0; /* likely: accessed elsewhere (types.h) */

struct s_140fe2490_0; /* likely: accessed elsewhere (types.h) */

// 0x140fdedb0 sub_140fdedb0 (301 bytes)
// likely: the result (heuristic)
int32_t sub_140fdedb0(struct s_140fdedb0_0 *a1, void *a2, void *a3)
{
    void *v1;
    uint32_t v2, v6, v7;
    struct s_140fdedb0_32 *v3, *v4;
    struct s_140f9a400_0 *v5;

    if (a1->f0x58_64 == 0) {
        return 0;
    }
    v1 = (void *)a1 + 40;
    EnterCriticalSection(v1) /* likely */;
    a1->f0x98_32 = 0;
    a1->f0xa0_64 = 0;
    if (a1->f0x50_32 == 0) {
        v2 = 0;
        LeaveCriticalSection(v1) /* likely */;
        return v2;
    }
    if (a1->f0x20_32 != 0) {
        for (;;) {
            v3 = (struct s_140fdedb0_32 *)a1->f0x18_64;
            *(uint64_u *)a3 = v3->f0x8_64;
            if (v3->f0x0_32 != 0) {
                sub_140fddc70((void *)a1 + 152, v3);
                *(uint32_u *)a2 = v3->f0x4_32;
                sub_140fde0c0((void *)a1 + 24, 0);
                break;
            }
            v4 = (struct s_140fdedb0_32 *)a1->f0x18_64;
            v5 = (struct s_140f9a400_0 *)v4->f0x10_64;
            if (v5 != NULL) {
                sub_140f9a400(v5);
            }
            v6 = a1->f0x20_32;
            if (v6 >= 2) {
                memmove(v4, (void *)v4 + 24, (uint32_t)(((uint64_t)(v6 * 3) << 3) - 24)) /* likely */;
            }
            a1->f0x20_32 = a1->f0x20_32 - 1;
            sub_140fe2490(*(uint64_u *)&g_142517c18, a1->f0x74_32, 0, *(uint64_u *)a3);
            if (a1->f0x20_32 == 0) break;
        }
    }
    v7 = a1->f0x98_32;
    if (v7 != 0) {
        v2 = v7;
    } else {
        a1->f0x50_32 = 2;
        v2 = v7;
    }
    LeaveCriticalSection(v1) /* likely */;
    return v2;
}
