/* sub_1404a0f00 @ 0x1404a0f00
 * 963 bytes, 35 blocks, 208 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404a0f57 QueryPerformanceCounter (import)
 *   0x1404a0f90 (indirect)
 *   0x1404a0f9e sub_1404996b0
 *   0x1404a0faf sub_1405778a0
 *   0x1404a1008 (indirect)
 *   0x1404a1047 (indirect)
 *   0x1404a1055 sub_1404996b0
 *   0x1404a1066 sub_1405778a0
 *   0x1404a10b4 (indirect)
 *   0x1404a10d1 sub_14041a910
 *   0x1404a10e2 sub_1405778a0
 *   0x1404a10fd sub_14040f2f0
 *   0x1404a1148 sub_1405778a0
 *   0x1404a1191 (indirect)
 *   0x1404a1212 sub_1405778a0
 *   0x1404a125b (indirect)
 *   0x1404a1274 (indirect)
 *   0x1404a128d (indirect)
 * structure: 17 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f69b4 g_1424f69b4 read 4
 *   0x142505fec g_142505fec read 4
 *   0x142505ff0 g_142505ff0 read 4
 *   0x142506988 g_142506988 read 8
 * interface:
 *   signature: void sub_1404a0f00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404214c0_0 (likely: the first parameter of 65 functions, structs.tsv)
 */
struct s_1404a0f00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1404a0f00_32 * */
    uint8_t _pad_0x18[112];
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a0f00_1) == 144, "");

struct s_1404a0f00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[176];
    uint16_t f0x118_16;
    uint16_t f0x11a_16;
    uint16_t f0x11c_16;
    uint16_t f0x11e_16;
    uint16_t f0x120_16;
    uint16_t f0x122_16;
    uint8_t _pad_0x124[6];
    uint16_t f0x12a_16;
    uint16_t f0x12c_16;
    uint16_t f0x12e_16;
    uint16_t f0x130_16;
    uint16_t f0x132_16;
    uint16_t f0x134_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a0f00_0) == 310, "");

struct s_1404a0f00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[124];
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a0f00_32) == 140, "");

struct s_1404a0f00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a0f00_33) == 200, "");

struct s_1404a0f00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a0f00_34) == 232, "");

struct s_1404a0f00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2176];
    uint64_t f0x880_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a0f00_35) == 2184, "");

struct s_1404a0f00_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a0f00_36) == 296, "");

// 0x1404a0f00 sub_1404a0f00 (963 bytes)
// likely: that there is no result (heuristic)
void sub_1404a0f00(struct s_1404a0f00_0 *a1, struct s_1404a0f00_1 *a2)
{
    struct s_1404a0f00_32 *v1;
    uint32_t v2, v3, v4, v5, v19, v24;
    uint64_t v6, v9, v11, v14, v16, v17;
    bool v7, v12;
    void *v8, *v10, *v13, *v15, *v20, *v25, *v26, *v27;
    uint16_t v18, v23;
    float v21, v22;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (struct s_1404a0f00_32 *)a2->f0x10_64;
    v2 = v1->f0x7c_32;
    v3 = v1->f0x80_32;
    v4 = v1->f0x84_32;
    v5 = v1->f0x88_32;
    QueryPerformanceCounter(&shadow_2) /* likely */;
    shadow_1 = 0;
    shadow_0 = 0;
    v6 = *(uint64_u *)(*(uint64_u *)&g_142506988 + 192);
    v7 = v6 == 0;
    if (!v7) {
        v8 = *(ptr_u *)&g_1424f43b0;
        VCALL(v8, 199)(v8, v6) /* likely */;
    }
    shadow_1 = v6;
    v9 = sub_1404996b0();
    if ((a1->f0x20_8 & 1) == 0) {
        sub_1405778a0(a1);
    }
    if (a1->f0x11a_16 != 0) {
        v10 = *(ptr_u *)&g_1424f43b0;
        VCALL(v10, 107)(v10, a1->f0x60_64, a1->f0x118_16, a1->f0x11c_16, v9, v6, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
    }
    if (v2 == 0 || v3 != 0) {
        v11 = *(uint64_u *)(*(uint64_u *)&g_142506988 + 2176);
    } else {
        v11 = *(uint64_u *)(*(uint64_u *)&g_142506988 + 224);
    }
    v12 = v11 == 0;
    if (!v12) {
        v13 = *(ptr_u *)&g_1424f43b0;
        VCALL(v13, 199)(v13, v11) /* likely */;
    }
    shadow_0 = v11;
    v14 = sub_1404996b0();
    if ((a1->f0x20_8 & 1) == 0) {
        sub_1405778a0(a1);
    }
    if (a1->f0x120_16 != 0) {
        v15 = *(ptr_u *)&g_1424f43b0;
        VCALL(v15, 107)(v15, a1->f0x60_64, a1->f0x11e_16, a1->f0x122_16, v14, v11, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
    }
    if (*(uint32_u *)&g_1424f69b4 != 0) {
        v16 = *(uint64_u *)(*(uint64_u *)&g_142506988 + 288);
        v17 = sub_14041a910();
        if ((a1->f0x20_8 & 1) == 0) {
            sub_1405778a0(a1);
        }
        sub_14040f2f0(a1->f0x60_64, (void *)a1 + 292, v17, v16, 0);
    }
    local_98 = as_u32((float)(int64_t)(uint64_t)v2);
    local_94 = v4;
    local_90 = v_sitof32x4((uint128_t)shadow_2);
    local_8c = v5;
    if (a1->f0x12e_16 != 0) {
        if ((a1->f0x20_8 & 1) == 0) {
            sub_1405778a0(a1);
        }
        v18 = a1->f0x12e_16;
        v19 = v18 > 15 ? 16 : (uint32_t)v18;
        if (v19 != 0) {
            v20 = *(ptr_u *)&g_1424f43b0;
            VCALL(v20, 134)(v20, a1->f0x60_64, a1->f0x12a_16, a1->f0x12c_16, v19, &local_98, 0xffffffff) /* likely */;
        }
    }
    if (a1->f0x134_16 != 0) {
        v21 = as_f32((uint32_t)v_sitof32x4((uint128_t)a2->f0x88_32)) / (float)(int64_t)(uint64_t)*(uint32_u *)&g_142505fec;
        v22 = as_f32((uint32_t)v_sitof32x4((uint128_t)a2->f0x8c_32)) / (float)(int64_t)(uint64_t)*(uint32_u *)&g_142505ff0;
        local_88 = as_u32(v21);
        local_84 = as_u32(v22);
        local_80 = as_u32(v21 * 0.5f);
        local_7c = as_u32(v22 * 0.5f);
        if ((a1->f0x20_8 & 1) == 0) {
            sub_1405778a0(a1);
        }
        v23 = a1->f0x134_16;
        v24 = v23 > 15 ? 16 : (uint32_t)v23;
        if (v24 != 0) {
            v25 = *(ptr_u *)&g_1424f43b0;
            VCALL(v25, 134)(v25, a1->f0x60_64, a1->f0x130_16, a1->f0x132_16, v24, &local_88, 0xffffffff) /* likely */;
        }
    }
    if (!v12) {
        v26 = *(ptr_u *)&g_1424f43b0;
        VCALL(v26, 225)(v26, v11) /* likely */;
    }
    if (!v7) {
        v27 = *(ptr_u *)&g_1424f43b0;
        VCALL(v27, 225)(v27, v6) /* likely */;
    }
    return;
}
