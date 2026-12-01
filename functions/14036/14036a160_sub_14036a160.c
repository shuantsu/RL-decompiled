/* sub_14036a160 @ 0x14036a160
 * 199 bytes, 6 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14036a19b (indirect)
 *   0x14036a1e0 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 * interface:
 *   signature: i64@rax sub_14036a160(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14036a160_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_14036a160_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036a160_1) == 48, "");

struct s_14036a160_16 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[1];
            uint8_t f0x2_8;
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036a160_16) == 3, "");

// 0x14036a160 sub_14036a160 (199 bytes)
// likely: the result (heuristic)
uint64_t sub_14036a160(uint64_t a1, struct s_14036a160_1 *a2, void *a3)
{
    struct s_14036a160_16 *v1, *v4;
    uint64_t v2, v5, v6;
    bool v3;
    uint32_t v7, v8;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (struct s_14036a160_16 *)a2->f0x28_64;
    shadow_1 = 0;
    v2 = v1->f0x0_8;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v3 = shadow_1 != 0;
    a2->f0x28_64 = a2->f0x28_64 + 1;
    v4 = (struct s_14036a160_16 *)a2->f0x28_64;
    shadow_1 = v3;
    v5 = v4->f0x0_16;
    a2->f0x28_64 = (uint64_t)&v4->f0x2_8;
    if (v3) {
        *(uint32_u *)a3 = 1;
        a2->f0x28_64 = a2->f0x28_64 + v5;
        return (uint64_t)&v4->f0x2_8;
    }
    shadow_3 = 0;
    v6 = v4->f0x2_8;
    a2->f0x28_64 = (uint64_t)v4 + 3;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    v7 = shadow_3;
    if (shadow_1 != 0 || v7 != 0) {
        v8 = 1;
    } else {
        v8 = 0;
    }
    *(uint32_u *)a3 = v8;
    a2->f0x28_64 = a2->f0x28_64 + 1;
    return v7 != 0;
}
