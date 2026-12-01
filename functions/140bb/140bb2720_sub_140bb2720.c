/* sub_140bb2720 @ 0x140bb2720
 * 128 bytes, 7 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bb2759 sub_140324c10
 *   0x140bb2779 memcpy (import)
 * tail calls:
 *   sub_1403ca6e0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d61ed0 g_141d61ed0 addr|arg
 * interface:
 *   signature: void sub_140bb2720(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bb2720_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[80];
            uint64_t f0x50_64; /* pointer */
            uint8_t _pad_0x58[32];
            uint64_t f0x78_64;
            uint32_t f0x80_32;
            uint8_t _pad_0x84[4];
            uint32_t f0x88_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[128];
            uint64_t f0x80_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb2720_0) == 140, "");

// 0x140bb2720 sub_140bb2720 (128 bytes)
// likely: that there is no result (heuristic)
void sub_140bb2720(struct s_140bb2720_0 *a1)
{
    uint64_t v1, v3;
    void *v2;
    int32_t v4;

    v1 = a1->f0x78_64;
    if (v1 == (uint64_t)&g_141d61ed0) {
        v2 = (void *)a1->f0x50_64;
        a1->f0x88_32 = 0;
        sub_1403ca6e0(v2, 96); return;
    }
    a1->f0x80_64 = 0;
    if (v1 != 0) {
        v3 = sub_140324c10(v1, 0, 8) /* likely */;
        a1->f0x78_64 = v3;
    } else {
        v3 = 0;
    }
    v4 = a1->f0x80_32;
    if (v4 != 0) {
        memcpy(v3, &g_141d61ed0, (int64_t)v4 << 1) /* likely */;
    }
    v2 = (void *)a1->f0x50_64;
    a1->f0x88_32 = 0;
    sub_1403ca6e0(v2, 96); return;
}
