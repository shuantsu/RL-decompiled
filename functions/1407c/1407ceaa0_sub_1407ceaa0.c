/* sub_1407ceaa0 @ 0x1407ceaa0
 * 443 bytes, 16 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407ceaec sub_1407d0c10
 *   0x1407ceb00 sub_1407d0c10
 *   0x1407ceb1d (indirect)
 *   0x1407ceb2b sub_14038bc00
 *   0x1407ceb46 sub_14080a340
 *   0x1407cebe9 sub_14038bc00
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1724 g_1423c1724 read 4
 *   0x1423c1728 g_1423c1728 read 4
 * interface:
 *   signature: i64@rax sub_1407ceaa0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407ceaa0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint8_t f0x18_8;
            uint8_t _pad_0x19[3];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[4];
            uint64_t f0xc_64; /* struct s_1407ceaa0_34 * */
            uint8_t _pad1_0x14[4];
            uint32_t f0x18_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ceaa0_1) == 28, "");

struct s_1407ceaa0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[912];
    uint64_t f0x398_64; /* struct s_1407ceaa0_34 * */
    uint8_t _pad_0x3a0[112];
    uint8_t f0x410_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ceaa0_0) == 1041, "");

struct s_1407ceaa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ceaa0_32) == 24, "");

struct s_14038bc00_0; /* likely: accessed elsewhere (types.h) */

struct s_1407ceaa0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1368];
    union { uint32_t f0x558_32; float f0x558_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ceaa0_33) == 1372, "");

struct s_1407ceaa0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[688];
    uint64_t f0x2b0_64;
    uint32_t f0x2b8_32;
    uint32_t f0x2bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ceaa0_34) == 704, "");

// 0x1407ceaa0 sub_1407ceaa0 (443 bytes)
// likely: the result (heuristic)
struct s_1407ceaa0_1 *sub_1407ceaa0(struct s_1407ceaa0_0 *a1, struct s_1407ceaa0_1 *a2, uint32_t a3)
{
    struct s_14038bc00_0 *v1;
    struct s_1407ceaa0_32 *v2;
    uint128_t v3, v7;
    float v4, v5;
    struct s_1407ceaa0_34 *v6;
    uint64_t v8, v9, v10;
    uint32_t v11;
    uint128_t local_d8;
    uint8_t local_c8[8];
    uint32_t local_c0;
    uint8_t local_b8[28];
    uint8_t local_9c[28];
    uint8_t local_80[40];
    uint8_t local_58[64];

    if (*(uint32_u *)&g_1423c1728 == 0 && *(uint32_u *)&g_1423c1724 == 0) {
        if ((a1->f0x410_8 & 1) == 0) {
            if (a3 == 0) {
                v1 = (struct s_14038bc00_0 *)sub_1407d0c10(a1, local_80);
                v2 = (struct s_1407ceaa0_32 *)sub_14038bc00(v1, local_b8, VCALL(a1, 238)(a1, local_58) /* likely */);
            } else {
                v2 = (struct s_1407ceaa0_32 *)sub_1407d0c10(a1, local_9c);
            }
            v3 = *(uint128_u *)v2;
            *(uint64_u *)local_c8 = v2->f0x10_64;
            v4 = *(float_u *)(sub_14080a340() + 1368);
            v5 = v4 + v4;
            a2->f0x0_f32 = as_f32((uint32_t)v3) - v5;
            a2->f0x4_f32 = as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 5, 5)) - v5;
            a2->f0x8_f32 = as_f32((uint32_t)v_shuffle32x4(v3, v3, 2, 2, 6, 6)) - v5;
            a2->f0xc_f32 = v5 + as_f32((uint32_t)v_shuffle32x4(v3, v3, 3, 3, 7, 7));
            a2->f0x10_f32 = v5 + *(float_u *)local_c8;
            a2->f0x14_f32 = v5 + *(float_u *)&local_c8[4];
            a2->f0x18_8 = 1;
            return a2;
        }
    }
    v6 = (struct s_1407ceaa0_34 *)a1->f0x398_64;
    if (v6 == NULL) {
        a2->f0xc_64 = (uint64_t)v6;
        a2->f0x14_32 = (uint32_t)(uint64_t)v6;
        a2->f0x0_64 = a2->f0xc_64;
        a2->f0x8_32 = (uint32_t)(uint64_t)v6;
        a2->f0x18_8 = (uint8_t)(uint64_t)v6;
        return a2;
    }
    if (a3 == 0 || v6->f0x2bc_32 == 0) {
        v7 = *(uint128_u *)((void *)v6 + 672);
        v8 = v6->f0x2b0_64;
        local_c0 = v6->f0x2b8_32;
        local_d8 = v7;
        *(uint64_u *)local_c8 = v8;
        v9 = (uint64_t)&local_d8;
    } else {
        v9 = sub_14038bc00((void *)v6 + 672, local_b8, (void *)v6 + 800);
    }
    v10 = *(uint64_u *)(v9 + 16);
    v11 = *(uint32_u *)(v9 + 24);
    *(uint128_u *)a2 = *(uint128_u *)v9;
    a2->f0x10_64 = v10;
    a2->f0x18_32 = v11;
    return a2;
}
