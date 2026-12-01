/* sub_1413b41e0 @ 0x1413b41e0
 * 497 bytes, 25 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b4207 sub_1413b4fb0
 *   0x1413b4212 sub_1413b4fb0
 *   0x1413b4221 sub_1413b5030
 *   0x1413b4243 sub_1413b5030
 *   0x1413b4278 sub_1413b5030
 *   0x1413b429e sub_1413b5030
 *   0x1413b42c4 sub_1413b5030
 *   0x1413b431f sub_1413b5030
 *   0x1413b4348 sub_1413b5030
 *   0x1413b436b sub_1413b5030
 *   0x1413b438e sub_1413b5030
 * tail calls:
 *   sub_1413619a0
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_1413b41e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d32a0_0 (likely: the first parameter of 36 functions, structs.tsv)
 */
struct s_1413b41e0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b41e0_1) == 32, "");

struct s_1413b41e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[41];
    uint8_t f0x29_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b41e0_0) == 42, "");

// 0x1413b41e0 sub_1413b41e0 (497 bytes)
// likely: the result (heuristic)
uint128_t sub_1413b41e0(struct s_1413b41e0_0 *a1, struct s_1413b41e0_1 *a2)
{
    uint64_t v1, v2, v3, v4, v6, v7, v8, v9, v11, v12, v13;
    uint32_t v5, v10;

    a1->f0x29_8 = 0;
    v1 = sub_1413b4fb0(a1);
    v2 = sub_1413b4fb0(a1);
    v3 = sub_1413b5030(a1, 4);
    if ((uint32_t)v2 == 0) {
        a2->f0x0_32 = 0x3f800000;
        a2->f0x4_32 = 0x3f800000;
        a2->f0x8_32 = 0x3f800000;
        a2->f0xc_32 = 0x3f800000;
    } else {
        v4 = sub_1413b5030(a1, (uint32_t)v3);
        v5 = (uint32_t)1 << ((uint8_t)((uint32_t)v3 - 1) & 0x1f);
        if (((uint32_t)v4 & v5) != 0) {
            v4 = (uint32_t)v4 | ((uint32_t)0xffffffff << ((uint8_t)v3 & 0x1f));
        }
        a2->f0x0_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v4)) * 0.00390625f;
        v6 = sub_1413b5030(a1, (uint32_t)v3);
        if (((uint32_t)v6 & v5) != 0) {
            v6 = (uint32_t)v6 | ((uint32_t)0xffffffff << ((uint8_t)v3 & 0x1f));
        }
        a2->f0x4_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v6)) * 0.00390625f;
        v7 = sub_1413b5030(a1, (uint32_t)v3);
        if (((uint32_t)v7 & v5) != 0) {
            v7 = (uint32_t)v7 | ((uint32_t)0xffffffff << ((uint8_t)v3 & 0x1f));
        }
        a2->f0x8_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v7)) * 0.00390625f;
        v8 = sub_1413b5030(a1, (uint32_t)v3);
        if (((uint32_t)v8 & v5) != 0) {
            v8 = (uint32_t)v8 | ((uint32_t)0xffffffff << ((uint8_t)v3 & 0x1f));
        }
        a2->f0xc_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v8)) * 0.00390625f;
    }
    if ((uint32_t)v1 == 0) {
        a2->f0x10_64 = 0;
        a2->f0x18_64 = 0;
    } else {
        v9 = sub_1413b5030(a1, (uint32_t)v3);
        v10 = (uint32_t)1 << ((uint8_t)((uint32_t)v3 - 1) & 0x1f);
        if (((uint32_t)v9 & v10) != 0) {
            v9 = (uint32_t)v9 | ((uint32_t)0xffffffff << ((uint8_t)v3 & 0x1f));
        }
        a2->f0x10_32 = v_sitof32x4((uint128_t)(uint32_t)v9);
        v11 = sub_1413b5030(a1, (uint32_t)v3);
        if (((uint32_t)v11 & v10) != 0) {
            v11 = (uint32_t)v11 | ((uint32_t)0xffffffff << ((uint8_t)v3 & 0x1f));
        }
        a2->f0x14_32 = v_sitof32x4((uint128_t)(uint32_t)v11);
        v12 = sub_1413b5030(a1, (uint32_t)v3);
        if (((uint32_t)v12 & v10) != 0) {
            v12 = (uint32_t)v12 | ((uint32_t)0xffffffff << ((uint8_t)v3 & 0x1f));
        }
        a2->f0x18_32 = v_sitof32x4((uint128_t)(uint32_t)v12);
        v13 = sub_1413b5030(a1, (uint32_t)v3);
        if (((uint32_t)v13 & v10) != 0) {
            v13 = (uint32_t)v13 | ((uint32_t)0xffffffff << ((uint8_t)v3 & 0x1f));
        }
        a2->f0x1c_32 = v_sitof32x4((uint128_t)(uint32_t)v13);
    }
    return sub_1413619a0(a2);
}
