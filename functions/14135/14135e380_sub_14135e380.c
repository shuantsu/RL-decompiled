/* sub_14135e380 @ 0x14135e380
 * 81 bytes, 6 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135e38c EnterCriticalSection (import)
 *   0x14135e3bc SetEvent (import)
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14135e380(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14135e380_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_14135e380_33 * */
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135e380_32) == 64, "");

struct s_14135e380_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_14135e380_33 * */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135e380_33) == 24, "");

// 0x14135e380 sub_14135e380 (81 bytes)
// likely: that there is no result (heuristic)
void sub_14135e380(void *a1)
{
    struct s_14135e380_32 *v1;
    struct s_14135e380_33 *v2, *v3;

    v1 = *(ptr_u *)a1;
    EnterCriticalSection(v1) /* likely */;
    v2 = (struct s_14135e380_33 *)v1->f0x30_64;
    if (v2 == NULL) {
        LeaveCriticalSection(v1) /* likely */; return;
    }
    if (v2->f0x8_64 == 0) {
        v1->f0x30_64 = 0;
        v1->f0x38_64 = 0;
    } else {
        v3 = (struct s_14135e380_33 *)v2->f0x8_64;
        v1->f0x30_64 = (uint64_t)v3;
        v3->f0x10_64 = 0;
    }
    SetEvent(v2->f0x0_64, v2) /* likely */;
    LeaveCriticalSection(v1) /* likely */; return;
}
