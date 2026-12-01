/* sub_140948500 @ 0x140948500
 * 241 bytes, 14 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140948598 memmove (import)
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffdb0 g_1424ffdb0 read 8
 *   0x1424ffdb8 g_1424ffdb8 read|write 4
 * interface:
 *   signature: void sub_140948500(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140948500_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[204];
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140948500_0) == 208, "");

// 0x140948500 sub_140948500 (241 bytes)
// likely: that there is no result (heuristic)
void sub_140948500(struct s_140948500_0 *a1)
{
    int32_t v1, v3, v6, v8;
    void *v2;
    int64_t v4;
    uint32_t v5, v7;

    v1 = *(uint32_u *)&g_1424ffdb8;
    if (v1 == 0) {
        a1->f0xcc_32 = a1->f0xcc_32 & 0xfffffffb;
        return;
    }
    v2 = *(ptr_u *)&g_1424ffdb0;
    v3 = 0;
    v4 = 0;
    v5 = *(uint64_u *)v2 != (uint64_t)a1;
    v6 = 0;
    do {
        v4 = v4 + 1;
        v7 = v3 + 1;
        while (v4 < v1) {
            if (v5 != (*(uint64_u *)(v2 + (v4 << 3)) != (uint64_t)a1)) break;
            v7 = v7 + 1;
            v4 = v4 + 1;
        }
        v8 = v7 - v3;
        if (v5 == 0) goto continue_b10;
        if (v6 != v3) {
            memmove(v2 + ((int64_t)v6 << 3), v2 + ((int64_t)v3 << 3), (int64_t)v8 << 3) /* likely */;
            v2 = *(ptr_u *)&g_1424ffdb0;
        }
        v6 = v6 + v8;
    continue_b10:
        v3 = v7;
        v5 = v5 ^ 1;
    } while (v4 < v1);
    *(uint32_u *)&g_1424ffdb8 = v6;
    a1->f0xcc_32 = a1->f0xcc_32 & 0xfffffffb;
    return;
}
