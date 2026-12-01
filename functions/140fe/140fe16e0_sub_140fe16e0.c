/* sub_140fe16e0 @ 0x140fe16e0
 * 114 bytes, 12 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe16fc EnterCriticalSection (import)
 *   0x140fe173c LeaveCriticalSection (import)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140fe16e0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fe16e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe16e0_0) == 12, "");

struct s_140fe16e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[40];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[24];
    uint64_t f0x68_64; /* struct s_140fe16e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe16e0_32) == 112, "");

// 0x140fe16e0 sub_140fe16e0 (114 bytes)
// likely: that there is no result (heuristic)
void sub_140fe16e0(struct s_140fe16e0_0 *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2;
    struct s_140fe16e0_32 *v3;

    if (a2 == 0) {
        return;
    }
    v1 = (void *)a1 + 24;
    EnterCriticalSection(v1) /* likely */;
    v2 = a1->f0x8_32;
    if (v2 == 0) {
        LeaveCriticalSection(v1) /* likely */;
        return;
    }
    v3 = *(ptr_u *)(a1->f0x0_64 + ((uint64_t)(a2 % v2) << 3));
    if (v3 != NULL) {
        while (v3->f0x4c_32 != a2) {
            v3 = (struct s_140fe16e0_32 *)v3->f0x68_64;
            if (v3 == NULL) break;
        }
    }
    if (v3 != NULL) {
        v3->f0x20_32 = v3->f0x20_32 + 1;
    }
    LeaveCriticalSection(v1) /* likely */;
    return;
}
