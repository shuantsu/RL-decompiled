/* class_1420150a0::vf7_off16 @ 0x1413d93a0
 * name: class_1420150a0::vf7_off16 (vtable); C name class_1420150a0__vf7_off16
 * 887 bytes, 26 blocks, 212 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d93f9 (indirect)
 *   0x1413d9455 sub_14135f680
 *   0x1413d946c sub_14135f680
 *   0x1413d94d7 (indirect)
 *   0x1413d9522 (indirect)
 *   0x1413d9560 sub_1413d64e0
 *   0x1413d9570 (indirect)
 *   0x1413d958c (indirect)
 *   0x1413d959d (indirect)
 *   0x1413d95b2 (indirect)
 *   0x1413d95c8 sub_1413d6f70
 *   0x1413d960f (indirect)
 *   0x1413d9656 sub_1413d64e0
 *   0x1413d9666 (indirect)
 *   0x1413d9685 (indirect)
 *   0x1413d9696 (indirect)
 *   0x1413d96a7 (indirect)
 *   0x1413d96b5 sub_1413d70c0
 *   0x1413d96c4 sub_14135f700
 *   0x1413d96d3 sub_14135f700
 *   0x1413d96dd class_141dfa7f0::~class_141dfa7f0
 *   0x1413d96ef __security_check_cookie
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x142011780 g_142011780 addr|stored
 * class: class_1420150a0 (slot 7 of its table at +0x10, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 7 of 0x1420150a8 vtable_1420150a8 [code]
 * interface:
 *   signature: i64@rax class_1420150a0__vf7_off16(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413d93a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_1413d93a0_32 * */
    uint64_t f0x50_64; /* struct s_14135f680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d93a0_0) == 88, "");

struct s_1413d4ef0_2; /* likely: accessed elsewhere (types.h) */

struct s_1413d93a0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d93a0_1) == 16, "");

