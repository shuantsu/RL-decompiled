/* sub_140785ec0 @ 0x140785ec0
 * 505 bytes, 18 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140785f01 atexit
 *   0x140785f34 sub_140324c10
 *   0x140785f78 sub_140785470
 *   0x140785ff9 sub_1407cf090
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fe068 g_1424fe068 read|write|arg 8
 *   0x1424fe070 g_1424fe070 read|write 4,8
 *   0x1424fe074 g_1424fe074 read|write 4
 *   0x1424fe078 g_1424fe078 read|write 4
 * interface:
 *   signature: i32@rax sub_140785ec0(i64 a0@rcx (unused), i64 a1@rdx, f32 a2@xmm2)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140785ec0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140785ec0_1) == 12, "");

struct s_1407cf090_0; /* likely: accessed elsewhere (types.h) */

// 0x140785ec0 sub_140785ec0 (505 bytes)
// likely: the result (heuristic)
int32_t sub_140785ec0(uint64_t a1, struct s_140785ec0_1 *a2, float a3)
{
    uint32_t v1, v5, v10;
    int32_t v2, v4, v9, v18;
    uint64_t v3, v6, v7;
    float v8, v11, v12, v13, v14, v15, v16, v17;
    uint8_t local_58[8];
    uint32_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;

    v1 = *(uint32_u *)&g_1424fe078;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1424fe078 = v1 | 1;
        *(uint64_u *)&g_1424fe068 = 0;
        *(uint64_u *)&g_1424fe070 = 0;
        atexit(sub_141a0fdd0);
    }
    v2 = *(uint32_u *)&g_1424fe074;
    *(uint32_u *)&g_1424fe070 = 0;
    if (v2 <= -1 && v2 != 0) {
        v3 = *(uint64_u *)&g_1424fe068;
        *(uint32_u *)&g_1424fe074 = 0;
        if (v3 != 0) {
            *(uint64_u *)&g_1424fe068 = sub_140324c10(v3, 0, 8) /* likely */;
        }
    }
    local_48 = as_u32(a3);
    local_44 = as_u32(a3);
    local_40 = 0x461c4000;
    sub_140785470(a2, &local_48, &g_1424fe068, 1, 0, 0, 0);
    v4 = *(uint32_u *)&g_1424fe070;
    if (v4 == 0) {
        return 0;
    }
    v5 = a2->f0x8_32;
    v6 = a2->f0x0_64;
    if (v4 < 1) {
        return 0;
    }
    v7 = 0;
    v8 = a3 * a3;
    v9 = 0;
    v10 = 0;
    do {
        sub_1407cf090(*(uint64_u *)(v7 + *(uint64_u *)&g_1424fe068), local_58, a2, 1);
        v11 = *(float_u *)local_58;
        v12 = *(float_u *)&local_58[4];
        v13 = v11 - a2->f0x0_f32;
        v14 = as_f32(local_50);
        v15 = v12 - a2->f0x4_f32;
        v16 = v14 - a2->f0x8_f32;
        v17 = v13 * v13 + v15 * v15 + v16 * v16;
        if (v8 > v17) {
            v6 = ((uint64_t)as_u32(v12) << 32) | as_u32(v11);
            *(uint64_u *)local_58 = v6;
            v8 = v17;
            v10 = 1;
            v5 = as_u32(v14);
        }
        v18 = v9 + 1;
        v7 = v7 + 8;
        v9 = v18;
    } while (v9 < *(int32_u *)&g_1424fe070);
    if (v10 != 0) {
        a2->f0x0_64 = v6;
        a2->f0x8_32 = v5;
        return 1;
    }
    return 0;
}
