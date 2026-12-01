/* sub_1411d5d10 @ 0x1411d5d10
 * 47 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411d5d15 __chkstk
 *   0x1411d5d2a SSL_CTX_use_serverinfo_file
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_1411d5d10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411d5d10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d5d10_0) == 32, "");

// 0x1411d5d10 sub_1411d5d10 (47 bytes)
// likely: the result (heuristic)
int8_t sub_1411d5d10(struct s_1411d5d10_0 *a1, uint64_t a2)
{
    uint64_t v1;
    int32_t v2;

    __chkstk();
    v1 = a1->f0x18_64;
    if (v1 == 0) {
        v2 = 1;
    } else {
        v2 = (uint32_t)SSL_CTX_use_serverinfo_file(v1, a2);
    }
    return v2 > 0;
}
