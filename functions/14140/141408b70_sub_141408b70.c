/* sub_141408b70 @ 0x141408b70
 * 493 bytes, 19 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141408c3f sub_141407a40
 *   0x141408c8b sub_141407a40
 *   0x141408cc5 sub_141407a40
 *   0x141408d08 sub_141407a40
 * structure: 4 ifs, 1 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141408b70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r8, r9, r10, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141408b70_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141408b70_2) == 8, "");

struct s_141408b70_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141408b70_0) == 8, "");

struct s_141408b70_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141408b70_1) == 16, "");

// 0x141408b70 sub_141408b70 (493 bytes)
// likely: the result (heuristic)
struct s_141408b70_0 *sub_141408b70(struct s_141408b70_0 *a1, struct s_141408b70_1 *a2, struct s_141408b70_2 *a3)
{
    float v1, v2, v3, v4, v5, v7, v8, v10, v11;
    uint64_t v6;
    uint128_t v9;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_58;
    uint32_t local_54;

    v1 = a3->f0x0_f32;
    v2 = a2->f0xc_f32;
    v3 = a2->f0x8_f32;
    v4 = a2->f0x4_f32;
    v5 = a2->f0x0_f32;
    local_78 = as_u32(v5);
    local_58 = as_u32(v3);
    local_54 = as_u32(v4);
    local_74 = as_u32(v2);
    local_68 = as_u32(v3);
    local_64 = as_u32(v2);
    local_88 = as_u32(v5);
    local_84 = as_u32(v4);
    if (v5 >= v1) {
        v6 = 0;
    } else {
        v6 = (uint32_t)(v1 >= v3) + 1;
    }
    v7 = a3->f0x4_f32;
    if (!(v4 >= v7)) {
        if (!(v7 >= v2)) {
            v6 = (uint32_t)v6 | 0x10;
        } else {
            v6 = (uint32_t)v6 | 0x20;
        }
    }
    if ((uint32_t)v6 <= 34) {
        switch (v6) {
        case 0:
            a1->f0x0_f32 = v5;
            a1->f0x4_f32 = v4;
            return a1;
        case 1:
            v8 = as_f32((uint32_t)sub_141407a40(&local_88, &local_58, a3));
            a1->f0x0_f32 = (v3 - v5) * v8 + v5;
            a1->f0x4_f32 = (v4 - v4) * v8 + v4;
            return a1;
        case 2:
            a1->f0x0_f32 = v3;
            a1->f0x4_f32 = v4;
            return a1;
        case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31:
            goto L_141408d2c;
        case 16:
            v9 = sub_141407a40(&local_88, &local_78, a3);
            v10 = (v5 - v5) * as_f32((uint32_t)v9) + v5;
            break;
        case 17: case 33:
            v11 = as_f32((uint32_t)sub_141407a40(&local_78, &local_68, a3));
            a1->f0x0_f32 = (v3 - v5) * v11 + v5;
            a1->f0x4_f32 = (v2 - v2) * v11 + v2;
            return a1;
        case 18:
            v9 = sub_141407a40(&local_58, &local_68, a3);
            v10 = (v3 - v3) * as_f32((uint32_t)v9) + v3;
            break;
        case 32:
            a1->f0x0_f32 = v5;
            a1->f0x4_f32 = v2;
            return a1;
        case 34:
            a1->f0x0_f32 = v3;
            a1->f0x4_f32 = v2;
            return a1;
        default:
            __unreachable();
        }
        a1->f0x0_f32 = v10;
        a1->f0x4_f32 = (v2 - v4) * as_f32((uint32_t)v9) + v4;
        return a1;
    }
L_141408d2c:
    a1->f0x0_32 = 0x7f7fffff;
    a1->f0x4_32 = 0x7f7fffff;
    return a1;
}
