/* sub_1413c51e0 @ 0x1413c51e0
 * 59 bytes, 5 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c520b sub_141397690
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1413c51e0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413c51e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c51e0_32) == 32, "");

// 0x1413c51e0 sub_1413c51e0 (59 bytes)
// likely: the result (heuristic)
int32_t sub_1413c51e0(void *a1, uint32_t a2)
{
    struct s_1413c51e0_32 *v1;
    uint64_t v2, v4;
    void *v3;
    int32_t v5;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)a1;
    v2 = a2;
    v3 = (void *)v1->f0x0_64;
    if ((v1->f0x1c_32 & 0x8000000) != 0) {
        return (int32_t)*(int8_t *)(v3 + v2);
    }
    shadow_0 = (uint64_t)v3;
    do {
        v4 = sub_141397690(&shadow_0);
        v5 = (uint32_t)v2 - 1;
        v2 = (uint32_t)v5;
    } while (v5 > -1);
    return v4;
}
