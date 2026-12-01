/* sub_1405cb2f0 @ 0x1405cb2f0
 * 195 bytes, 8 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405cb33c sub_1402e5da0
 *   0x1405cb343 sub_14030d350
 *   0x1405cb35d sub_1402e5da0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i32@rax sub_1405cb2f0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405cb2f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[176];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405cb2f0_0) == 252, "");

struct s_1405cb2f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[484];
    uint32_t f0x1e4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405cb2f0_32) == 488, "");

// 0x1405cb2f0 sub_1405cb2f0 (195 bytes)
// likely: the result (heuristic)
int32_t sub_1405cb2f0(struct s_1405cb2f0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v5;
    void *v3, *v4;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0xf8_32;
    v2 = (v1 >> 7) & 1;
    if (a2 == v2 || ((uint8_t)v1 & 0x11) != 0) {
        return v2;
    }
    v3 = (void *)a1->f0x40_64;
    shadow_0 = (uint64_t)a1;
    v4 = v3 + 984;
    if (a2 == 0) {
        if ((int32_t)sub_14030d350(v4, &shadow_0) <= 0) {
            shadow_0 = (uint64_t)a1;
            sub_1402e5da0(v3 + 968, &shadow_0);
            a1->f0xf8_32 = (*(uint32_u *)(*(uint64_u *)&g_1424ffc98 + 484) == 0 ? (uint32_t)32 : 0) | (a1->f0xf8_32 & 0xffffffdf);
        }
    } else {
        sub_1402e5da0(v4, &shadow_0);
    }
    v5 = a1->f0xf8_32;
    a1->f0xf8_32 = (((a2 << 7) ^ v5) & 0x80) ^ v5;
    return v5;
}
