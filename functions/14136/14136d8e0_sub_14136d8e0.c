/* sub_14136d8e0 @ 0x14136d8e0
 * 164 bytes, 10 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136d914 (indirect)
 *   0x14136d947 (indirect)
 *   0x14136d96f (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14136d8e0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14136d540_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14136d8e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136d8e0_0) == 24, "");

// 0x14136d8e0 sub_14136d8e0 (164 bytes)
// likely: that there is no result (heuristic)
void sub_14136d8e0(struct s_14136d8e0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v3, v4, v5;
    void *v2, *v6;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    if (a3 < a1->f0x10_64) {
        return;
    }
    v1 = a1->f0x0_64;
    if (a3 != 0) {
        v2 = *(ptr_u *)&g_14251f348;
        v3 = (a3 + 7) & 0xfffffffffffffff8;
        v4 = v3 << 6;
        if (v1 != 0) {
            v5 = VCALL(v2, 11)(v2, v1, v4) /* likely */;
            a1->f0x10_64 = v3;
            a1->f0x0_64 = v5;
            return;
        }
        shadow_3 = 2;
        a1->f0x0_64 = VCALL(v2, 14)(v2, a2, v4, &shadow_3) /* likely */;
    } else {
        if (v1 != 0) {
            v6 = *(ptr_u *)&g_14251f348;
            VCALL(v6, 12)(v6, v1) /* likely */;
            a1->f0x0_64 = 0;
            a1->f0x10_64 = 0;
            return;
        }
        v3 = 0;
    }
    a1->f0x10_64 = v3;
    return;
}
