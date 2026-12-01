/* sub_1410a5ad0 @ 0x1410a5ad0
 * 149 bytes, 8 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a5af2 EnterCriticalSection (import)
 *   0x1410a5b1e EnterCriticalSection (import)
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410a5ad0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410a5ad0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1410a5ad0_1 * */
    uint8_t _pad_0x88[8];
    uint64_t f0x90_64; /* struct s_1410a5ad0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a5ad0_0) == 152, "");

struct s_1410a5ad0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[88];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a5ad0_1) == 124, "");

// 0x1410a5ad0 sub_1410a5ad0 (149 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void sub_1410a5ad0(struct s_1410a5ad0_0 *a1, struct s_1410a5ad0_1 *a2, uint64_t a3)
{
    void *v1;
    uint64_t v2, v3;

    v1 = (void *)a1 + 152;
    if (a2->f0x78_32 != 2) {
        EnterCriticalSection(v1, a2, a3) /* likely */;
        v2 = a1->f0x80_64;
        if (v2 != 0) {
            a2->f0x18_64 = v2;
            a1->f0x80_64 = (uint64_t)a2;
        } else {
            a1->f0x80_64 = (uint64_t)a2;
            a2->f0x18_64 = v2;
        }
    } else {
        EnterCriticalSection(v1, a2, a3) /* likely */;
        v3 = a1->f0x90_64;
        if (v3 != 0) {
            a2->f0x18_64 = v3;
            a1->f0x90_64 = (uint64_t)a2;
        } else {
            a1->f0x90_64 = (uint64_t)a2;
            a2->f0x18_64 = v3;
        }
    }
    LeaveCriticalSection(v1) /* likely */; return;
}
