/* sub_140568830 @ 0x140568830
 * 361 bytes, 16 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140568873 sub_140324c10
 *   0x1405688be sub_1402d9420
 *   0x14056891a _wcsicmp (import)
 *   0x140568947 sub_140324820
 * structure: 8 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_140568830(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140568830_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[56];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140568830_1) == 84, "");

struct s_140568830_0 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140568830_0) == 6, "");

struct s_140568830_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140568830_32) == 52, "");

// 0x140568830 sub_140568830 (361 bytes)
// likely: that there is no result (heuristic)
void sub_140568830(struct s_140568830_0 *a1, struct s_140568830_1 *a2)
{
    struct s_140568830_32 *v1;
    int32_t v2, v5;
    uint64_t v3, v6, v7, v8, v9, v11;
    uint32_t v4, v10;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;

    local_28 = 0;
    local_20 = 26;
    local_1c = 26;
    v1 = (struct s_140568830_32 *)sub_140324c10(0, 52, 8) /* likely */;
    local_28 = (uint64_t)v1;
    *(uint64_u *)v1 = 0x6800670069004c;
    *(uint64_u *)((void *)v1 + 8) = 0x73006f00500074;
    *(uint64_u *)((void *)v1 + 16) = 0x6f006900740069;
    *(uint64_u *)((void *)v1 + 24) = 0x64006e0041006e;
    *(uint64_u *)((void *)v1 + 32) = 0x520076006e0049;
    *(uint64_u *)((void *)v1 + 40) = 0x75006900640061;
    v1->f0x30_32 = 115;
    v2 = a2->f0x50_32;
    if (v2 != 0) {
        v3 = a2->f0x48_64;
        v4 = *(uint32_u *)(((v3 == 0 ? (uint64_t)a2 + 64 : 0) | v3) + (((int32_t)sub_1402d9420(&local_28) & ((int64_t)v2 - 1)) << 2));
        v5 = v4;
        while (v5 != -1) {
            v6 = (int64_t)v5 * 40;
            v7 = v6 + a2->f0x8_64;
            if (*(uint32_u *)(v7 + 8) == 0) {
                v8 = (uint64_t)&g_141a682c0;
            } else {
                v8 = *(uint64_u *)v7;
            }
            if ((uint32_t)_wcsicmp(v8, v1) /* likely */ != 0) goto continue_140568924;
            if (v5 == -1) break;
            v9 = a2->f0x8_64 + v6;
            goto L_b9;
        continue_140568924:
            v10 = *(uint32_u *)(a2->f0x8_64 + v6 + 32);
            v5 = v10;
        }
    }
    v9 = 0;
L_b9:
    v11 = v9 == 0 ? 0 : v9 + 16;
    if (v1 != NULL) {
        sub_140324820(v1) /* likely */;
    }
    if (v11 != 0) {
        a1->f0x0_16 = *(uint16_u *)v11;
        a1->f0x2_16 = *(uint16_u *)(v11 + 2);
        a1->f0x4_16 = *(uint16_u *)(v11 + 4);
        *(uint32_u *)(v11 + 8) = 1;
    }
    return;
}
