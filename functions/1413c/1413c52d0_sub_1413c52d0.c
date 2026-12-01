/* sub_1413c52d0 @ 0x1413c52d0
 * 60 bytes, 5 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c52fa sub_141397690
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1413c52d0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413c52d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c52d0_32) == 32, "");

// 0x1413c52d0 sub_1413c52d0 (60 bytes)
// likely: the result (heuristic)
int32_t sub_1413c52d0(void *a1, void *a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    if ((*(uint32_u *)(*(uint64_u *)a1 + 28) & 0x8000000) != 0) {
        v1 = *(ptr_u *)a2;
        v2 = *(int8_t *)v1;
        *(ptr_u *)a2 = v1 + 1;
        return v2;
    }
    v3 = sub_141397690(a2);
    if ((uint32_t)v3 == 0) {
        *(uint64_u *)a2 = *(uint64_u *)a2 - 1;
    }
    return v3;
}
