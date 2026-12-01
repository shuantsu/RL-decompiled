/* sub_140b94480 @ 0x140b94480
 * 183 bytes, 7 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b944ce sub_140324c10
 *   0x140b944ec memcpy (import)
 *   0x140b944fb (indirect)
 *   0x140b9450f sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140b94480(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b94480_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b94480_2) == 16, "");

struct s_140b94480_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b94480_0) == 16, "");

// 0x140b94480 sub_140b94480 (183 bytes)
// likely: the result (heuristic)
uint64_t sub_140b94480(struct s_140b94480_0 *a1, uint32_t a2, struct s_140b94480_2 *a3)
{
    void *v1;
    uint64_t v2, v5, v6, v7;
    int32_t v3, v4;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    v1 = (void *)a1->f0x8_64;
    v2 = *(uint64_u *)(*(uint64_u *)v1 + 784);
    shadow_0 = (uint64_t)&local_28;
    v3 = a3->f0x8_32;
    local_28 = 0;
    local_20 = v3;
    local_1c = v3;
    if (v3 < 1) {
        v4 = v3;
        v5 = 0;
    } else {
        v5 = sub_140324c10(0, (uint32_t)(v3 << 1), 8) /* likely */;
        local_28 = v5;
        v4 = local_20;
    }
    if (v4 != 0) {
        memcpy(v5, a3->f0x0_64, (int64_t)v4 << 1) /* likely */;
    }
    v6 = ((fn_t)v2)(v1, a2, &local_28) /* likely */;
    a3->f0x8_64 = 0;
    v7 = a3->f0x0_64;
    if (v7 == 0) {
        return v6;
    }
    sub_140324820(v7) /* likely */;
    a3->f0x0_64 = 0;
    return (uint32_t)v6;
}
