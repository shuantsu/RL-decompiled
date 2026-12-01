/* sub_140f22230 @ 0x140f22230
 * 430 bytes, 7 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f222bc sub_140372420
 *   0x140f222cb sub_1403886e0
 *   0x140f222ee sub_140372420
 *   0x140f222fd sub_1403886e0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140f22230(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f22230_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint8_t _pad_0x28[16];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f22230_1) == 60, "");

struct s_140f22230_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint8_t _pad_0x28[16];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f22230_2) == 60, "");

struct s_140f22230_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f22230_0) == 24, "");

// 0x140f22230 sub_140f22230 (430 bytes)
// likely: the result (heuristic)
int32_t sub_140f22230(struct s_140f22230_0 *a1, struct s_140f22230_1 *a2, struct s_140f22230_2 *a3)
{
    float v1, v2, v3, v4, v18, v19, v20, v21;
    uint16_t v5, v6, v7;
    int32_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint8_t local_48[64];

    if (((uint8_t)(a2->f0x38_32 ^ a3->f0x38_32) & 1) != 0) {
        return 1;
    }
    v1 = a2->f0x14_f32 - a3->f0x14_f32;
    v2 = a2->f0x10_f32 - a3->f0x10_f32;
    v3 = a2->f0x18_f32 - a3->f0x18_f32;
    v4 = a1->f0x8_f32;
    if (!(v1 * v1 + v2 * v2 + v3 * v3 > v4 * v4)) {
        local_78 = 0;
        local_70 = 0;
        sub_140372420(local_48, a2, &local_78);
        sub_1403886e0(local_48, &local_6c);
        local_78 = 0;
        local_70 = 0;
        sub_140372420(local_48, a3, &local_78);
        sub_1403886e0(local_48, &local_60);
        v5 = local_6c - local_60;
        v6 = local_64 - local_58;
        v7 = local_68 - local_5c;
        v8 = v6 < 0x8000 ? (uint32_t)v6 : (uint32_t)((uint64_t)v6 - 0x10000);
        v9 = -v8;
        v10 = v9 < 0 ? v8 : v9;
        v11 = v7 < 0x8000 ? (uint32_t)v7 : (uint32_t)((uint64_t)v7 - 0x10000);
        v12 = -v11;
        v13 = v12 < 0 ? v11 : v12;
        v14 = v13 >= v10 ? v13 : v10;
        v15 = v5 < 0x8000 ? (uint32_t)v5 : (uint32_t)((uint64_t)v5 - 0x10000);
        v16 = -v15;
        v17 = v16 < 0 ? v15 : v16;
        if ((v17 >= v14 ? v17 : v14) <= (int32_t)a1->f0x10_32) {
            v18 = a2->f0x20_f32 - a3->f0x20_f32;
            v19 = a2->f0x1c_f32 - a3->f0x1c_f32;
            v20 = a2->f0x24_f32 - a3->f0x24_f32;
            v21 = a1->f0x14_f32;
            if (!(v18 * v18 + v19 * v19 + v20 * v20 > v21 * v21)) {
                return 0;
            }
        }
    }
    return 1;
}
