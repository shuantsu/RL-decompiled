/* sub_140b8bd10 @ 0x140b8bd10
 * 428 bytes, 15 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b8be1b sub_140b97060
 *   0x140b8be49 sub_140b8bd10
 *   0x140b8be88 sub_140b8bfd0
 * structure: 8 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140b8bd10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, xmm0}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b8bd10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* pointer */
    uint64_t f0xa0_64; /* struct s_140b8bd10_32 * */
    uint8_t _pad_0xa8[16];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[84];
    union { uint32_t f0x110_32; float f0x110_f32; };
    union { uint32_t f0x114_32; float f0x114_f32; };
    union { uint32_t f0x118_32; float f0x118_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8bd10_1) == 284, "");

struct s_140b8bd10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8bd10_0) == 32, "");

struct s_140b8bd10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8bd10_32) == 44, "");

// 0x140b8bd10 sub_140b8bd10 (428 bytes)
// likely: the result (heuristic)
int32_t sub_140b8bd10(struct s_140b8bd10_0 *a1, struct s_140b8bd10_1 *a2)
{
    uint32_t v1, v2;
    void *v3;
    float v4, v8, v9, v10;
    int64_t v5;
    uint64_t v6, v11, v13;
    uint16_t v7;
    uint128_t v12;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if (a1->f0x1c_32 != 0) {
        v1 = (uint32_t)sub_140b8bfd0(a1, a2);
    } else {
        v2 = a2->f0xb8_32 & 0x200;
        v3 = (void *)a2 + 236;
        v4 = 3.4e38f;
        v1 = 0;
        v5 = 0;
        do {
            v6 = (uint64_t)a1 + ((int64_t)*(int32_u *)v3 << 1) + 32;
            v7 = *(uint16_u *)v6;
            if (v7 == 0xffff) goto continue_b9;
            v8 = a2->f0x110_f32;
            v9 = a2->f0x118_f32;
            v10 = a2->f0x114_f32;
            v11 = *(uint64_u *)a2->f0x98_64 + (uint64_t)v7 * 40;
            v12 = *(uint128_u *)v11;
            v13 = *(uint64_u *)(v11 + 16);
            local_88 = as_u32(as_f32((uint32_t)v12) - v8);
            local_84 = as_u32(as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 5, 5)) - v10);
            local_78 = as_u32(v10 + as_f32((uint32_t)v13));
            local_80 = as_u32(as_f32((uint32_t)v_shuffle32x4(v12, v12, 2, 2, 6, 6)) - v9);
            local_7c = as_u32(v8 + as_f32((uint32_t)v_shuffle32x4(v12, v12, 3, 3, 7, 7)));
            local_74 = as_u32(v9 + as_f32((uint32_t)(v13 >> 32)));
            if ((uint32_t)sub_140b97060(&local_88, a2, &shadow_0) != 0) {
                if (v4 > as_f32(shadow_0)) {
                    if ((uint32_t)sub_140b8bd10(*(uint64_u *)a2->f0x98_64 + (uint64_t)*(uint16_u *)v6 * 40, a2) /* likely */ != 0) {
                        v4 = f32_min_x86(v4, *(float_u *)(a2->f0xa0_64 + 40));
                        v1 = 1;
                        goto L_b8;
                    }
                }
            }
            if (v1 == 0) goto continue_b9;
        L_b8:
            if (v2 != 0) {
                return 1;
            }
        continue_b9:
            v5 = v5 + 1;
            v3 = v3 + 4;
        } while (v5 < 4);
    }
    return v1;
}
