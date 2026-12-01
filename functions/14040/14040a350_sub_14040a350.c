/* sub_14040a350 @ 0x14040a350
 * 97 bytes, 5 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14040a370 memset (import)
 *   0x14040a39f sub_140324c10
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14040a350(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14040a350_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040a350_0) == 144, "");

// 0x14040a350 sub_14040a350 (97 bytes)
// likely: that there is no result (heuristic)
void sub_14040a350(struct s_14040a350_0 *a1)
{
    int32_t v1;
    uint64_t v2;

    v1 = a1->f0x88_32;
    if (v1 >= 1) {
        memset(a1->f0x80_64, 0, (int64_t)v1) /* likely */;
        a1->f0x88_32 = 0;
        if (a1->f0x8c_32 != 0) {
            a1->f0x8c_32 = 0;
            v2 = a1->f0x80_64;
            if (v2 != 0) {
                a1->f0x80_64 = sub_140324c10(v2, 0, 8) /* likely */;
            }
        }
    }
    return;
}
