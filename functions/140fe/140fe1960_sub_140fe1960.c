/* sub_140fe1960 @ 0x140fe1960
 * 175 bytes, 11 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe1978 EnterCriticalSection (import)
 *   0x140fe19c1 GetCurrentThreadId (import)
 *   0x140fe19d0 LeaveCriticalSection (import)
 * tail calls:
 *   WaitForSingleObject (import)
 *   LeaveCriticalSection (import)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140fe1960(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fe1960_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[52];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe1960_0) == 76, "");

struct s_140fe1960_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[8];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64; /* struct s_140fe1960_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe1960_32) == 112, "");

// 0x140fe1960 sub_140fe1960 (175 bytes)
// likely: that there is no result (heuristic)
void sub_140fe1960(struct s_140fe1960_0 *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2;
    struct s_140fe1960_32 *v3;
    uint64_t v4;

    v1 = (void *)a1 + 24;
    EnterCriticalSection(v1) /* likely */;
    v2 = a1->f0x8_32;
    if (v2 != 0) {
        v3 = *(ptr_u *)(a1->f0x0_64 + ((uint64_t)(a2 % v2) << 3));
        if (v3 != NULL) {
            while (v3->f0x4c_32 != a2) {
                v3 = (struct s_140fe1960_32 *)v3->f0x68_64;
                if (v3 == NULL) break;
            }
        }
        if (v3 != NULL) {
            v3->f0x60_32 = v3->f0x60_32 & 0xfff00000;
            v3->f0x50_64 = 0;
        }
    }
    if (a1->f0x48_32 != 0) {
        v4 = GetCurrentThreadId(v2) /* likely */;
        if ((uint32_t)v4 != a1->f0x48_32) {
            LeaveCriticalSection(v1) /* likely */;
            WaitForSingleObject(a1->f0x40_64, 0xffffffff) /* likely */; return;
        }
    }
    LeaveCriticalSection(v1) /* likely */; return;
}
