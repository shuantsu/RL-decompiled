/* sub_141281700 @ 0x141281700
 * 273 bytes, 12 blocks, 71 instructions; found by UnwindHint (High confidence); state likely-withdrawn
 * calls:
 *   0x14128171b __chkstk
 *   0x14128177e memcpy (import)
 *   0x14128178e memcpy (import)
 *   0x1412817af sub_140048d80
 *   0x1412817ca sub_140048d80
 *   0x1412817e6 memcpy (import)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[likely-withdrawn] at 0x141281700: likely: the text leaves out a computation its likely facts hide: sub at 0x1412817d5 from add at 0x1412817cf (a likely result or argument list); taken back: the likely argument lists of the calls at 0x1412817e6
 * interface:
 *   signature: i32@rax sub_141281700(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, gs_base}; writes {rax, r12, r13, r15, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141281700_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[128];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141281700_0) == 212, "");

// 0x141281700 sub_141281700 (273 bytes)
// likely: the result (heuristic)
int32_t sub_141281700(struct s_141281700_0 *a1, void *a2, uint64_t a3)
{
    void *v1, *v6;
    uint64_t v2, v3, v4, v7, v8, v9;
    uint32_t v5;

    __chkstk();
    v1 = (void *)a1 + 80;
    if (a3 == 0) {
        return 1;
    }
    v2 = a1->f0x40_64;
    v3 = a1->f0x48_64;
    v4 = v2 + (a3 << 3);
    if (v4 < v2) {
        v3 = v3 + 1;
    }
    a1->f0x40_64 = v4;
    a1->f0x48_64 = (a3 >> 61) + v3;
    v5 = a1->f0xd0_32;
    if (v5 != 0) {
        v6 = v1 + v5;
        v7 = 128 - (uint64_t)v5;
        if (a3 < v7) {
            memcpy(v6) /* likely */;
            a1->f0xd0_32 = a1->f0xd0_32 + (uint32_t)a3;
            return 1;
        }
        memcpy(v6, a2, v7) /* likely */;
        a1->f0xd0_32 = 0;
        sub_140048d80(a1, v1, 1, /*out rbp*/ &v1, /*out rdi*/ &a1, /*out rsi*/ &a2, /*out rbx*/ &a3);
    }
    if (a3 >= 128) {
        sub_140048d80(a1, a2, a3 >> 7, /*out rdi*/ &a1, /*out rbp*/ &v1, /*out rbx*/ &v8, /*out rsi*/ &v9);
        a3 = (uint32_t)v8 & 0x7f;
        a2 = (void *)(v9 + v8 - a3);
    }
    if (a3 != 0) {
        memcpy(v1, a2, a3);
        a1->f0xd0_32 = a3;
    }
    return 1;
}
