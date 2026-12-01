/* sub_1405750e0 @ 0x1405750e0
 * 468 bytes, 17 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14057519d sub_140398300
 *   0x1405751c6 sub_14058f720
 *   0x1405751f0 sub_1403ac8f0
 *   0x140575211 sub_1403ac8f0
 *   0x140575254 sub_140398300
 *   0x140575269 sub_140324820
 *   0x14057527f sub_140324820
 *   0x140575290 sub_140324820
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bfb758 u",NumStreamedMips=%i"
 *   0x141bfb780 u"(MinLODSize=%i,MaxLODSize=%i,LODBias=%i,MinMagFilter=%s,MipF..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424f1f18 g_1424f1f18 read 8
 * interface:
 *   signature: i64@rax sub_1405750e0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140398300_0; /* likely: accessed elsewhere (types.h) */

struct s_1403ac8f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1405750e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[380];
    uint32_t f0x17c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405750e0_32) == 384, "");

// 0x1405750e0 sub_1405750e0 (468 bytes)
// likely: the result (heuristic)
struct s_140398300_0 *sub_1405750e0(void *a1, struct s_140398300_0 *a2, int32_t a3)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4, v6, v7, v8, v9, v10, v11, v12;
    int32_t v5;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;
    uint8_t local_58[8];
    uint64_t local_50;
    uint8_t local_48[8];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    *(ptr_u *)shadow_1 = a2;
    v1 = a1 + (int64_t)a3 * 24;
    local_78 = (uint64_t)v1;
    *(uint32_u *)shadow_1 = (uint32_t)1 << ((uint8_t)*(uint32_u *)(v1 + 372) & 0x1f);
    shadow_2 = (uint32_t)1 << ((uint8_t)*(uint32_u *)(v1 + 376) & 0x1f);
    v2 = *(uint32_u *)(v1 + 384);
    if (v2 == 0) {
        v3 = 1123;
        v4 = v3;
    } else if (v2 == 1) {
        v3 = 1123;
        v4 = 1122;
    } else if (v2 == 2) {
        v3 = 1122;
        v4 = v3;
    } else if (v2 != 3) {
        v3 = 1122;
        v4 = 1124;
    } else {
        v3 = 1123;
        v4 = 1124;
    }
    local_50 = 0;
    *(uint64_u *)local_48 = 0;
    v5 = *(uint32_u *)(v1 + 388);
    *(uint32_u *)shadow_0 = 0;
    local_80 = 0;
    if (v5 < 0) {
        v6 = 0;
    } else {
        sub_140398300(&local_60, u",NumStreamedMips=%i", (uint32_t)v5, 0) /* likely */;
        v6 = local_60;
        local_80 = v6;
        local_50 = v6;
        v7 = *(uint64_u *)local_58;
        *(uint64_u *)shadow_0 = v7;
        *(uint32_u *)local_48 = v7;
        *(uint32_u *)&local_48[4] = *(uint32_u *)&local_58[4];
    }
    v8 = sub_14058f720(*(uint32_u *)(v1 + 392));
    v9 = *(uint32_u *)shadow_0 != 0 ? local_80 : (uint64_t)&g_141a682c0;
    sub_1403ac8f0(*(uint64_u *)(*(uint64_u *)&g_1424f1f18 + (v3 << 3)), &local_60);
    v10 = *(uint32_u *)local_58 != 0 ? local_60 : (uint64_t)&g_141a682c0;
    sub_1403ac8f0(*(uint64_u *)(*(uint64_u *)&g_1424f1f18 + (v4 << 3)), &local_70);
    sub_140398300(a2, u"(MinLODSize=%i,MaxLODSize=%i,LODBias=%i,MinMagFilter=%s,MipFilter=%s%s,MipGenSettings=%s)", *(uint32_u *)shadow_1, shadow_2, *(uint32_u *)(local_78 + 380), *(uint32_u *)local_68 != 0 ? local_70 : (uint64_t)&g_141a682c0, v10, v9, v8) /* likely */;
    *(uint64_u *)local_68 = 0;
    v11 = local_70;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        local_70 = 0;
    }
    *(uint64_u *)local_58 = 0;
    v12 = local_60;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
        local_60 = 0;
    }
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    return a2;
}
