/* sub_140c30560 @ 0x140c30560
 * 461 bytes, 15 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c305d0 sub_140c195e0
 *   0x140c305fa (indirect)
 *   0x140c30614 ordinal_15 (import)
 *   0x140c3063b sub_140398300
 *   0x140c3065b sub_1403c4d50
 *   0x140c3068a sub_140396550
 *   0x140c306a1 sub_140324820
 *   0x140c306ba sub_140324820
 *   0x140c306d3 sub_140324820
 *   0x140c306fc (indirect)
 *   0x140c3070d __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141d7f388 u"EMeshBeaconConnectionResult"
 *   0x141d7f3c0 u"Beacon (%s) host (%s) connection request response was (%s)."
 *   0x141d839b8 u"%i.%i.%i.%i:%i"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250afc8 g_14250afc8 read 8
 * interface:
 *   signature: void sub_140c30560(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c0ff20_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_140c30560_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint64_t f0x70_64; /* pointer */
    uint8_t _pad_0x78[204];
    uint32_t f0x144_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c30560_0) == 328, "");

struct s_140c30560_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c30560_1) == 28, "");

struct s_140c30560_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c30560_32) == 12, "");

struct s_140c30560_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t f0x6_8;
    uint8_t f0x7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c30560_33) == 8, "");

struct s_140c30560_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c30560_34) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140c30560 sub_140c30560 (461 bytes)
// likely: that there is no result (heuristic)
void sub_140c30560(struct s_140c30560_0 *a1, struct s_140c30560_1 *a2)
{
    uint64_t v1, v5, v13, v15, v16, v17, v18;
    int64_t v2;
    uint8_t v3, v8, v9, v10, v11;
    struct s_140c30560_32 *v4;
    void *v6;
    struct s_140c30560_33 *v7;
    uint32_t v12;
    struct s_140c30560_34 *v14;
    uint8_t local_98;
    uint64_t local_90;
    uint8_t local_88[8];
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[16];

    v1 = a2->f0x10_64;
    v2 = v1 + 1;
    if (v2 > (int32_t)a2->f0x8_32) {
        a2->f0x18_32 = 1;
        v3 = 3;
    } else {
        v3 = *(uint8_t *)(v1 + a2->f0x0_64);
        a2->f0x10_64 = v2;
    }
    a1->f0x144_32 = 0xbf800000;
    v4 = (struct s_140c30560_32 *)sub_140c195e0(&local_68, v3, u"EMeshBeaconConnectionResult");
    if (v4->f0x8_32 == 0) {
        v5 = (uint64_t)&g_141a682c0;
    } else {
        v5 = v4->f0x0_64;
    }
    v6 = (void *)a1->f0x70_64;
    v7 = (struct s_140c30560_33 *)VCALL(v6, 17)(v6, local_58) /* likely */;
    v8 = v7->f0x4_8;
    v9 = v7->f0x5_8;
    v10 = v7->f0x6_8;
    v11 = v7->f0x7_8;
    v12 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(v7->f0x2_16) /* likely */;
    sub_140398300(&local_90, u"%i.%i.%i.%i:%i", v8, v9, v10, v11, v12) /* likely */;
    v13 = *(uint32_u *)local_88 != 0 ? local_90 : (uint64_t)&g_141a682c0;
    v14 = (struct s_140c30560_34 *)sub_1403c4d50((void *)a1 + 132, &local_80);
    if (v14->f0x8_32 == 0) {
        v15 = (uint64_t)&g_141a682c0;
    } else {
        v15 = v14->f0x0_64;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) host (%s) connection request response was (%s).", v15, v13, v5) /* likely */;
    local_78 = 0;
    v16 = local_80;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
        local_80 = 0;
    }
    *(uint64_u *)local_88 = 0;
    v17 = local_90;
    if (v17 != 0) {
        sub_140324820(v17) /* likely */;
        local_90 = 0;
    }
    local_60 = 0;
    v18 = local_68;
    if (v18 != 0) {
        sub_140324820(v18) /* likely */;
    }
    local_98 = v3;
    VCALL(a1, 69)(a1, *(uint64_u *)&g_14250afc8, (void *)a1 + 368, &local_98, 0) /* likely */;
    return;
}
