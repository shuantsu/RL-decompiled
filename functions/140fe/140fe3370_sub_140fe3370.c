/* sub_140fe3370 @ 0x140fe3370
 * 168 bytes, 14 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe339d EnterCriticalSection (import)
 *   0x140fe33e7 LeaveCriticalSection (import)
 *   0x140fe33f5 LeaveCriticalSection (import)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_140fe3370(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fe3370_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe3370_0) == 12, "");

struct s_140fe3370_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[28];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[24];
    uint64_t f0x68_64; /* struct s_140fe3370_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe3370_32) == 112, "");

// 0x140fe3370 sub_140fe3370 (168 bytes)
// likely: the result (heuristic)
int8_t sub_140fe3370(struct s_140fe3370_0 *a1, uint32_t a2, uint64_t a3, uint32_t a4)
{
    uint64_t rax; // = rax at entry
    void *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_140fe3370_32 *v4;

    if (a2 == 0) {
        return 0;
    }
    v1 = (void *)a1 + 24;
    EnterCriticalSection(v1) /* likely */;
    v2 = a1->f0x8_32;
    if (v2 == 0) {
        LeaveCriticalSection(v1, /*out rax*/ &rax) /* likely */;
        return 0;
    }
    v3 = a2 % v2;
    v4 = *(ptr_u *)(a1->f0x0_64 + (v3 << 3));
    if (v4 != NULL) {
        while (v4->f0x4c_32 != a2) {
            v4 = (struct s_140fe3370_32 *)v4->f0x68_64;
            if (v4 == NULL) break;
        }
    }
    if (v4 != NULL && v4->f0x28_64 == a3 && v4->f0x24_32 == a4) {
        v4->f0x20_32 = v4->f0x20_32 + 1;
        LeaveCriticalSection(v1, v3) /* likely */;
        return 1;
    }
    LeaveCriticalSection(v1, /*out rax*/ &rax) /* likely */;
    return 0;
}
