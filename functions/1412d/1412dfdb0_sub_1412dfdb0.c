/* sub_1412dfdb0 @ 0x1412dfdb0
 * 251 bytes, 11 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412dfdcf __chkstk
 *   0x1412dfe0e memcpy (import)
 *   0x1412dfe2a (indirect)
 *   0x1412dfe35 memcpy (import)
 *   0x1412dfe6c (indirect)
 *   0x1412dfe80 memcpy (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1412dfdb0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412dfc00_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1412dfdb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412dfdb0_0) == 240, "");

// 0x1412dfdb0 sub_1412dfdb0 (251 bytes)
// likely: that there is no result (heuristic)
void sub_1412dfdb0(struct s_1412dfdb0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v4, v7;
    void *v3, *v5;
    uint32_t v6;

    __chkstk();
    v1 = a1->f0xe0_64;
    v2 = a1->f0xe8_64;
    if (v1 == 0) {
        v3 = (void *)a1 + 208;
    } else {
        v3 = (void *)a1 + 208;
        v4 = 16 - v1;
        v5 = v3 + v1;
        if (a3 < v4) {
            memcpy(v5) /* likely */;
            a1->f0xe0_64 = v1 + a3;
            return;
        }
        memcpy(v5, a2, v4) /* likely */;
        ((fn_t)v2)(a1, v3, 16, 1) /* likely */;
        a3 = a3 - v4;
        a2 = a2 + v4;
    }
    v6 = (uint32_t)a3 & 0xf;
    v7 = a3 - v6;
    if (v7 >= 16) {
        ((fn_t)v2)(a1, a2, v7, 1) /* likely */;
        a2 = a2 + v7;
    }
    if (v6 != 0) {
        memcpy(v3, a2, v6) /* likely */;
    }
    a1->f0xe0_64 = v6;
    return;
}
