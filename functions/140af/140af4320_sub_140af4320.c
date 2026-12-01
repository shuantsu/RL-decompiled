/* sub_140af4320 @ 0x140af4320
 * 346 bytes, 6 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140af436d sqrt (import)
 *   0x140af4392 sub_140324960
 *   0x140af43ab memcpy (import)
 *   0x140af43b4 sub_140324820
 *   0x140af43de memcpy (import)
 *   0x140af43f4 sub_14094ce20
 *   0x140af4418 sub_14094ce20
 *   0x140af442e sub_140b033a0
 *   0x140af4453 sub_140afd180
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_140af4320(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140af4320_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64; /* struct s_140af4320_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af4320_0) == 40, "");

struct s_140af4320_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af4320_1) == 6, "");

struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

struct s_140af4320_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af4320_32) == 28, "");

// 0x140af4320 sub_140af4320 (346 bytes)
// likely: that there is no result (heuristic)
void sub_140af4320(struct s_140af4320_0 *a1, struct s_140af4320_1 *a2, uint64_t a3)
{
    int32_t v1, v6;
    uint128_t v2, v3, v12;
    uint32_t v4, v7, v9;
    uint64_t v5, v10;
    void *v8;
    struct s_140af4320_32 *v11;
    uint16_t v13;
    uint16_t shadow_0; // in the caller's frame: entry sp + 8
    uint16_t shadow_0_2; // in the caller's frame: entry sp + 10
    uint32_t shadow_0_4; // in the caller's frame: entry sp + 12

    v1 = a1->f0x1c_32 + 1;
    if ((int32_t)a1->f0x18_32 < v1) {
        v2 = v_fconvert32to64x2((uint64_t)v_sitof32x4((uint128_t)(uint32_t)v1));
        if (0.0 > as_f64((uint64_t)v2)) {
            v3 = sqrt(v2, 0.0) /* likely */;
        } else {
            v3 = v_fsqrt64x2(v2);
        }
        v4 = f32_to_i32_trunc((float)as_f64((uint64_t)v3) + 1.0f) + v1;
        v5 = sub_140324960(v4 * a1->f0x8_32, 8) /* likely */;
        memcpy(v5, a1->f0x10_64, (int64_t)(int32_t)(a1->f0x8_32 * a1->f0x1c_32)) /* likely */;
        sub_140324820(a1->f0x10_64) /* likely */;
        a1->f0x10_64 = v5;
        a1->f0x18_32 = v4;
    }
    v6 = a1->f0x8_32;
    v7 = a1->f0x1c_32;
    v8 = (void *)((int32_t)(v6 * v7) + a1->f0x10_64);
    memcpy(v8, a2, (int64_t)v6) /* likely */;
    a1->f0x1c_32 = a1->f0x1c_32 + 1;
    *(uint32_u *)(v8 + 32) = 0;
    *(uint32_u *)(v8 + 20) = (uint32_t)sub_14094ce20(*(uint64_u *)&g_1424ffc98);
    *(uint64_u *)(v8 + 24) = a3;
    v9 = a1->f0x8_32;
    v10 = a1->f0x10_64 + 36;
    v11 = (struct s_140af4320_32 *)a1->f0x20_64;
    v12 = sub_14094ce20(*(uint64_u *)&g_1424ffc98);
    v13 = a2->f0x4_16;
    sub_140b033a0(v11, (uint32_t)v11->f0x8_16 + 1);
    shadow_0_4 = v12;
    v11->f0x10_64 = v10;
    v11->f0x18_32 = v9;
    shadow_0 = v13;
    shadow_0_2 = v7;
    sub_140afd180(v11, &shadow_0);
    return;
}
