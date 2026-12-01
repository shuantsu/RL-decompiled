/* sub_140f41f30 @ 0x140f41f30
 * 540 bytes, 13 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f41f8f sub_14027f5e0
 *   0x140f41f98 sub_1402718d0
 *   0x140f41fe7 sub_14027f9b0
 *   0x140f4208e sub_140372420
 *   0x140f4209d sub_1403886e0
 *   0x140f42107 sub_140730370
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_140f41f30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f41f30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[156];
    uint64_t f0x9c_64;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[256];
    uint64_t f0x1a8_64;
    uint32_t f0x1b0_32;
    uint8_t _pad_0x1b4[12];
    uint64_t f0x1c0_64;
    uint32_t f0x1c8_32;
    uint8_t _pad_0x1cc[1476];
    uint64_t f0x790_64; /* struct s_140f41f30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f41f30_0) == 1944, "");

struct s_140f41f30_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint32_t f0x38_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[28];
            uint64_t f0x1c_64;
            uint8_t _pad1_0x24[4];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f41f30_1) == 60, "");

struct s_140f41f30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[164];
    uint32_t f0xf4_32;
    uint8_t _pad_0xf8[48];
    uint32_t f0x128_32;
    uint8_t _pad_0x12c[52];
    union { uint32_t f0x160_32; float f0x160_f32; };
    union { uint32_t f0x164_32; float f0x164_f32; };
    union { uint32_t f0x168_32; float f0x168_f32; };
    uint32_t f0x16c_32;
    uint32_t f0x170_32;
    uint32_t f0x174_32;
    uint32_t f0x178_32;
    uint32_t f0x17c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f41f30_32) == 384, "");

struct s_14094c290_0; /* likely: accessed elsewhere (types.h) */

// 0x140f41f30 sub_140f41f30 (540 bytes)
// likely: that there is no result (heuristic)
void sub_140f41f30(struct s_140f41f30_0 *a1, struct s_140f41f30_1 *a2)
{
    struct s_140f41f30_32 *v1;
    uint32_t v2, v3, v4, v5, v11, v12, v13;
    float v6, v7, v8, v9, v10;
    uint8_t local_68[16];
    uint8_t local_58[64];

    v1 = (struct s_140f41f30_32 *)a1->f0x790_64;
    if (v1 == NULL) {
        *(uint64_u *)local_68 = 0;
        *(uint32_u *)&local_68[8] = 0;
        sub_140372420(local_58, a2, local_68);
        sub_1403886e0(local_58, local_68);
        v2 = *(uint32_u *)&local_68[8];
        a1->f0x9c_64 = *(uint64_u *)local_68;
        a1->f0xa4_32 = v2;
        a1->f0x1a8_64 = a2->f0x1c_64;
        a1->f0x1b0_32 = a2->f0x24_32;
        a1->f0x1c0_64 = a2->f0x28_64;
        a1->f0x1c8_32 = a2->f0x30_32;
        sub_140730370(*(uint64_u *)&g_1424ffc98, a1, (void *)a2 + 16, 0, 1, 0);
    } else {
        v3 = v1->f0xf4_32;
        if (v3 == 2 || v3 == 5) {
            v4 = 1;
        } else {
            v4 = 0;
        }
        v5 = a2->f0x38_32 & 1;
        if (v5 != v4) {
            if (v5 == 0) {
                sub_1402718d0(v1, 0);
            } else {
                sub_14027f5e0(v1, 2);
            }
        }
        v6 = a2->f0x18_f32;
        v7 = a2->f0x14_f32 * 0.02f;
        v1->f0x40_f32 = a2->f0x10_f32 * 0.02f;
        v1->f0x44_f32 = v7;
        v1->f0x48_f32 = v6 * 0.02f;
        v1->f0x4c_32 = 0;
        *(uint128_u *)local_68 = *(uint128_u *)a2;
        sub_14027f9b0((void *)v1 + 16, local_68);
        v8 = a2->f0x1c_f32;
        v9 = a2->f0x20_f32;
        v10 = a2->f0x24_f32;
        v1->f0x128_32 = v1->f0x128_32 + 1;
        v1->f0x160_f32 = v8 * 0.02f;
        v1->f0x164_f32 = v9 * 0.02f;
        v1->f0x168_f32 = v10 * 0.02f;
        v1->f0x16c_32 = 0;
        v11 = a2->f0x28_32;
        v12 = a2->f0x2c_32;
        v13 = a2->f0x30_32;
        v1->f0x128_32 = v1->f0x128_32 + 1;
        v1->f0x170_32 = v11;
        v1->f0x174_32 = v12;
        v1->f0x178_32 = v13;
        v1->f0x17c_32 = 0;
    }
    *(uint128_u *)((void *)a1 + 1504) = *(uint128_u *)a2;
    *(uint128_u *)((void *)a1 + 1520) = *(uint128_u *)&a2->f0x10_32;
    *(uint128_u *)((void *)a1 + 1536) = *(uint128_u *)&a2->f0x20_32;
    *(uint128_u *)((void *)a1 + 1552) = *(uint128_u *)&a2->f0x30_32;
    return;
}
