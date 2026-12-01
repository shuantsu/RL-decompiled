/* sub_140c10650 @ 0x140c10650
 * 696 bytes, 11 blocks, 167 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c10692 QueryPerformanceCounter (import)
 *   0x140c106f2 (indirect)
 *   0x140c1070d ordinal_15 (import)
 *   0x140c10734 sub_140398300
 *   0x140c1075b sub_1403c4d50
 *   0x140c10790 sub_140396550
 *   0x140c107a5 sub_140324820
 *   0x140c107bd sub_140324820
 *   0x140c1080e sub_1402d3fe0
 *   0x140c10874 sub_1402d3fe0
 *   0x140c108a9 (indirect)
 *   0x140c108bd sub_140324820
 *   0x140c108d3 sub_140324820
 *   0x140c108e0 __security_check_cookie
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * strings:
 *   0x141d81640 u"Beacon (%s) bandwidth test roundtrip delta time =%.2f msecs ..."
 *   0x141d839b8 u"%i.%i.%i.%i:%i"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x14250b1e0 g_14250b1e0 read 8
 * interface:
 *   signature: i64@rax sub_140c10650(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c10650_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[32];
            uint64_t f0x28_64;
            uint8_t _pad_0x30[16];
            uint8_t f0x40_8;
            uint8_t f0x41_8;
            uint8_t _pad_0x42[14];
            uint64_t f0x50_64; /* pointer */
            uint8_t _pad_0x58[8];
            uint16_t f0x60_16;
            uint8_t _pad_0x62[2];
            uint32_t f0x64_32;
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[4];
            union { uint64_t f0x70_64; double f0x70_f64; };
            union { uint64_t f0x78_64; double f0x78_f64; };
            uint8_t _pad_0x80[8];
            uint32_t f0x88_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[97];
            uint8_t f0x61_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c10650_1) == 140, "");

struct s_140c10650_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t f0x6_8;
    uint8_t f0x7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c10650_32) == 8, "");

struct s_140c10650_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c10650_33) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140c10650 sub_140c10650 (696 bytes)
// likely: the result (heuristic)
uint64_t sub_140c10650(void *a1, struct s_140c10650_1 *a2, uint32_t a3)
{
    double v1, v2;
    uint64_t v3, v11, v13, v14, v15, v17, v18, v19;
    void *v4;
    struct s_140c10650_32 *v5;
    uint8_t v6, v7, v8, v9, v16;
    uint32_t v10;
    struct s_140c10650_33 *v12;
    uint64_t local_128;
    uint8_t local_120[8];
    uint64_t local_118;
    uint128_t local_110;
    uint128_t local_100;
    uint64_t local_f0;
    uint64_t local_e8;
    uint8_t local_e0[16];
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_b8[48];
    uint8_t local_88[16];
    uint8_t local_78[8];
    uint8_t local_70;
    uint8_t local_68[16];

    QueryPerformanceCounter(&local_128) /* likely */;
    v1 = (double)(int64_t)local_128 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
    a2->f0x60_16 = 3;
    a2->f0x78_f64 = v1;
    a2->f0x64_32 = a3;
    a2->f0x68_32 = 0;
    v2 = (v1 - a2->f0x70_f64) * 1000.0;
    a2->f0x88_32 = f32_to_i32_trunc(as_f32((uint32_t)v_fconvert64to32x2((uint128_t)as_u64(v2))));
    v3 = a2->f0x0_64;
    v4 = (void *)a2->f0x50_64;
    v5 = (struct s_140c10650_32 *)VCALL(v4, 17)(v4, local_68) /* likely */;
    v6 = v5->f0x4_8;
    v7 = v5->f0x5_8;
    v8 = v5->f0x6_8;
    v9 = v5->f0x7_8;
    v10 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(v5->f0x2_16) /* likely */;
    sub_140398300(&local_128, u"%i.%i.%i.%i:%i", v6, v7, v8, v9, v10) /* likely */;
    v11 = *(uint32_u *)local_120 != 0 ? local_128 : (uint64_t)&g_141a682c0;
    v12 = (struct s_140c10650_33 *)sub_1403c4d50(a1 + 132, &local_d0);
    if (v12->f0x8_32 == 0) {
        v13 = (uint64_t)&g_141a682c0;
    } else {
        v13 = v12->f0x0_64;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) bandwidth test roundtrip delta time =%.2f msecs from client (%s) (PlayerNetId=0x%016I64X).", v13, v2, v11, v3) /* likely */;
    local_c8 = 0;
    v14 = local_d0;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
        local_d0 = 0;
    }
    *(uint64_u *)local_120 = 0;
    v15 = local_128;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
    }
    v16 = a2->f0x61_8;
    local_128 = (uint64_t)&local_118;
    local_e8 = 0;
    *(uint128_u *)local_e0 = 0;
    local_118 = a2->f0x0_64;
    local_110 = *(uint128_u *)((void *)a2 + 8);
    local_100 = *(uint128_u *)((void *)a2 + 24);
    local_f0 = a2->f0x28_64;
    sub_1402d3fe0(&local_e8, (void *)a2 + 48);
    *(uint8_t *)&local_e0[8] = a2->f0x40_8;
    *(uint8_t *)&local_e0[9] = a2->f0x41_8;
    local_128 = (uint64_t)&local_118;
    *(uint128_u *)local_b8 = 0;
    *(uint128_u *)&local_b8[16] = 0;
    *(uint128_u *)&local_b8[32] = 0;
    *(uint128_u *)local_88 = 0;
    *(uint64_u *)local_78 = 0;
    *(uint64_u *)local_b8 = local_118;
    *(uint128_u *)&local_b8[8] = local_110;
    *(uint128_u *)&local_b8[24] = local_100;
    *(uint64_u *)&local_b8[40] = local_f0;
    sub_1402d3fe0(local_88, &local_e8);
    *(uint8_t *)local_78 = *(uint8_t *)&local_e0[8];
    *(uint8_t *)&local_78[1] = *(uint8_t *)&local_e0[9];
    local_70 = v16;
    v17 = VCALL(a1, 69)(a1, *(uint64_u *)&g_14250b1e0, a1 + 312, local_b8, 0) /* likely */;
    *(uint64_u *)&local_88[8] = 0;
    v18 = *(uint64_u *)local_88;
    if (v18 != 0) {
        v17 = sub_140324820(v18) /* likely */;
        *(uint64_u *)local_88 = 0;
    }
    *(uint64_u *)local_e0 = 0;
    v19 = local_e8;
    if (v19 != 0) {
        v17 = sub_140324820(v19) /* likely */;
    }
    return v17;
}
