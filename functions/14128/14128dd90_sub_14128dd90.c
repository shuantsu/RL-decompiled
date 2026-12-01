/* sub_14128dd90 @ 0x14128dd90
 * 188 bytes, 8 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14128dda5 __chkstk
 *   0x14128ddd6 sub_141280b50
 *   0x14128ddf9 sub_140043fc0
 *   0x14128de32 sub_141280b50
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14128dd90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, gs_base}; writes {rax, r12, r13, r14, r15, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140043fcd_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_14128dd90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[64];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128dd90_0) == 108, "");

// 0x14128dd90 sub_14128dd90 (188 bytes)
// likely: that there is no result (heuristic)
void sub_14128dd90(struct s_14128dd90_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v7, v8;
    uint64_t v2, v3, v4, v5, v6;

    __chkstk();
    v1 = a1->f0x68_32;
    if (v1 != 0) {
        v2 = 64 - (uint64_t)v1;
        v3 = a3 >= v2 ? v2 : a3;
        sub_141280b50(a1, a2, v3);
        a3 = a3 - v3;
        a2 = a2 + v3;
    }
    v4 = (uint32_t)a3 & 0x3f;
    if (a3 != v4) {
        sub_140043fc0(a1, a2, (a3 - v4) >> 6, /*out rbx*/ &v4, /*out rbp*/ &v5, /*out rsi*/ &a1, /*out rdi*/ &v6);
        v7 = v6 << 3;
        a1->f0x20_32 = a1->f0x20_32 + v7;
        a2 = (void *)(v5 + v6);
        v8 = (uint32_t)(v6 >> 29) + a1->f0x24_32;
        a1->f0x24_32 = v8;
        if (a1->f0x20_32 < v7) {
            a1->f0x24_32 = v8 + 1;
        }
    }
    if (v4 != 0) {
        sub_141280b50(a1, a2, v4);
    }
    return;
}
