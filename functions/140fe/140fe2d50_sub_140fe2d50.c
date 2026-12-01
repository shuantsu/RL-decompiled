/* sub_140fe2d50 @ 0x140fe2d50
 * 244 bytes, 11 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe2d6d EnterCriticalSection (import)
 *   0x140fe2dd5 GetCurrentThreadId (import)
 *   0x140fe2de2 ResetEvent (import)
 *   0x140fe2dec LeaveCriticalSection (import)
 *   0x140fe2dfc (indirect)
 *   0x140fe2e02 EnterCriticalSection (import)
 *   0x140fe2e13 LeaveCriticalSection (import)
 *   0x140fe2e1d SetEvent (import)
 *   0x140fe2e29 LeaveCriticalSection (import)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140fe2d50(i64 a0@rcx, i32 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fe2d50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[52];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe2d50_0) == 76, "");

struct s_140fe2d50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[28];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint8_t f0x60_8;
    uint8_t _pad_0x61[7];
    uint64_t f0x68_64; /* struct s_140fe2d50_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe2d50_32) == 112, "");

// 0x140fe2d50 sub_140fe2d50 (244 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void sub_140fe2d50(struct s_140fe2d50_0 *a1, uint64_t a2, uint64_t a3)
{
    void *v1;
    uint32_t v2, v6;
    uint64_t v3, v5, v7, v8;
    struct s_140fe2d50_32 *v4;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;
    uint32_t local_14;

    v1 = (void *)a1 + 24;
    EnterCriticalSection(v1, a2, a3) /* likely */;
    v2 = a1->f0x8_32;
    if (v2 == 0) {
        LeaveCriticalSection(v1) /* likely */;
        return;
    }
    v3 = (uint32_t)a2 % v2;
    v4 = *(ptr_u *)(a1->f0x0_64 + (v3 << 3));
    if (v4 != NULL) {
        while (v4->f0x4c_32 != (uint32_t)a2) {
            v4 = (struct s_140fe2d50_32 *)v4->f0x68_64;
            if (v4 == NULL) break;
        }
    }
    if (v4 != NULL) {
        v5 = v4->f0x50_64;
        if (v5 != 0 && (v4->f0x60_8 & 0x20) != 0) {
            local_28 = v4->f0x58_64;
            local_20 = v4->f0x28_64;
            v6 = v4->f0x24_32;
            local_14 = v6;
            local_18 = a2;
            v7 = GetCurrentThreadId(v6, v3) /* likely */;
            v8 = a1->f0x40_64;
            a1->f0x48_32 = v7;
            ResetEvent(v8) /* likely */;
            LeaveCriticalSection(v1) /* likely */;
            ((fn_t)v5)(32, &local_28) /* likely */;
            EnterCriticalSection(v1) /* likely */;
            a1->f0x48_32 = 0;
            LeaveCriticalSection(v1) /* likely */;
            SetEvent(a1->f0x40_64) /* likely */;
            return;
        }
    }
    LeaveCriticalSection(v1) /* likely */;
    return;
}
