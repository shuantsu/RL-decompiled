/* sub_141793de0 @ 0x141793de0
 * 190 bytes, 9 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141793e1c (indirect)
 *   0x141793e3e sub_141794a70
 *   0x141793e79 sub_141794a70
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141793de0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141793de0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141793de0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141793de0_0) == 16, "");

struct s_141793de0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141793de0_32) == 32, "");

// 0x141793de0 sub_141793de0 (190 bytes)
// likely: the result (heuristic)
int32_t sub_141793de0(struct s_141793de0_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_141793de0_32 *v1;
    void *v2, *v4;
    uint64_t v3;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (struct s_141793de0_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return 0;
    }
    shadow_3 = 1;
    shadow_0 = 1;
    if (a2 != 0) {
        if ((uint8_t)((fn_t)a2)(v1, 1) /* likely */ == 0) {
            return shadow_0;
        }
    }
    v2 = (void *)(v1->f0x18_64 & 0xfffffffffffffffe);
    if (v2 != NULL) {
        sub_141794a70(v2, &shadow_0, &shadow_3, a2, a3);
        shadow_3 = shadow_3 - 1;
    }
    v3 = v1->f0x18_64 & 0xfffffffffffffffe;
    v4 = (void *)(v3 == 0 ? 0 : v3 + 56);
    if (v4 == NULL) {
        return shadow_0;
    }
    sub_141794a70(v4, &shadow_0, &shadow_3, a2, a3);
    return shadow_0;
}
