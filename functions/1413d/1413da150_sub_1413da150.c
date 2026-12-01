/* sub_1413da150 @ 0x1413da150
 * 539 bytes, 20 blocks, 133 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413da18a (indirect)
 *   0x1413da1ef sub_14135f680
 *   0x1413da200 sub_14135f680
 *   0x1413da2b0 sub_1413d7710
 *   0x1413da2c5 (indirect)
 *   0x1413da2d4 (indirect)
 *   0x1413da2f5 sub_1413d8000
 *   0x1413da303 sub_1413d7220
 *   0x1413da325 sub_14135f700
 *   0x1413da333 sub_14135f700
 *   0x1413da33c class_141dfa7f0::~class_141dfa7f0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x1420088a0 g_1420088a0 stored
 *   0x142011780 g_142011780 stored
 *   0x142011838 g_142011838 stored
 *   0x142011860 g_142011860 stored
 * interface:
 *   signature: i8@rax sub_1413da150(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2, v128 a3@xmm3, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413da150_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_1413da150_32 * */
    uint64_t f0x60_64; /* struct s_14135f680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413da150_0) == 104, "");

struct s_1413d7220_1; /* likely: accessed elsewhere (types.h) */

struct s_1413da150_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413da150_32) == 8, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1413da150 sub_1413da150 (539 bytes)
// likely: the result (heuristic)
int8_t sub_1413da150(struct s_1413da150_0 *a1, struct s_1413d7220_1 *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_1413da150_32 *v1, *v4;
    uint64_t v2, v9, v10, v11, v12, v13, v15;
    struct s_14135f680_0 *v3;
    uint32_t v5;
    uint128_t v6, v7, v8;
    uint8_t v14;
    struct s_14135f700_0 *v16;
    struct s_14135f700_0 *v17;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[48];
    uint8_t local_d8[8];
    uint64_t local_c8;
    uint32_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint32_t local_a8;
    uint128_t local_a4;
    uint128_t local_94;
    uint128_t local_84;
    uint64_t local_74;
    uint128_t local_6c;
    uint128_t local_5c;
    uint128_t local_4c;
    uint64_t local_3c;

    v1 = (struct s_1413da150_32 *)a1->f0x58_64;
    v2 = VCALL(v1, 6)(v1) /* likely */;
    v3 = (struct s_14135f680_0 *)a1->f0x60_64;
    v4 = (struct s_1413da150_32 *)a1->f0x58_64;
    *(uint32_u *)local_108 = v2;
    local_c8 = (uint64_t)&g_141dfa7f0;
    local_c8 = (uint64_t)&g_142011780;
    *(uint64_u *)&local_108[20] = 0;
    *(uint64_u *)&local_108[28] = 0;
    *(uint64_u *)&local_108[36] = 0;
    *(uint32_u *)&local_108[44] = 0;
    *(uint8_t *)&local_d8[4] = 0;
    local_c0 = 1;
    *(uint128_u *)&local_108[4] = 0;
    *(uint32_u *)local_d8 = 0x3f800000;
    if (v4 != NULL) {
        sub_14135f680(v4);
    }
    local_b8 = (uint64_t)v4;
    if (v3 != NULL) {
        sub_14135f680(v3);
    }
    v5 = a5;
    v6 = *(uint128_u *)local_108;
    local_118 = (uint64_t)&g_142011838;
    v7 = *(uint128_u *)&local_108[16];
    local_128 = (uint64_t)&g_142011860;
    v8 = *(uint128_u *)&local_108[32];
    v9 = a8;
    local_a8 = v5;
    v10 = *(uint64_u *)local_d8;
    local_b0 = (uint64_t)v3;
    local_74 = v10;
    local_3c = v10;
    local_110 = 0;
    local_120 = 0;
    local_a4 = v6;
    local_94 = v7;
    local_84 = v8;
    local_6c = v6;
    local_5c = v7;
    local_4c = v8;
    if (v9 == 0) {
        local_110 = (uint64_t)a2;
    } else {
        local_120 = v9;
    }
    v11 = a6;
    v12 = v9 != 0 ? (uint64_t)&local_128 : (uint64_t)&local_118;
    if (v11 == 0) {
        v13 = sub_1413d7220(&local_c8, a2, a3, a4);
        v14 = v13;
    } else if ((uint8_t)sub_1413d7710(&local_c8, v12, a3, a4) == 0) {
        if ((uint32_t)VCALL(&local_c8, 3)(&local_c8) /* likely */ == 0) {
            v14 = 0;
        } else {
            VCALL(&local_c8, 7)(&local_c8) /* likely */;
            v15 = sub_1413d8000(&local_c8, v12, a3, a4, v11, a7);
            v14 = v15;
        }
    } else {
        v14 = 1;
    }
    v16 = (struct s_14135f700_0 *)local_b0;
    local_128 = (uint64_t)&g_1420088a0;
    local_118 = (uint64_t)&g_1420088a0;
    if (v16 != NULL) {
        sub_14135f700(v16);
    }
    v17 = (struct s_14135f700_0 *)local_b8;
    if (v17 != NULL) {
        sub_14135f700(v17);
    }
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)&local_c8);
    return v14;
}
