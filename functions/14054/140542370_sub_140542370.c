/* sub_140542370 @ 0x140542370
 * 604 bytes, 7 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405424b1 sub_140841840
 *   0x140542501 sub_14083f100
 *   0x140542551 sub_14083f100
 *   0x1405425a1 sub_14083f100
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140542370(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140542370_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140542370_3) == 16, "");

struct s_140542370_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140542370_32) == 28, "");

// 0x140542370 sub_140542370 (604 bytes)
// likely: the result (heuristic)
uint64_t sub_140542370(uint64_t a1, void *a2, uint32_t a3, struct s_140542370_3 *a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1, v6, v16, v17, v18;
    struct s_140542370_32 *v2;
    uint64_t v3, v5, v8;
    uint128_t v4, v7, v9;
    float v10, v11, v12, v13, v14, v15;
    uint8_t local_58[16];
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_40;
    uint8_t local_38[12];

    v1 = a4->f0x8_64;
    v2 = (struct s_140542370_32 *)a5;
    v3 = a4->f0x0_64 & 0x20000000000;
    *(uint64_u *)local_58 = v3;
    *(uint64_u *)&local_58[8] = 0;
    v4 = *(uint128_u *)local_58;
    v5 = (uint64_t)v4 | (uint64_t)v_shuffle8x16(v4, v4, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
    v6 = (int32_t)-(int32_t)(v5 != 0) + 2;
    if (a3 != v6) {
        return -v5;
    }
    *(uint64_u *)local_58 = 0;
    *(uint64_u *)&local_58[8] = v1 & 0x1000000;
    v7 = *(uint128_u *)local_58;
    v8 = (uint64_t)v7 | (uint64_t)v_shuffle8x16(v7, v7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
    if (v8 != 0) {
        *(uint64_u *)local_58 = v3;
        *(uint64_u *)&local_58[8] = 0;
        v9 = *(uint128_u *)local_58;
        v8 = (uint64_t)v9 | (uint64_t)v_shuffle8x16(v9, v9, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
        if (v8 != 0 || a6 != 0) {
            v10 = v2->f0x0_f32;
            v11 = v2->f0xc_f32;
            v12 = v2->f0x4_f32;
            v13 = v2->f0x8_f32;
            v14 = v2->f0x10_f32;
            v15 = v2->f0x14_f32;
            *(float_u *)local_58 = v10 - v11;
            *(float_u *)&local_58[12] = v11 + v10;
            local_40 = 1;
            *(float_u *)&local_58[4] = v12 - v14;
            local_48 = as_u32(v14 + v12);
            *(float_u *)&local_58[8] = v13 - v15;
            local_44 = as_u32(v15 + v13);
            sub_140841840(a2, local_58, 0xff4848ff, (uint8_t)v6);
            v16 = v2->f0x18_32;
            *(uint32_u *)local_38 = 0;
            *(uint64_u *)&local_38[4] = 0x3f800000;
            *(uint64_u *)local_58 = 0x3f800000;
            *(uint32_u *)&local_58[8] = 0;
            sub_14083f100(a2, v2, local_58, local_38, 0xffffff00, v16, 32, (uint8_t)v6);
            v17 = v2->f0x18_32;
            *(uint64_u *)local_58 = 0;
            *(uint32_u *)&local_58[8] = 0x3f800000;
            *(uint64_u *)local_38 = 0x3f800000;
            *(uint32_u *)&local_38[8] = 0;
            sub_14083f100(a2, v2, local_38, local_58, 0xffffff00, v17, 32, (uint8_t)v6);
            v18 = v2->f0x18_32;
            *(uint64_u *)local_58 = 0;
            *(uint32_u *)&local_58[8] = 0x3f800000;
            *(uint32_u *)local_38 = 0;
            *(uint64_u *)&local_38[4] = 0x3f800000;
            sub_14083f100(a2, v2, local_38, local_58, 0xffffff00, v18, 32, (uint8_t)v6, /*out rax*/ &v8);
        }
    }
    return v8;
}
