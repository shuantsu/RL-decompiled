/* sub_141389720 @ 0x141389720
 * 482 bytes, 9 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413897a2 (indirect)
 *   0x141389856 sub_1413646c0
 *   0x14138989b (indirect)
 *   0x1413898e8 __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_141389720(i64 a0@rcx, i8 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141389720_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141389720_32 * */
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[19];
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141389720_0) == 48, "");

struct s_141389720_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_141389720_33 * */
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141389720_32) == 64, "");

struct s_141389720_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141389720_33) == 24, "");

struct s_141389720_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141389720_34) == 64, "");

struct s_141389720_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[12];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141389720_35) == 32, "");

// 0x141389720 sub_141389720 (482 bytes)
// likely: the result (heuristic)
uint64_t sub_141389720(struct s_141389720_0 *a1, uint8_t a2, uint32_t a3)
{
    struct s_141389720_35 *v1;
    struct s_141389720_32 *v2;
    void *v3;
    uint32_t v4, v5, v6, v7, v8, v9, v10, v11;
    struct s_141389720_34 *v12;
    float v13, v14, v15, v16, v17;
    uint8_t local_b8[32];
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint8_t local_78[16];
    uint8_t local_68[16];

    v1 = (struct s_141389720_35 *)(*(uint64_u *)&g_1423a8840 ^ (uint64_t)local_b8);
    a1->f0x2c_32 = a3;
    a1->f0x10_8 = a2;
    if (a2 != 0) {
        return (uint64_t)v1;
    }
    v2 = (struct s_141389720_32 *)a1->f0x0_64;
    v3 = (void *)v2->f0x38_64;
    *(uint64_u *)local_78 = 0x3f800000;
    *(uint64_u *)&local_78[8] = 0;
    *(uint64_u *)local_68 = 0x3f80000000000000;
    *(uint64_u *)&local_68[8] = 0;
    if (v3 != NULL) {
        *(uint64_u *)local_78 = 0x3f800000;
        *(uint64_u *)&local_78[8] = 0;
        *(uint64_u *)local_68 = 0x3f80000000000000;
        *(uint64_u *)&local_68[8] = 0;
        VCALL(v3, 61)(v3, local_78) /* likely */;
    }
    v4 = *(uint32_u *)local_78;
    v5 = *(uint32_u *)&local_78[4];
    v6 = *(uint32_u *)&local_78[8];
    v7 = *(uint32_u *)&local_78[12];
    v8 = *(uint32_u *)local_68;
    v9 = *(uint32_u *)&local_68[4];
    v10 = *(uint32_u *)&local_68[8];
    v11 = *(uint32_u *)&local_68[12];
    if (a3 < 6) {
        v12 = (struct s_141389720_34 *)(*(uint64_u *)(v2->f0x20_64 + 16) + 4712 + (uint64_t)a3 * 80);
    } else {
        v12 = NULL;
    }
    v13 = v12->f0x38_f32;
    v14 = v12->f0x3c_f32;
    *(uint32_u *)local_78 = v4;
    *(uint32_u *)&local_78[4] = v5;
    *(uint32_u *)&local_78[8] = v6;
    *(uint32_u *)&local_78[12] = v7;
    *(uint32_u *)local_68 = v8;
    *(uint32_u *)&local_68[4] = v9;
    *(uint32_u *)&local_68[8] = v10;
    *(uint32_u *)&local_68[12] = v11;
    local_98 = v4;
    local_94 = v5;
    local_90 = v6;
    local_8c = v7;
    local_88 = v8;
    local_84 = v9;
    local_80 = v10;
    local_7c = v11;
    sub_1413646c0(local_78, &local_98);
    v15 = *(float_u *)&local_78[4] * v14 + *(float_u *)local_78 * v13 + *(float_u *)&local_78[12];
    v16 = *(float_u *)local_68 * v13 + *(float_u *)&local_68[4] * v14 + *(float_u *)&local_68[12];
    v1 = (struct s_141389720_35 *)VCALL(v2, 2)(v2, &local_98) /* likely */;
    v17 = v1->f0x1c_f32 - v16;
    a1->f0x24_f32 = v1->f0xc_f32 - v15;
    a1->f0x28_f32 = v17;
    return (uint64_t)v1;
}
