/* sub_141201a10 @ 0x141201a10
 * 159 bytes, 5 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141201a20 __chkstk
 *   0x141201a4f sub_1411f0f80
 *   0x141201a82 o2i_SCT_LIST
 *   0x141201a97 sub_1411f0cf0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141201a10(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141201a10_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141201a10_32) == 16, "");

struct s_141242ee0_0; /* likely: accessed elsewhere (types.h) */

// 0x141201a10 sub_141201a10 (159 bytes)
// likely: the result; the types of 2 variables (heuristic)
void *sub_141201a10(void *a1, void *a2, int32_t a3)
{
    uint64_t v1;
    void *v2, *v4;
    struct s_141201a10_32 *v3;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    v1 = *(uint64_u *)a2;
    shadow_3 = 0;
    shadow_1 = v1;
    v2 = (void *)sub_1411f0f80(&shadow_3, &shadow_1, (uint32_t)a3);
    if (v2 == NULL) {
        return v2;
    }
    v3 = (struct s_141201a10_32 *)shadow_3;
    shadow_1 = v3->f0x8_64;
    v4 = (void *)o2i_SCT_LIST(a1, &shadow_1, (int64_t)(int32_t)v3->f0x0_32);
    if (v4 != NULL) {
        *(uint64_u *)a2 = *(uint64_u *)a2 + a3;
    }
    sub_1411f0cf0(shadow_3);
    return v4;
}
