/* sub_140a86ee0 @ 0x140a86ee0
 * 374 bytes, 13 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a86f35 sub_140520bc0
 *   0x140a86f63 sub_140a763b0
 *   0x140a87017 sub_14032ef60
 *   0x140a87046 __security_check_cookie
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_140a86ee0(i64 a0@rcx (unused), i64 a1@rdx, i8 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140458f00_0 (likely: the first parameter of 69 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140a86ee0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140a86ee0_34 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a86ee0_3) == 24, "");

struct s_140a86ee0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140a86ee0_33 * */
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a86ee0_1) == 32, "");

struct s_140a86ee0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a86ee0_32) == 5, "");

struct s_140a86ee0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a86ee0_33) == 56, "");

struct s_140a86ee0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    union { uint32_t f0x120_32; float f0x120_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a86ee0_34) == 292, "");

// 0x140a86ee0 sub_140a86ee0 (374 bytes)
// likely: the result (heuristic)
int8_t sub_140a86ee0(uint64_t a1, struct s_140a86ee0_1 *a2, int8_t a3, struct s_140a86ee0_3 *a4)
{
    uint8_t v1, v5;
    void *v2, *v6;
    uint64_t v3, v4, v7;
    struct s_140a86ee0_33 *v8;
    uint128_t v9;
    int32_t v10;
    uint32_t v11;
    uint8_t local_68[8];
    uint8_t local_60[20];
    uint32_t local_4c;

    v1 = a3;
    if (a3 == -1) {
        return v1;
    }
    v2 = (void *)a2->f0x18_64;
    v3 = a4->f0x10_64;
    v4 = sub_140520bc0(v2 + 816, v3) + 4;
    v5 = *(uint8_t *)v4;
    if (v5 != 255) {
        if ((uint8_t)a3 == v5) {
            return v1;
        }
        v6 = v2 + 896;
        v7 = sub_140a763b0(v6, v3);
        v8 = (struct s_140a86ee0_33 *)a2->f0x10_64;
        *(uint64_u *)&local_60[8] = 0;
        *(uint64_u *)local_60 = v8->f0x20_64 & 0x20000000000;
        v9 = *(uint128_u *)local_60;
        if (v7 != 0) {
            *(uint8_t *)v4 = a3;
            return v1;
        }
        if ((uint64_t)(v9 | v_shuffle8x16(v9, v9, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0) {
            if (!(*(float_u *)(a4->f0x0_64 + 288) > (v8->f0x30_f32 - v8->f0x34_f32) * 0.99999f)) {
                *(uint8_t *)v4 = a3;
                return v1;
            }
        }
        *(uint64_u *)local_60 = v3;
        *(uint16_u *)&local_60[10] = *(uint16_u *)&local_60[2];
        *(uint8_t *)&local_60[8] = a3;
        *(uint8_t *)&local_60[9] = v5;
        *(uint64_u *)&local_60[12] = 0x3f800000;
        v10 = (uint32_t)a3 & 0x80000001;
        if (v10 > -1) {
            v11 = v10;
        } else {
            v11 = ((uint32_t)(v10 - 1) | 0xfffffffe) + 1;
        }
        local_4c = v11;
        sub_14032ef60(v6, local_68, local_60, 0);
        v1 = *(uint8_t *)v4;
        *(uint8_t *)v4 = a3;
    } else {
        *(uint8_t *)v4 = a3;
    }
    return v1;
}
