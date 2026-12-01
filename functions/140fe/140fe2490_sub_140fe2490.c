/* sub_140fe2490 @ 0x140fe2490
 * 260 bytes, 11 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe24b9 EnterCriticalSection (import)
 *   0x140fe251f GetCurrentThreadId (import)
 *   0x140fe252c ResetEvent (import)
 *   0x140fe2536 LeaveCriticalSection (import)
 *   0x140fe2546 (indirect)
 *   0x140fe254c EnterCriticalSection (import)
 *   0x140fe255d LeaveCriticalSection (import)
 *   0x140fe2567 SetEvent (import)
 *   0x140fe2573 LeaveCriticalSection (import)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140fe2490(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fe2490_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[52];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe2490_0) == 76, "");

struct s_140fe2490_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[28];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint8_t f0x60_8;
    uint8_t _pad_0x61[7];
    uint64_t f0x68_64; /* struct s_140fe2490_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe2490_32) == 112, "");

// 0x140fe2490 sub_140fe2490 (260 bytes)
// likely: that there is no result (heuristic)
void sub_140fe2490(struct s_140fe2490_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v5, v6, v7, v8;
    struct s_140fe2490_32 *v4;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;
    uint32_t local_14;
    uint64_t local_10;

    v1 = (void *)a1 + 24;
    EnterCriticalSection(v1) /* likely */;
    v2 = a1->f0x8_32;
    if (v2 == 0) {
        LeaveCriticalSection(v1) /* likely */;
        return;
    }
    v3 = a2 % v2;
    v4 = *(ptr_u *)(a1->f0x0_64 + (v3 << 3));
    if (v4 != NULL) {
        while (v4->f0x4c_32 != a2) {
            v4 = (struct s_140fe2490_32 *)v4->f0x68_64;
            if (v4 == NULL) break;
        }
    }
    if (v4 != NULL && (v4->f0x60_8 & 2) != 0) {
        local_28 = v4->f0x58_64;
        v5 = v4->f0x28_64;
        local_18 = a2;
        v6 = v4->f0x50_64;
        local_20 = v5;
        local_14 = a3;
        local_10 = a4;
        v7 = GetCurrentThreadId(v5, v3) /* likely */;
        v8 = a1->f0x40_64;
        a1->f0x48_32 = v7;
        ResetEvent(v8) /* likely */;
        LeaveCriticalSection(v1) /* likely */;
        ((fn_t)v6)(2, &local_28) /* likely */;
        EnterCriticalSection(v1) /* likely */;
        a1->f0x48_32 = 0;
        LeaveCriticalSection(v1) /* likely */;
        SetEvent(a1->f0x40_64) /* likely */;
        return;
    }
    LeaveCriticalSection(v1) /* likely */;
    return;
}
