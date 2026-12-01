/* sub_14039bd50 @ 0x14039bd50
 * 229 bytes, 10 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14039bdbd memcpy (import)
 *   0x14039bdcc sub_14039a6f0
 *   0x14039bdec sub_14039a6f0
 * tail calls:
 *   memcpy
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14039bd50(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140392670_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14039bd50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039bd50_0) == 28, "");

// 0x14039bd50 sub_14039bd50 (229 bytes)
// likely: that there is no result (heuristic)
void sub_14039bd50(struct s_14039bd50_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v2, v3, v4, v6, v7, v8, v9;
    uint64_t v5;

    v1 = a1->f0x14_32;
    v2 = a3 << 3;
    v3 = v1 + v2;
    v4 = (v1 >> 3) & 0x3f;
    a1->f0x14_32 = v3;
    if (v3 < v2) {
        a1->f0x18_32 = a1->f0x18_32 + 1;
    }
    a1->f0x18_32 = a1->f0x18_32 + ((uint32_t)a3 >> 29);
    if ((uint32_t)(v4 + a3) < 64) {
        v5 = 0;
        v6 = v4;
    } else {
        v5 = 64 - v4;
        memcpy((void *)a1 + ((uint64_t)v4 + 32), a2, v5, v2) /* likely */;
        sub_14039a6f0(a1, a1, (void *)a1 + 32);
        v7 = 127 - v4;
        v8 = v7;
        while (v8 < (uint32_t)a3) {
            sub_14039a6f0(a1, a1, a2 + (uint32_t)v5);
            v5 = (uint32_t)v5 + 64;
            v9 = v8 + 64;
            v8 = v9;
        }
        v6 = 0;
    }
    memcpy((void *)a1 + 32 + v6, a2 + (uint32_t)v5, (uint32_t)a3 - (uint32_t)v5) /* likely */; return;
}
