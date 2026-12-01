/* sub_140c32a60 @ 0x140c32a60
 * 755 bytes, 17 blocks, 190 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c32ab2 sub_140bde880
 *   0x140c32abf sub_140bde880
 *   0x140c32b73 (indirect)
 *   0x140c32b8e ordinal_15 (import)
 *   0x140c32bb5 sub_140398300
 *   0x140c32bd5 sub_1403c4d50
 *   0x140c32c14 sub_140396550
 *   0x140c32c2a sub_140324820
 *   0x140c32c43 sub_140324820
 *   0x140c32c62 sub_1403a6130
 *   0x140c32c88 sub_140338f40
 *   0x140c32c94 sub_14033a0d0
 *   0x140c32ca8 sub_1403bd850
 *   0x140c32cb3 sub_140c12120
 *   0x140c32d09 (indirect)
 *   0x140c32d18 sub_140324820
 *   0x140c32d26 sub_140324820
 *   0x140c32d33 __security_check_cookie
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68388 u"Core"
 *   0x141d77de0 u"Beacon (%s) host (%s) sent travel request for (%s),(%s)"
 *   0x141d839b8 u"%i.%i.%i.%i:%i"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423de378 g_1423de378 read|write 8
 *   0x14250b370 g_14250b370 read 8
 * interface:
 *   signature: void sub_140c32a60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rsi, rdi, r10, r11, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c32a60_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c32a60_1) == 28, "");

struct class_141d8ac00; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_32 */

struct s_140bde880_0; /* likely: accessed elsewhere (types.h) */

struct s_140c32a60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t f0x6_8;
    uint8_t f0x7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c32a60_32) == 8, "");

struct s_140c32a60_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c32a60_33) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x140c32a60 sub_140c32a60 (755 bytes)
// likely: that there is no result (heuristic)
void sub_140c32a60(struct class_141d8ac00 *a1, struct s_140c32a60_1 *a2)
{
    uint64_t v1, v3, v4, v12, v14, v15, v16, v20;
    int64_t v2;
    void *v5, *v17, *v18, *v19;
    struct s_140c32a60_32 *v6;
    uint8_t v7, v8, v9, v10;
    uint32_t v11;
    struct s_140c32a60_33 *v13;
    uint64_t local_168;
    uint8_t local_160[8];
    uint64_t local_158;
    uint8_t local_150[8];
    uint64_t local_148;
    uint64_t local_140;
    uint8_t local_138[8];
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint128_t local_110;
    uint128_t local_100;
    uint128_t local_f0;
    uint128_t local_e0;
    uint128_t local_d0;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];

    a1->f0x78_32 = a1->f0x78_32 & 0xfffffffb;
    local_158 = 0;
    *(uint64_u *)local_150 = 0;
    local_168 = 0;
    *(uint64_u *)local_160 = 0;
    sub_140bde880(sub_140bde880(a2, &local_158), &local_168);
    v1 = a2->f0x10_64;
    v2 = v1 + 80;
    if (v2 > (int32_t)a2->f0x8_32) {
        a2->f0x18_32 = 1;
        local_d0 = local_78;
        local_e0 = local_88;
        local_f0 = local_98;
        local_100 = local_a8;
        local_110 = *(uint128_u *)local_b8;
    } else {
        v3 = v1 + a2->f0x0_64;
        local_110 = *(uint128_u *)v3;
        local_100 = *(uint128_u *)(v3 + 16);
        local_f0 = *(uint128_u *)(v3 + 32);
        local_e0 = *(uint128_u *)(v3 + 48);
        local_d0 = *(uint128_u *)(v3 + 64);
        a2->f0x10_64 = v2;
    }
    local_148 = *(uint32_u *)local_160 != 0 ? local_168 : (uint64_t)&g_141a682c0;
    v4 = local_158;
    local_120 = *(uint32_u *)local_150 != 0 ? v4 : (uint64_t)&g_141a682c0;
    v5 = (void *)a1->f0x70_64;
    v6 = (struct s_140c32a60_32 *)VCALL(v5, 17)(v5, local_58) /* likely */;
    v7 = v6->f0x4_8;
    v8 = v6->f0x5_8;
    v9 = v6->f0x6_8;
    v10 = v6->f0x7_8;
    v11 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(v6->f0x2_16) /* likely */;
    sub_140398300(&local_140, u"%i.%i.%i.%i:%i", v7, v8, v9, v10, v11) /* likely */;
    v12 = *(uint32_u *)local_138 != 0 ? local_140 : (uint64_t)&g_141a682c0;
    v13 = (struct s_140c32a60_33 *)sub_1403c4d50((void *)a1 + 132, &local_130);
    if (v13->f0x8_32 == 0) {
        v14 = (uint64_t)&g_141a682c0;
    } else {
        v14 = v13->f0x0_64;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) host (%s) sent travel request for (%s),(%s)", v14, v12, local_120, local_148) /* likely */;
    local_128 = 0;
    v15 = local_130;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
        local_130 = 0;
    }
    *(uint64_u *)local_138 = 0;
    v16 = local_140;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
    }
    sub_1403a6130(&local_118, *(uint32_u *)local_150 != 0 ? v4 : (uint64_t)&g_141a682c0, 0, 1);
    v17 = (void *)local_168;
    v18 = *(uint32_u *)local_160 != 0 ? v17 : (void *)&g_141a682c0;
    v19 = *(ptr_u *)&g_1423de378;
    if (v19 == NULL) {
        *(uint64_u *)&g_1423de378 = sub_140338f40(u"Core");
        sub_14033a0d0();
        v19 = *(ptr_u *)&g_1423de378;
    }
    v20 = sub_1403bd850(v19, 0, v18, 0);
    sub_140c12120(a1);
    *(uint64_u *)local_b8 = local_118;
    *(uint64_u *)&local_b8[8] = v20;
    local_a8 = local_110;
    local_98 = local_100;
    local_88 = local_f0;
    local_78 = local_e0;
    local_68 = local_d0;
    a1->vt->vf69(a1, *(uint64_u *)&g_14250b370, (void *)a1 + 400, local_b8, 0) /* likely */;
    if (v17 != NULL) {
        sub_140324820(v17) /* likely */;
    }
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    return;
}
