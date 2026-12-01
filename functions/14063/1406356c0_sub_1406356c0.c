/* sub_1406356c0 @ 0x1406356c0
 * 305 bytes, 15 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cb720
 * calls:
 *   0x1406356f1 sub_1403973a0
 *   0x140635715 sub_140397c00
 *   0x140635731 _wtof (import)
 *   0x14063575e sub_1403378d0
 *   0x140635782 sub_140324820
 *   0x1406357a2 (indirect)
 *   0x1406357b5 (indirect)
 *   0x1406357cd (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141c4b558 u"GAMMA"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_1406356c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1406356c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1406356c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406356c0_0) == 16, "");

struct s_1406356c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406356c0_32) == 12, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1406356c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[108];
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406356c0_33) == 112, "");

struct s_1406356c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406356c0_34) == 104, "");

// 0x1406356c0 sub_1406356c0 (305 bytes)
// likely: the result; parameter a3 (heuristic)
uint64_t sub_1406356c0(struct s_1406356c0_0 *a1, uint64_t a2, void *a3)
{
    void *v1, *v3;
    uint64_t v2, v7, v9;
    float v4, v8;
    uint8_t v5;
    struct s_1406356c0_32 *v6;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = a2;
    shadow_3 = 0;
    if ((uint32_t)sub_1403973a0(&shadow_1, u"GAMMA", 1) /* likely */ == 0) {
        v1 = (void *)a1 - 96;
        v2 = VCALL(v1, 85)(v1) /* likely */;
        if (v2 == 0) {
            return v2;
        }
        v3 = (void *)(VCALL(v1, 85)(v1) /* likely */ + 96);
        return (uint32_t)VCALL(v3, 0)(v3, shadow_1, a3) /* likely */ != 0;
    }
    if (*(uint16_u *)shadow_1 == 0) {
        v4 = *(float_u *)(sub_1403378d0(*(uint64_u *)((void *)a1 - 16), 0) + 108);
        v5 = 0;
    } else {
        v6 = (struct s_1406356c0_32 *)sub_140397c00(&local_28, &shadow_1, 0);
        if (v6->f0x8_32 == 0) {
            v7 = (uint64_t)&g_141a682c0;
        } else {
            v7 = v6->f0x0_64;
        }
        v8 = (float)as_f64((uint64_t)_wtof(v7) /* likely */);
        if (0.5f > v8) {
            v4 = 0.5f;
            v5 = 1;
        } else {
            v4 = f32_min_x86(v8, 5.0f);
            v5 = 1;
        }
    }
    a1->f0xc_32 = as_u32(v4);
    if ((v5 & 1) != 0) {
        local_20 = 0;
        v9 = local_28;
        if (v9 != 0) {
            sub_140324820(v9) /* likely */;
        }
    }
    return 1;
}
