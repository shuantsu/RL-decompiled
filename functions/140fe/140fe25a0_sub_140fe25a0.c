/* sub_140fe25a0 @ 0x140fe25a0
 * 286 bytes, 10 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe25c1 EnterCriticalSection (import)
 *   0x140fe2649 GetCurrentThreadId (import)
 *   0x140fe2656 ResetEvent (import)
 *   0x140fe2660 LeaveCriticalSection (import)
 *   0x140fe2670 (indirect)
 *   0x140fe2676 EnterCriticalSection (import)
 *   0x140fe2687 LeaveCriticalSection (import)
 *   0x140fe2691 SetEvent (import)
 *   0x140fe269d LeaveCriticalSection (import)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140fe25a0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fe25a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[52];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe25a0_0) == 76, "");

struct s_140fe25a0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe25a0_2) == 20, "");

struct s_140fe25a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[28];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint8_t f0x60_8;
    uint8_t _pad_0x61[7];
    uint64_t f0x68_64; /* struct s_140fe25a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe25a0_32) == 112, "");

// 0x140fe25a0 sub_140fe25a0 (286 bytes)
// likely: that there is no result (heuristic)
void sub_140fe25a0(struct s_140fe25a0_0 *a1, uint32_t a2, struct s_140fe25a0_2 *a3)
{
    void *v1;
    uint32_t v2, v5;
    struct s_140fe25a0_32 *v3;
    uint64_t v4, v6, v7;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;
    uint64_t local_18;
    uint32_t local_10;

    v1 = (void *)a1 + 24;
    EnterCriticalSection(v1) /* likely */;
    v2 = a1->f0x8_32;
    if (v2 == 0) {
        v3 = NULL;
    } else {
        v3 = *(ptr_u *)(a1->f0x0_64 + ((uint64_t)(a2 % v2) << 3));
        if (v3 != NULL) {
            while (v3->f0x4c_32 != a2) {
                v3 = (struct s_140fe25a0_32 *)v3->f0x68_64;
                if (v3 == NULL) break;
            }
        }
    }
    if ((v3->f0x60_8 & 4) != 0) {
        v4 = v3->f0x50_64;
        if (v4 != 0) {
            local_38 = v3->f0x58_64;
            local_30 = v3->f0x28_64;
            v5 = v3->f0x24_32;
            local_20 = a3->f0x0_32;
            local_1c = a3->f0x4_32;
            local_18 = a3->f0x8_64;
            local_10 = a3->f0x10_32;
            local_28 = a2;
            local_24 = v5;
            v6 = GetCurrentThreadId(v5) /* likely */;
            v7 = a1->f0x40_64;
            a1->f0x48_32 = v6;
            ResetEvent(v7) /* likely */;
            LeaveCriticalSection(v1) /* likely */;
            ((fn_t)v4)(4, &local_38) /* likely */;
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
