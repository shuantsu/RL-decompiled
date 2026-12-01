/* sub_1403e8e40 @ 0x1403e8e40
 * 172 bytes, 13 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403e8e74 TryEnterCriticalSection (import)
 *   0x1403e8e82 EnterCriticalSection (import)
 *   0x1403e8e8c LeaveCriticalSection (import)
 *   0x1403e8ead (indirect)
 *   0x1403e8ec7 (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1403e8e40(i64 a0@rcx, i32 a1@rdx (likely))  [parameters likely, at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403e8e40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1403e8e40_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e8e40_0) == 104, "");

struct s_1403e8e40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1403e8e40_32 * */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e8e40_32) == 32, "");

// 0x1403e8e40 sub_1403e8e40 (172 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void sub_1403e8e40(struct s_1403e8e40_0 *a1, uint32_t a2)
{
    struct s_1403e8e40_32 *v1, *v3;
    void *v2;

    v1 = (struct s_1403e8e40_32 *)a1->f0x60_64;
    if (v1 == NULL) {
        return;
    }
    do {
        v2 = (void *)a1 + 8;
        if ((uint32_t)TryEnterCriticalSection(v2) /* likely */ == 0) {
            EnterCriticalSection(v2) /* likely */;
        }
        LeaveCriticalSection(v2) /* likely */;
        v3 = (struct s_1403e8e40_32 *)v1->f0x8_64;
        if (v1->f0x10_64 == 0 || v1->f0x18_64 == 0) {
            if ((uint64_t)v1 == a1->f0x60_64) {
                a1->f0x60_64 = (uint64_t)v3;
            }
            VCALL(v1, 0)(v1, 1) /* likely */;
        } else {
            VCALL(v1, 2)(v1, a2) /* likely */;
        }
        v1 = v3;
    } while (v1 != NULL);
    return;
}
