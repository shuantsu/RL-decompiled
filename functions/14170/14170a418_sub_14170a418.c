/* sub_14170a418 @ 0x14170a418
 * 105 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14170a428 AcquireSRWLockExclusive (import)
 *   0x14170a468 ReleaseSRWLockExclusive (import)
 * tail calls:
 *   WakeAllConditionVariable (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a88b4 g_1423a88b4 read|write 4
 *   0x1425370c0 g_1425370c0 read 4
 *   0x1425370c8 g_1425370c8 arg
 *   0x1425370d0 g_1425370d0 arg
 * interface:
 *   signature: void sub_14170a418(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14170a418_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14170a418_32) == 96, "");

struct s_14170a418_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14170a418_33) == 100, "");

// 0x14170a418 sub_14170a418 (105 bytes)
// likely: that there is no result (heuristic)
void sub_14170a418(void *a1)
{
    struct s_14170a418_32 *gs_base; // = gs_base at entry
    uint64_t v1;
    uint32_t v2;
    struct s_14170a418_33 *v3;

    AcquireSRWLockExclusive(&g_1425370d0) /* likely */;
    v1 = *(uint32_u *)&g_1425370c0;
    v2 = *(uint32_u *)&g_1423a88b4 + 1;
    *(uint32_u *)&g_1423a88b4 = v2;
    *(uint32_u *)a1 = v2;
    v3 = *(ptr_u *)(gs_base->f0x58_64 + (v1 << 3));
    v3->f0x60_32 = *(uint32_u *)&g_1423a88b4;
    ReleaseSRWLockExclusive(&g_1425370d0, v1, v3, 96) /* likely */;
    WakeAllConditionVariable(&g_1425370c8) /* likely */; return;
}
