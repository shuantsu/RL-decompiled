/* sub_140fb0080 @ 0x140fb0080
 * 135 bytes, 10 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fb00d8 sub_140faf030
 *   0x140fb00f6 sub_141020a50
 * structure: 6 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * interface:
 *   signature: i64@rax sub_140fb0080(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters at least these (a call without a summary may also read xmm1, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fb0080_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fb0080_16 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb0080_16) == 12, "");

// 0x140fb0080 sub_140fb0080 (135 bytes)
// likely: the result (heuristic)
uint64_t sub_140fb0080(void *a1, uint64_t a2, uint128_t a3)
{
    void *v1;
    uint32_t v2;
    struct s_140fb0080_16 *v3;
    uint64_t v4;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    v1 = a1 + (uint64_t)(uint8_t)(a2 >> 32) * 24;
    v2 = *(uint32_u *)(v1 + 8);
    if (v2 != 0) {
        v3 = *(ptr_u *)(*(uint64_u *)v1 + ((uint64_t)((uint32_t)a2 % v2) << 3));
        if (v3 != NULL) {
            while (v3->f0x8_32 != (uint32_t)a2) {
                v3 = (struct s_140fb0080_16 *)v3->f0x0_64;
                if (v3 == NULL) break;
            }
        }
        if (v3 != NULL) goto L_b8;
    }
    v3 = (struct s_140fb0080_16 *)sub_140faf030(a1, a2);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    a3 = shadow_2;
L_b8:
    shadow_0 = a3;
    sub_141020a50(v3, &shadow_0, /*out rax*/ &v4);
    return (v4 & 0xffffffffffffff00) | 1;
}
