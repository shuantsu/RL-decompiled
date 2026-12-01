/* sub_141378d70 @ 0x141378d70
 * 133 bytes, 7 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141378db0 EnterCriticalSection (import)
 *   0x141378db6 sub_14135e2b0
 *   0x141378dcb sub_141379ce0
 *   0x141378dd4 LeaveCriticalSection (import)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141378d70(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141378d70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141378d70_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141378d70_0) == 24, "");

struct s_141378d70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141378d70_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141378d70_32) == 24, "");

struct s_141378d70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[96];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[24];
    uint8_t f0x90_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141378d70_33) == 145, "");

// 0x141378d70 sub_141378d70 (133 bytes)
// likely: that there is no result (heuristic)
void sub_141378d70(struct s_141378d70_0 *a1)
{
    uint64_t v1, v3, v4;
    struct s_141378d70_33 *v2;

    v1 = (uint64_t)a1 + 8;
    if (a1->f0x10_64 == v1) {
        return;
    }
    do {
        v2 = *(ptr_u *)(a1->f0x10_64 + 16);
        v3 = v2->f0x70_64 + 16;
        EnterCriticalSection(v3) /* likely */;
        v4 = sub_14135e2b0();
        if (v2->f0x8_64 != v4) {
            v2->f0x90_8 = 1;
        }
        sub_141379ce0(v2);
        LeaveCriticalSection(v3) /* likely */;
    } while (a1->f0x10_64 != v1);
    return;
}
