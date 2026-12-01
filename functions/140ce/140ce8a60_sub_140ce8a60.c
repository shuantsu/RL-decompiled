/* sub_140ce8a60 @ 0x140ce8a60
 * 87 bytes, 6 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ce8a85 sub_140ce74c0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140ce8a60(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {rdx, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ce8a60_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce8a60_32) == 8, "");

// 0x140ce8a60 sub_140ce8a60 (87 bytes)
// likely: that there is no result (heuristic)
void sub_140ce8a60(void *a1, int32_t a2, void *a3, void *a4)
{
    struct s_140ce8a60_32 *v1;
    uint32_t v2;
    int32_t v3;

    *(uint32_u *)a3 = 0xffffffff;
    *(uint32_u *)a4 = 0xffffffff;
    v1 = (struct s_140ce8a60_32 *)sub_140ce74c0(a1 + 360, (uint32_t)a2);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x0_32;
    if (v2 != 0) {
        *(uint32_u *)a3 = v2;
        return;
    }
    v3 = v1->f0x4_32;
    if (v3 <= 2) {
        *(uint32_u *)a4 = v3;
    }
    return;
}
