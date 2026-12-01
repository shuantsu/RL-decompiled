/* sub_1413bd6c0 @ 0x1413bd6c0
 * 159 bytes, 5 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413bd6d1 EnterCriticalSection (import)
 *   0x1413bd6e3 LeaveCriticalSection (import)
 *   0x1413bd6f0 EnterCriticalSection (import)
 *   0x1413bd705 LeaveCriticalSection (import)
 *   0x1413bd736 sub_14135e0c0
 *   0x1413bd746 sub_14135e3e0
 *   0x1413bd74f sub_14135e760
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413bd6c0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413bd6c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1413bd6c0_32 * */
    uint64_t f0x20_64;
    uint8_t _pad_0x28[80];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[96];
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[20];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bd6c0_0) == 249, "");

struct s_1413bd6c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1413bd6c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bd6c0_32) == 72, "");

struct s_1413bd6c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bd6c0_33) == 256, "");

// 0x1413bd6c0 sub_1413bd6c0 (159 bytes)
// likely: that there is no result (heuristic)
void sub_1413bd6c0(struct s_1413bd6c0_0 *a1)
{
    void *v1, *v2, *v4, *v5;
    uint64_t v3;

    v1 = (void *)a1 + 72;
    EnterCriticalSection(v1) /* likely */;
    a1->f0x78_64 = 0;
    LeaveCriticalSection(v1) /* likely */;
    v2 = (void *)a1 + 152;
    EnterCriticalSection(v2) /* likely */;
    a1->f0x20_64 = 0;
    LeaveCriticalSection(v2) /* likely */;
    if (((uint8_t)a1->f0xe0_32 & 0xf) <= 1) {
        a1->f0xf8_8 = 1;
    }
    v3 = *(uint64_u *)(a1->f0x18_64 + 64) + 248;
    v4 = *(ptr_u *)v3;
    if (v4 != NULL) {
        v5 = v4 + 16;
        sub_14135e0c0(v5);
        sub_14135e3e0(*(uint64_u *)v3 + 56);
        sub_14135e760(v5);
    }
    return;
}
