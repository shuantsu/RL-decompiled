/* sub_1405d38b0 @ 0x1405d38b0
 * 225 bytes, 10 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405d38e1 sub_1402d7bd0
 *   0x1405d3925 sub_140390380
 *   0x1405d3968 memcpy (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d20 g_1423b0d20 arg
 *   0x1423b0d30 g_1423b0d30 read|write 8
 *   0x1423b0d38 g_1423b0d38 read 8
 * interface:
 *   signature: void sub_1405d38b0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405d38b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d38b0_0) == 16, "");

// 0x1405d38b0 sub_1405d38b0 (225 bytes)
// likely: that there is no result (heuristic)
void sub_1405d38b0(struct s_1405d38b0_0 *a1, uint64_t a2)
{
    int32_t v1, v3, v4, v6;
    uint32_t v2;
    uint64_t v5, v7, v8;

    v1 = a1->f0x8_32;
    v2 = (uint32_t)v1 + a2;
    v3 = a1->f0xc_32;
    a1->f0x8_32 = v2;
    if ((int32_t)v2 <= v3) {
        return;
    }
    v4 = (uint32_t)sub_1402d7bd0(v2, (uint32_t)v3, 64);
    a1->f0xc_32 = v4;
    v5 = a1->f0x0_64;
    if (v4 < 1) {
        return;
    }
    v6 = v4 << 6;
    v7 = (*(uint64_u *)&g_1423b0d30 + 15) & 0xfffffffffffffff0;
    v8 = v6 + v7;
    if (v8 > *(uint64_u *)&g_1423b0d38) {
        sub_140390380(&g_1423b0d20, (uint32_t)(v6 + 16));
        v7 = (*(uint64_u *)&g_1423b0d30 + 15) & 0xfffffffffffffff0;
        v8 = v7 + v6;
    }
    *(uint64_u *)&g_1423b0d30 = v8;
    a1->f0x0_64 = v7;
    if (v5 != 0 && v1 >= 1) {
        memcpy(v7, v5, (int64_t)((v4 <= v1 ? v4 : v1) << 6)) /* likely */;
    }
    return;
}
