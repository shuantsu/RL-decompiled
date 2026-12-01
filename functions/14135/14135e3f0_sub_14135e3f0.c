/* sub_14135e3f0 @ 0x14135e3f0
 * 135 bytes, 12 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135e3fd EnterCriticalSection (import)
 *   0x14135e433 SetEvent (import)
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14135e3f0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14135e3f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_14135e3f0_32 * */
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135e3f0_0) == 64, "");

struct s_14135e3f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_14135e3f0_32 * */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135e3f0_32) == 24, "");

// 0x14135e3f0 sub_14135e3f0 (135 bytes)
// likely: the result (heuristic)
uint64_t sub_14135e3f0(struct s_14135e3f0_0 *a1)
{
    struct s_14135e3f0_32 *v1, *v3, *v4;
    bool v2;

    EnterCriticalSection() /* likely */;
    v1 = (struct s_14135e3f0_32 *)a1->f0x30_64;
    v2 = v1 == NULL;
    if (v2) {
        return LeaveCriticalSection(a1) /* likely */;
    }
    if (v1->f0x8_64 == 0) {
        a1->f0x30_64 = 0;
        a1->f0x38_64 = 0;
    } else {
        v3 = (struct s_14135e3f0_32 *)v1->f0x8_64;
        a1->f0x30_64 = (uint64_t)v3;
        v3->f0x10_64 = 0;
    }
    if (v2) {
        return LeaveCriticalSection(a1) /* likely */;
    }
    do {
        SetEvent(v1->f0x0_64) /* likely */;
        v1 = (struct s_14135e3f0_32 *)a1->f0x30_64;
        if (v1 == NULL) break;
        if (v1->f0x8_64 == 0) {
            a1->f0x30_64 = 0;
            a1->f0x38_64 = 0;
        } else {
            v4 = (struct s_14135e3f0_32 *)v1->f0x8_64;
            a1->f0x30_64 = (uint64_t)v4;
            v4->f0x10_64 = 0;
        }
    } while (v1 != NULL);
    return LeaveCriticalSection(a1) /* likely */;
}
