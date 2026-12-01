/* sub_140643340 @ 0x140643340
 * 158 bytes, 7 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140643392 memcpy (import)
 *   0x1406433a6 sub_1402d7bd0
 *   0x1406433cb sub_140324c10
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140643340(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140643340_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140643340_0) == 16, "");

// 0x140643340 sub_140643340 (158 bytes)
// likely: that there is no result (heuristic)
void sub_140643340(struct s_140643340_0 *a1, int32_t a2, int32_t a3)
{
    uint32_t v1;
    int32_t v2, v3;
    uint64_t v4, v5;

    v1 = a1->f0x8_32;
    v2 = v1 - a2 - a3;
    v3 = a3 <= v2 ? a3 : v2;
    if (v3 != 0) {
        memcpy((int64_t)a2 * 160 + a1->f0x0_64, (int64_t)(int32_t)(v1 - v3) * 160 + a1->f0x0_64, (int64_t)v3 * 160) /* likely */;
    }
    a1->f0x8_32 = a1->f0x8_32 - a3;
    v4 = sub_1402d7bd0(a1->f0x8_32, a1->f0xc_32, 160);
    if ((uint32_t)v4 != a1->f0xc_32) {
        a1->f0xc_32 = v4;
        v5 = a1->f0x0_64;
        if (v5 != 0 || (int32_t)v4 >= 1) {
            a1->f0x0_64 = sub_140324c10(v5, (uint32_t)(v4 * 5) << 5, 8) /* likely */;
        }
    }
    return;
}
