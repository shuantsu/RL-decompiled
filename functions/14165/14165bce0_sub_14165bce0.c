/* sub_14165bce0 @ 0x14165bce0
 * 130 bytes, 9 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14165bcf4 EnterCriticalSection (import)
 *   0x14165bd08 LeaveCriticalSection (import)
 *   0x14165bd1c sub_14135d510
 *   0x14165bd2a sub_14135f700
 *   0x14165bd3c sub_14135f700
 *   0x14165bd4e sub_14135f700
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14165bce0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14165bce0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14135d510_0 * */
    uint8_t _pad_0x20[40];
    uint64_t f0x48_64; /* struct s_14135f700_0 * */
    uint8_t _pad_0x50[40];
    uint64_t f0x78_64; /* struct s_14135f700_0 * */
    uint8_t _pad_0x80[136];
    uint8_t f0x108_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165bce0_0) == 265, "");

struct s_14135d510_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x14165bce0 sub_14165bce0 (130 bytes)
// likely: that there is no result (heuristic)
void sub_14165bce0(struct s_14165bce0_0 *a1)
{
    void *v1;
    struct s_14135d510_0 *v2, *v3;
    struct s_14135f700_0 *v4;
    struct s_14135f700_0 *v5;

    v1 = (void *)a1 + 224;
    EnterCriticalSection(v1) /* likely */;
    a1->f0x108_8 = 1;
    LeaveCriticalSection(v1) /* likely */;
    v2 = (struct s_14135d510_0 *)a1->f0x18_64;
    if (v2 != NULL) {
        sub_14135d510(v2, 0xffffffff);
        v3 = (struct s_14135d510_0 *)a1->f0x18_64;
        if (v3 != NULL) {
            sub_14135f700(v3);
        }
        a1->f0x18_64 = 0;
    }
    v4 = (struct s_14135f700_0 *)a1->f0x48_64;
    if (v4 != NULL) {
        sub_14135f700(v4);
    }
    a1->f0x48_64 = 0;
    v5 = (struct s_14135f700_0 *)a1->f0x78_64;
    if (v5 != NULL) {
        sub_14135f700(v5);
    }
    a1->f0x78_64 = 0;
    return;
}
