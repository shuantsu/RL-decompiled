/* sub_1406f04b0 @ 0x1406f04b0
 * 299 bytes, 8 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406f04ed class_141d66400::class_141d66400
 *   0x1406f0513 (indirect)
 *   0x1406f051e sub_14037a890
 *   0x1406f053e (indirect)
 *   0x1406f0555 (indirect)
 *   0x1406f056c (indirect)
 *   0x1406f058a (indirect)
 *   0x1406f05a2 (indirect)
 *   0x1406f05c0 sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1406f04b0(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406f04b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4296];
    uint64_t f0x10c8_64; /* struct s_1406f04b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f04b0_0) == 4304, "");

struct s_1406f04b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f04b0_32) == 105, "");

// 0x1406f04b0 sub_1406f04b0 (299 bytes)
// likely: that there is no result; parameter a2, a3 (heuristic)
void sub_1406f04b0(struct s_1406f04b0_0 *a1, void *a2, void *a3)
{
    struct s_1406f04b0_32 *v1, *v4;
    void *v2;
    uint64_t v3, v5;
    uint64_t local_e8;
    uint32_t local_98;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1406f04b0_32 *)a1->f0x10c8_64;
    if (v1 == NULL || (v1->f0x68_8 & 2) != 0) {
        return;
    }
    class_141d66400__ctor((struct class_141d66400 *)&local_e8, v1, 0);
    shadow_0 = 8;
    VCALL(&local_e8, 1)(&local_e8, &shadow_0, 1) /* likely */;
    sub_14037a890(&local_e8, a2) /* likely */;
    v2 = (void *)local_e8;
    if (local_98 == 0) {
        v3 = 4;
    } else {
        VTCALL(v2, 1)(&local_e8, a3 + 3, 1) /* likely */;
        VCALL(&local_e8, 1)(&local_e8, a3 + 2, 1) /* likely */;
        VCALL(&local_e8, 1)(&local_e8, a3 + 1, 1) /* likely */;
        v2 = (void *)local_e8;
        v3 = 1;
    }
    ((fn_t)*(uint64_u *)(v2 + 8))(&local_e8, a3, v3) /* likely */;
    v4 = (struct s_1406f04b0_32 *)a1->f0x10c8_64;
    VCALL(v4, 85)(v4, &local_e8, 1) /* likely */;
    local_50 = 0;
    v5 = local_58;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    return;
}
