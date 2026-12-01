/* sub_1415fe2e0 @ 0x1415fe2e0
 * 168 bytes, 9 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415fe325 sub_141441920
 *   0x1415fe339 memset (import)
 *   0x1415fe36a memcpy (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415fe2e0(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415fde60_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1415fe2e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fe2e0_0) == 96, "");

// 0x1415fe2e0 sub_1415fe2e0 (168 bytes)
// likely: that there is no result (heuristic)
void sub_1415fe2e0(struct s_1415fe2e0_0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2;

    v1 = a1->f0x58_64;
    v2 = a1->f0x44_32 + a3;
    if (v2 < v1) {
        if (v2 >= a1->f0x48_32) {
            a1->f0x48_32 = v2;
        }
    } else {
        if (v2 > v1) {
            sub_141441920((void *)a1 + 80, v2);
            memset(a1->f0x50_64 + v1, 0, v2 - v1) /* likely */;
        }
        a1->f0x48_32 = v2;
        if (a1->f0x44_32 > v2) {
            a1->f0x44_32 = v2;
        }
    }
    memcpy(a1->f0x44_32 + a1->f0x50_64, a2, a3) /* likely */;
    a1->f0x44_32 = a1->f0x44_32 + a3;
    return;
}
