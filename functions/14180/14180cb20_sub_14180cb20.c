/* sub_14180cb20 @ 0x14180cb20
 * 271 bytes, 27 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14180cb3b GetCurrentThreadId (import)
 *   0x14180cbc3 ResetEvent (import)
 *   0x14180cbc8 GetCurrentThreadId (import)
 *   0x14180cc0e SetEvent (import)
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14180cb20(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14180cb20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[1];
    uint8_t f0x15_8;
    uint8_t _pad_0x16[26];
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[8];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180cb20_0) == 80, "");

// 0x14180cb20 sub_14180cb20 (271 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_14180cb20(struct s_14180cb20_0 *a1)
{
    uint64_t v1, v5, v11;
    uint32_t v2, v4, v7, v8, v9, v12, v14, v15, v16;
    bool v3, v13;
    void *v6, *v10;

    v1 = GetCurrentThreadId() /* likely */;
    for (;;) {
        v2 = a1->f0x8_32;
        v3 = v2 == -1;
        a1->f0x8_32 = v3 ? 0 : v2;
        if (v3) {
            a1->f0xc_32 = v1;
            a1->f0x10_32 = 1;
            break;
        }
        if (a1->f0xc_32 == (uint32_t)v1) {
            a1->f0x10_32 = a1->f0x10_32 + 1;
            break;
        }
    }
    if (a1->f0x15_8 == 0) {
        v4 = a1->f0x3c_32;
        if (v4 == 0) {
            v5 = __clobbered_rdx;
            v6 = NULL;
        } else {
            v7 = a1->f0x40_32;
            v6 = *(ptr_u *)(a1->f0x30_64 + ((uint64_t)v7 << 3));
            v8 = (v7 + 1) % a1->f0x38_32;
            a1->f0x40_32 = v8;
            a1->f0x3c_32 = v4 - 1;
            a1->f0x4c_32 = a1->f0x4c_32 + 1;
            v5 = v8;
        }
        v9 = a1->f0x10_32;
        a1->f0x10_32 = v9 - 1;
        if (v9 == 1) {
            a1->f0xc_32 = 0;
            a1->f0x8_32 = 0xffffffff;
        }
        if (v4 != 0) {
            return v6;
        }
        v10 = (void *)a1 + 128;
        ResetEvent(v10, v5, v4) /* likely */;
        v11 = GetCurrentThreadId() /* likely */;
        for (;;) {
            v12 = a1->f0x8_32;
            v13 = v12 == -1;
            a1->f0x8_32 = v13 ? 0 : v12;
            if (v13) {
                a1->f0xc_32 = v11;
                a1->f0x10_32 = 1;
                break;
            }
            if (a1->f0xc_32 == (uint32_t)v11) {
                a1->f0x10_32 = a1->f0x10_32 + 1;
                break;
            }
        }
        v14 = a1->f0x3c_32;
        v15 = a1->f0x10_32;
        a1->f0x10_32 = v15 - 1;
        if (v15 == 1) {
            a1->f0xc_32 = 0;
            a1->f0x8_32 = 0xffffffff;
        }
        if (v14 != 0) {
            SetEvent(v10) /* likely */;
            return NULL;
        }
    } else {
        v16 = a1->f0x10_32;
        a1->f0x10_32 = v16 - 1;
        if (v16 == 1) {
            a1->f0xc_32 = 0;
            a1->f0x8_32 = 0xffffffff;
        }
    }
    return NULL;
}
