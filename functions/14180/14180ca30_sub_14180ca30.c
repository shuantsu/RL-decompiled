/* sub_14180ca30 @ 0x14180ca30
 * 222 bytes, 15 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fe150
 * calls:
 *   0x14180ca58 GetCurrentThreadId (import)
 *   0x14180cadc ResetEvent (import)
 *   0x14180cae5 ResetEvent (import)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14180ca30(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14180ca30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t f0x15_8;
    uint8_t _pad_0x16[2];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[28];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180ca30_0) == 76, "");

// 0x14180ca30 sub_14180ca30 (222 bytes)
// likely: the result; parameter a2, a3, a4; the types of 1 variable (heuristic)
void *sub_14180ca30(struct s_14180ca30_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1;
    uint32_t v2, v6, v7, v8;
    bool v3;
    void *v4, *v5;

    v1 = GetCurrentThreadId(a1, a2, a3, a4, 0xfffffffffffffffe) /* likely */;
    for (;;) {
        v2 = a1->f0x8_32;
        v3 = v2 == -1;
        a1->f0x8_32 = v3 ? 0 : v2;
        if (v3) {
            a1->f0xc_32 = v1;
            a1->f0x10_32 = 1;
            v4 = (void *)a1 + 16;
            break;
        }
        if (a1->f0xc_32 == (uint32_t)v1) {
            a1->f0x10_32 = a1->f0x10_32 + 1;
            v4 = (void *)a1 + 16;
            break;
        }
    }
    if (a1->f0x14_8 != 0) {
        v5 = NULL;
    } else if (a1->f0x15_8 != 0) {
        v5 = NULL;
    } else {
        v6 = a1->f0x24_32;
        if (v6 == 0) {
            ResetEvent((void *)a1 + 96, __noarg, __noarg, v6) /* likely */;
            ResetEvent((void *)a1 + 112) /* likely */;
            v5 = NULL;
        } else {
            v7 = a1->f0x28_32;
            v5 = *(ptr_u *)(a1->f0x18_64 + ((uint64_t)v7 << 3));
            a1->f0x28_32 = (v7 + 1) % a1->f0x20_32;
            a1->f0x24_32 = v6 - 1;
            a1->f0x48_32 = a1->f0x48_32 + 1;
        }
    }
    v8 = *(uint32_u *)v4;
    *(uint32_u *)v4 = v8 - 1;
    if (v8 == 1) {
        a1->f0xc_32 = 0;
        a1->f0x8_32 = 0xffffffff;
    }
    return v5;
}
