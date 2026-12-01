/* sub_14137ae70 @ 0x14137ae70
 * 260 bytes, 17 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14137ae9c (indirect)
 *   0x14137aec7 (indirect)
 *   0x14137aef5 (indirect)
 *   0x14137af15 (indirect)
 *   0x14137af39 (indirect)
 *   0x14137af4a (indirect)
 *   0x14137af59 (indirect)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14137ae70(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14137ae70_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_14137ae70_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137ae70_1) == 16, "");

struct s_14137ae70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137ae70_32) == 56, "");

// 0x14137ae70 sub_14137ae70 (260 bytes)
// likely: the result (heuristic)
uint64_t sub_14137ae70(uint64_t a1, struct s_14137ae70_1 *a2)
{
    uint32_t v1, v7;
    struct s_14137ae70_32 *v2, *v8;
    void *v3, *v4, *v9, *v10, *v12;
    uint64_t v5, v6, v11, v13;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = a2->f0x0_32;
    shadow_1 = 0;
    if (v1 != 0) {
        v2 = (struct s_14137ae70_32 *)a2->f0x8_64;
        v3 = (void *)v2->f0x28_64;
        if (v3 != NULL) {
            VCALL(v3, 1)(v3, v2->f0x30_64) /* likely */;
        }
        v4 = (void *)v2->f0x28_64;
        v5 = v2->f0x30_64;
        local_38 = (uint64_t)v4;
        local_30 = v5;
        v6 = (uint64_t)&local_38;
        v7 = 2;
    } else {
        v8 = (struct s_14137ae70_32 *)a2->f0x8_64;
        v6 = VCALL(v8, 1)(v8, &local_28) /* likely */;
        v7 = 1;
        v4 = (void *)local_38;
        v5 = local_30;
    }
    v9 = *(ptr_u *)v6;
    if (v9 != NULL) {
        VCALL(v9, 1)(v9, *(uint64_u *)(v6 + 8)) /* likely */;
    }
    v10 = *(ptr_u *)v6;
    v11 = *(uint64_u *)(v6 + 8);
    if (((uint8_t)v7 & 2) != 0) {
        v7 = v7 & 0xfffffffd;
        if (v4 != NULL) {
            VCALL(v4, 2)(v4, v5) /* likely */;
        }
    }
    if (((uint8_t)v7 & 1) != 0) {
        v12 = (void *)local_28;
        if (v12 != NULL) {
            VCALL(v12, 2)(v12, local_20) /* likely */;
        }
    }
    if (v10 == NULL) {
        return 0;
    }
    v13 = VCALL(v10, 4)(v10, v11) /* likely */;
    VCALL(v10, 2)(v10, v11) /* likely */;
    return v13;
}
