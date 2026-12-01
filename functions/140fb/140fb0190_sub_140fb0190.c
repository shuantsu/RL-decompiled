/* sub_140fb0190 @ 0x140fb0190
 * 205 bytes, 12 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fb01ec sub_140faf030
 *   0x140fb023c sub_141020af0
 * structure: 7 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140fb0190(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3, i64 a4@stack+0x28, i32 a5@stack+0x30, i8 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm1, xmm2); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 17 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14101bf70_1; /* likely: accessed elsewhere (types.h) */

struct s_140fb0190_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fb0190_32 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb0190_32) == 40, "");

// 0x140fb0190 sub_140fb0190 (205 bytes)
// likely: the result (heuristic)
int32_t sub_140fb0190(void *a1, uint64_t a2, struct s_14101bf70_1 *a3, uint128_t a4, uint64_t a5, uint32_t a6, uint8_t a7)
{
    void *v1;
    uint32_t v2, v5;
    struct s_140fb0190_32 *v3;
    uint8_t v4;
    uint64_t v6;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    v1 = a1 + (uint64_t)(uint8_t)(a2 >> 32) * 24;
    v2 = *(uint32_u *)(v1 + 8);
    if (v2 != 0) {
        v3 = *(ptr_u *)(*(uint64_u *)v1 + ((uint64_t)((uint32_t)a2 % v2) << 3));
        if (v3 != NULL) {
            while (v3->f0x8_32 != (uint32_t)a2) {
                v3 = (struct s_140fb0190_32 *)v3->f0x0_64;
                if (v3 == NULL) break;
            }
        }
        if (v3 != NULL) goto L_b8;
    }
    v3 = (struct s_140fb0190_32 *)sub_140faf030(a1, a2);
    if (v3 == NULL) {
        return 52;
    }
    a4 = shadow_3;
L_b8:
    if (v3->f0x20_64 != 0) {
        return 2;
    }
    v4 = a7;
    v5 = a6;
    v6 = a5;
    shadow_1 = a4;
    shadow_0 = 0;
    return sub_141020af0(v3, a3, &shadow_1, &shadow_0, v6, v5, v4);
}
