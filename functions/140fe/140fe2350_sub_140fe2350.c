/* sub_140fe2350 @ 0x140fe2350
 * 316 bytes, 10 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe237d EnterCriticalSection (import)
 *   0x140fe2412 GetCurrentThreadId (import)
 *   0x140fe241f ResetEvent (import)
 *   0x140fe2429 LeaveCriticalSection (import)
 *   0x140fe2439 (indirect)
 *   0x140fe243f EnterCriticalSection (import)
 *   0x140fe2450 LeaveCriticalSection (import)
 *   0x140fe245a SetEvent (import)
 *   0x140fe2466 LeaveCriticalSection (import)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140fe2350(i64 a0@rcx, i32 a1@rdx, f32 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30, i8 a6@stack+0x38)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 17 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fe2350_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[52];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe2350_0) == 76, "");

struct s_140fe2350_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[28];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint8_t f0x60_8;
    uint8_t _pad_0x61[7];
    uint64_t f0x68_64; /* struct s_140fe2350_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe2350_32) == 112, "");

// 0x140fe2350 sub_140fe2350 (316 bytes)
// likely: that there is no result (heuristic)
void sub_140fe2350(struct s_140fe2350_0 *a1, uint32_t a2, float a3, float a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v5, v6, v7;
    struct s_140fe2350_32 *v4;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint8_t local_30;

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
            v4 = (struct s_140fe2350_32 *)v4->f0x68_64;
            if (v4 == NULL) break;
        }
    }
    if (v4 != NULL && (v4->f0x60_8 & 8) != 0) {
        local_58 = v4->f0x58_64;
        local_50 = v4->f0x28_64;
        v5 = v4->f0x50_64;
        local_44 = v4->f0x24_32;
        local_38 = a5;
        local_34 = a6;
        local_30 = a7;
        local_40 = as_u32(a3);
        local_3c = as_u32(a4);
        local_48 = a2;
        v6 = GetCurrentThreadId(v2, v3) /* likely */;
        v7 = a1->f0x40_64;
        a1->f0x48_32 = v6;
        ResetEvent(v7) /* likely */;
        LeaveCriticalSection(v1) /* likely */;
        ((fn_t)v5)(8, &local_58) /* likely */;
        EnterCriticalSection(v1) /* likely */;
        a1->f0x48_32 = 0;
        LeaveCriticalSection(v1) /* likely */;
        SetEvent(a1->f0x40_64) /* likely */;
        return;
    }
    LeaveCriticalSection(v1) /* likely */;
    return;
}
