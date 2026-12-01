/* sub_1408166c0 @ 0x1408166c0
 * 691 bytes, 25 blocks, 163 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14081686d sub_140386110
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1408166c0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408166c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_1408166c0_33 * */
    uint8_t _pad_0x60[60];
    uint64_t f0x9c_64;
    uint16_t f0xa4_16;
    uint8_t _pad_0xa6[366];
    uint64_t f0x214_64;
    uint32_t f0x21c_32;
    uint8_t _pad_0x220[172];
    uint32_t f0x2cc_32;
    uint8_t _pad_0x2d0[412];
    uint32_t f0x46c_32;
    uint32_t f0x470_32;
    uint32_t f0x474_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408166c0_0) == 1144, "");

struct s_1408166c0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad_0x2[2];
            uint16_t f0x4_16;
            uint8_t _pad_0x6[2];
            uint16_t f0x8_16;
            uint8_t _pad_0xa[2];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408166c0_1) == 12, "");

struct s_1408166c0_32 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint8_t _pad_0x2[2];
    uint16_t f0x4_16;
    uint8_t _pad_0x6[2];
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408166c0_32) == 10, "");

struct s_1408166c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[532];
    uint64_t f0x214_64;
    uint32_t f0x21c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408166c0_33) == 544, "");

// 0x1408166c0 sub_1408166c0 (691 bytes)
// likely: the result (heuristic)
int32_t sub_1408166c0(struct s_1408166c0_0 *a1, struct s_1408166c0_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v3, v4, v8, v9, v11, v13, v14, v17;
    uint16_t v2, v6;
    struct s_1408166c0_32 *v5;
    uint64_t v7;
    struct s_1408166c0_33 *v10, *v21;
    float v12, v15, v16, v18, v19, v20;
    uint8_t local_48[8];
    uint32_t local_40;
    uint8_t local_38[8];

    v1 = a1->f0x2cc_32;
    if ((v1 >> 18) & 1) {
        return 0;
    }
    v2 = a2->f0x8_32;
    *(uint64_u *)local_48 = a2->f0x0_64;
    a1->f0x46c_32 = *(uint16_u *)local_48;
    v3 = (((a3 << 18) ^ v1) & 0x40000) ^ v1;
    a1->f0x470_32 = (uint16_t)(*(uint64_u *)local_48 >> 32);
    a1->f0x474_32 = v2;
    a1->f0x2cc_32 = v3;
    if (((uint8_t)a3 & 1) != 0) {
        v4 = 1;
        v5 = (void *)a1 + 156;
    } else {
        v6 = a1->f0xa4_16;
        *(uint64_u *)local_38 = a1->f0x9c_64;
        v7 = *(uint64_u *)local_38;
        if (a1->f0x46c_32 != (uint16_t)v7) {
            v4 = 1;
            v5 = (void *)a1 + 156;
        } else if (a1->f0x470_32 != (uint16_t)(v7 >> 32)) {
            v4 = 1;
            v5 = (void *)a1 + 156;
        } else if (a1->f0x474_32 != v6) {
            v4 = 1;
            v5 = (void *)a1 + 156;
        } else {
            v4 = 0;
            v5 = (void *)a1 + 156;
        }
    }
    if ((v3 >> 17) & 1) {
        if (v4 == 0) {
            if ((v3 >> 18) & 1) {
                v8 = v3;
            } else {
                v9 = v3 & 0xfffdffff;
                a1->f0x2cc_32 = v9;
                v8 = v9;
            }
            v10 = (struct s_1408166c0_33 *)a1->f0x58_64;
            a1->f0x214_64 = v10->f0x214_64;
            a1->f0x21c_32 = v10->f0x21c_32;
            a1->f0x2cc_32 = (v4 << 17) | (v8 & 0xfffdffff);
            return 1;
        }
    }
    v11 = (v3 & 0xfffdffff) | (v4 << 17);
    a1->f0x2cc_32 = v11;
    if (v4 == 0) {
        return 1;
    }
    v12 = as_f32(a5);
    a1->f0x2cc_32 = (((a4 << 19) ^ v11) & 0x80000) ^ v11;
    if (v12 >= 0.0f) {
        v13 = a2->f0x4_16;
        *(uint32_u *)local_48 = a2->f0x0_16 - (uint32_t)v5->f0x0_16;
        v14 = v5->f0x8_16;
        *(uint32_u *)&local_48[4] = v13 - v5->f0x4_16;
        local_40 = a2->f0x8_16 - v14;
        sub_140386110(local_48);
        if (!(v12 > 0.0f)) {
            v15 = (float)*(int32_u *)&local_48[4];
            *(uint32_u *)local_38 = f32_to_i32_trunc((float)*(int32_u *)local_48 * 1000.0f);
            v16 = (float)(int32_t)local_40;
            *(uint32_u *)&local_38[4] = f32_to_i32_trunc(v15 * 1000.0f);
            v17 = f32_to_i32_trunc(v16 * 1000.0f);
        } else {
            v18 = 1.0f / v12;
            v19 = (float)*(int32_u *)&local_48[4];
            *(uint32_u *)local_38 = f32_to_i32_trunc((float)*(int32_u *)local_48 * v18);
            v20 = (float)(int32_t)local_40;
            *(uint32_u *)&local_38[4] = f32_to_i32_trunc(v19 * v18);
            v17 = f32_to_i32_trunc(v20 * v18);
        }
        a1->f0x214_64 = *(uint64_u *)local_38;
        a1->f0x21c_32 = v17;
        return 1;
    }
    if (a6 != 0) {
        v21 = (struct s_1408166c0_33 *)a1->f0x58_64;
        a1->f0x214_64 = v21->f0x214_64;
        a1->f0x21c_32 = v21->f0x21c_32;
    }
    return 1;
}
