/* sub_14128c590 @ 0x14128c590
 * 188 bytes, 8 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14128c5a5 __chkstk
 *   0x14128c5d6 sub_1412802f0
 *   0x14128c5f9 sub_14003f300
 *   0x14128c632 sub_1412802f0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14128c590(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r12, r13, r14, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, gs_base}; writes {rax, r12, r13, r14, xmm0, xmm6, xmm7, xmm8, xmm9, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14003f30d_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_14128c590_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[64];
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128c590_0) == 96, "");

// 0x14128c590 sub_14128c590 (188 bytes)
// likely: that there is no result (heuristic)
void sub_14128c590(struct s_14128c590_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v7, v8;
    uint64_t v2, v3, v4, v5, v6;

    __chkstk();
    v1 = a1->f0x5c_32;
    if (v1 != 0) {
        v2 = 64 - (uint64_t)v1;
        v3 = a3 >= v2 ? v2 : a3;
        sub_1412802f0(a1, a2, v3);
        a3 = a3 - v3;
        a2 = a2 + v3;
    }
    v4 = (uint32_t)a3 & 0x3f;
    if (a3 != v4) {
        sub_14003f300(a1, a2, (a3 - v4) >> 6, /*out rbx*/ &v4, /*out rbp*/ &v5, /*out rsi*/ &a1, /*out rdi*/ &v6);
        v7 = v6 << 3;
        a1->f0x14_32 = a1->f0x14_32 + v7;
        a2 = (void *)(v5 + v6);
        v8 = (uint32_t)(v6 >> 29) + a1->f0x18_32;
        a1->f0x18_32 = v8;
        if (a1->f0x14_32 < v7) {
            a1->f0x18_32 = v8 + 1;
        }
    }
    if (v4 != 0) {
        sub_1412802f0(a1, a2, v4);
    }
    return;
}