struct s_1413d93a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d93a0_32) == 8, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_1413d93a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d93a0_33) == 56, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1413d93a0 class_1420150a0__vf7_off16 (887 bytes)
// likely: the result (heuristic)
struct s_1413d93a0_1 *class_1420150a0__vf7_off16(struct s_1413d93a0_0 *a1, struct s_1413d93a0_1 *a2, struct s_1413d4ef0_2 *a3, float a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v13, *v14;
    struct s_1413d93a0_32 *v2, *v6;
    uint64_t v3, v4, v11, v12;
    struct s_14135f680_0 *v5;
    struct s_1413d93a0_33 *v7;
    uint128_t v8, v9, v10;
    struct s_14135f700_0 *v15;
    struct s_14135f700_0 *v16;
    uint64_t local_1e8;
    uint32_t local_1e0;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint32_t local_1c8;
    uint128_t local_1c4;
    uint128_t local_1b4;
    uint128_t local_1a4;
    uint64_t local_194;
    uint128_t local_18c;
    uint128_t local_17c;
    uint128_t local_16c;
    uint64_t local_15c;
    uint32_t local_148;
    uint64_t local_144;
    uint64_t local_13c;
    uint64_t local_134;
    uint64_t local_12c;
    uint64_t local_124;
    uint32_t local_11c;
    uint32_t local_118;
    uint8_t local_114;
    uint32_t local_110;
    uint64_t local_10c;
    uint64_t local_104;
    uint64_t local_fc;
    uint64_t local_f4;
    uint64_t local_ec;
    uint32_t local_e4;
    uint32_t local_e0;
    uint8_t local_dc;
    uint8_t local_d8[48];
    uint8_t local_a8[8];
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_80[24];
    uint8_t local_68[24];

    v1 = (void *)a5;
    v2 = (struct s_1413d93a0_32 *)a1->f0x48_64;
    v3 = a6;
    v4 = VCALL(v2, 6)(v2) /* likely */;
    v5 = (struct s_14135f680_0 *)a1->f0x50_64;
    v6 = (struct s_1413d93a0_32 *)a1->f0x48_64;
    *(uint32_u *)local_d8 = v4;
    local_1e8 = (uint64_t)&g_141dfa7f0;
    local_1e8 = (uint64_t)&g_142011780;
    *(uint64_u *)&local_d8[20] = 0;
    *(uint64_u *)&local_d8[28] = 0;
    *(uint64_u *)&local_d8[36] = 0;
    *(uint32_u *)&local_d8[44] = 0;
    *(uint32_u *)local_a8 = 0x3f800000;
    *(uint8_t *)&local_a8[4] = 0;
    local_1e0 = 1;
    *(uint128_u *)&local_d8[4] = 0;
    if (v6 == NULL) {
        v7 = (struct s_1413d93a0_33 *)&g_142011780;
    } else {
        sub_14135f680(v6);
        v7 = (struct s_1413d93a0_33 *)local_1e8;
    }
    local_1d8 = (uint64_t)v6;
    if (v5 != NULL) {
        sub_14135f680(v5);
        v7 = (struct s_1413d93a0_33 *)local_1e8;
    }
    v8 = *(uint128_u *)local_d8;
    local_1d0 = (uint64_t)v5;
    v9 = *(uint128_u *)&local_d8[16];
    a2->f0x0_32 = 0x7149f2ca;
    v10 = *(uint128_u *)&local_d8[32];
    a2->f0x4_32 = 0x7149f2ca;
    v11 = *(uint64_u *)local_a8;
    local_1c4 = v8;
    a2->f0x8_32 = 0xf149f2ca;
    local_1b4 = v9;
    a2->f0xc_32 = 0xf149f2ca;
    local_1a4 = v10;
    local_18c = v8;
    local_17c = v9;
    local_16c = v10;
    local_1c8 = as_u32(a4);
    local_194 = v11;
    local_15c = v11;
    v12 = ((fn_t)v7->f0x30_64)(&local_1e8, v10, v9, v8) /* likely */;
    if (v1 == NULL) {
        local_110 = v12;
        v13 = (void *)local_1e8;
        local_10c = 0;
        local_104 = 0;
        local_fc = 0;
        local_f4 = 0;
        local_ec = 0;
        local_e4 = 0;
        local_e0 = 0x3f800000;
        local_dc = 0;
        if ((uint32_t)VTCALL(v13, 8)(&local_1e8, &local_110, local_68, &local_90) /* likely */ != 0) {
            do {
                if ((local_90 == 0) ^ (local_8c == 0)) {
                    sub_1413d64e0(&local_1e8, a3, &local_110, local_68, a2);
                } else {
                    VCALL(&local_1e8, 10)(&local_1e8, &local_110) /* likely */;
                }
            } while ((uint32_t)VCALL(&local_1e8, 8)(&local_1e8, &local_110, local_68, &local_90) /* likely */ != 0);
        }
        if ((uint32_t)VCALL(&local_1e8, 3)(&local_1e8) /* likely */ != 0) {
            VCALL(&local_1e8, 7)(&local_1e8) /* likely */;
            sub_1413d70c0(&local_1e8, a3, a2);
        }
    } else {
        local_148 = v12;
        v14 = (void *)local_1e8;
        local_144 = 0;
        local_13c = 0;
        local_134 = 0;
        local_12c = 0;
        local_124 = 0;
        local_11c = 0;
        local_118 = 0x3f800000;
        local_114 = 0;
        if ((uint32_t)VTCALL(v14, 8)(&local_1e8, &local_148, local_80, &local_a0) /* likely */ != 0) {
            do {
                if ((local_a0 == 0) ^ (local_9c == 0)) {
                    sub_1413d64e0(&local_1e8, a3, &local_148, local_80, a2);
                } else {
                    VCALL(&local_1e8, 10)(&local_1e8, &local_148) /* likely */;
                }
            } while ((uint32_t)VCALL(&local_1e8, 8)(&local_1e8, &local_148, local_80, &local_a0) /* likely */ != 0);
        }
        if ((uint32_t)VCALL(&local_1e8, 3)(&local_1e8) /* likely */ != 0) {
            VCALL(&local_1e8, 7)(&local_1e8) /* likely */;
            sub_1413d6f70(&local_1e8, a3, v1, v3, a2);
        }
    }
    v15 = (struct s_14135f700_0 *)local_1d0;
    if (v15 != NULL) {
        sub_14135f700(v15);
    }
    v16 = (struct s_14135f700_0 *)local_1d8;
    if (v16 != NULL) {
        sub_14135f700(v16);
    }
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)&local_1e8);
    return a2;
}
