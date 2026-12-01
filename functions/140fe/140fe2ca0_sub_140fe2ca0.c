/* sub_140fe2ca0 @ 0x140fe2ca0
 * 171 bytes, 10 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe2cc0 EnterCriticalSection (import)
 *   0x140fe2d25 sub_140fe1e20
 *   0x140fe2d30 LeaveCriticalSection (import)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140fe2ca0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fe2ca0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe2ca0_0) == 12, "");

struct s_140fe2ca0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe2ca0_2) == 24, "");

struct s_140fe2ca0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[28];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint8_t f0x60_8;
    uint8_t _pad_0x61[7];
    uint64_t f0x68_64; /* struct s_140fe2ca0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe2ca0_32) == 112, "");

// 0x140fe2ca0 sub_140fe2ca0 (171 bytes)
// likely: that there is no result (heuristic)
void sub_140fe2ca0(struct s_140fe2ca0_0 *a1, uint32_t a2, struct s_140fe2ca0_2 *a3)
{
    void *v1;
    uint32_t v2;
    struct s_140fe2ca0_32 *v3;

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
            v3 = (struct s_140fe2ca0_32 *)v3->f0x68_64;
            if (v3 == NULL) break;
        }
    }
    if (v3 != NULL && (v3->f0x60_8 & 0x10) != 0) {
        a3->f0x0_64 = v3->f0x58_64;
        a3->f0x8_64 = v3->f0x28_64;
        a3->f0x10_32 = a2;
        a3->f0x14_32 = v3->f0x24_32;
        sub_140fe1e20(a1, v3->f0x50_64, 16, a3) /* likely */;
        return;
    }
    LeaveCriticalSection(v1) /* likely */;
    return;
}
