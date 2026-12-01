/* sub_14099f1d0 @ 0x14099f1d0
 * 426 bytes, 6 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14099f23a sub_140983fa0
 *   0x14099f249 sub_140983f60
 *   0x14099f2c3 sub_140983fa0
 *   0x14099f2d2 sub_140983f60
 *   0x14099f34f (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_14099f1d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405cf810_1 (likely: the first parameter of 95 functions, structs.tsv)
 */
struct s_14099f1d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64;
    uint8_t _pad_0x288[792];
    uint64_t f0x5a0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099f1d0_0) == 1448, "");

struct s_140983f60_1; /* likely: accessed elsewhere (types.h) */

struct s_14099f1d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099f1d0_32) == 48, "");

struct s_14099f1d0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099f1d0_33) == 12, "");

struct s_14099f1d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099f1d0_34) == 48, "");

struct s_14099f1d0_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099f1d0_35) == 12, "");

// 0x14099f1d0 sub_14099f1d0 (426 bytes)
// likely: that there is no result (heuristic)
void sub_14099f1d0(struct s_14099f1d0_0 *a1, struct s_140983f60_1 *a2, struct s_140983f60_1 *a3)
{
    void *v1, *v2;
    struct s_14099f1d0_32 *v3;
    struct s_14099f1d0_33 *v4;
    float v5, v6, v7, v8, v9, v10, v11, v12, v15, v16, v17, v18, v19, v20, v21, v22;
    struct s_14099f1d0_34 *v13;
    struct s_14099f1d0_35 *v14;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint32_t local_58;
    uint32_t local_54;
    uint8_t local_50[56];

    if (a1->f0x280_64 != 0) {
        v1 = (void *)a1->f0x5a0_64;
        if (v1 != NULL) {
            v2 = (void *)a1 + 208;
            local_58 = 0xff7fffff;
            local_54 = 0xff7fffff;
            *(uint64_u *)local_68 = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_68[8] = 0xff7fffff7f7fffff;
            v3 = (struct s_14099f1d0_32 *)sub_140983fa0(local_50, v2);
            v4 = (struct s_14099f1d0_33 *)sub_140983f60(local_78, a2);
            v5 = v4->f0x0_f32 + v3->f0x24_f32;
            v6 = v3->f0x28_f32 + v4->f0x4_f32;
            v7 = v3->f0x2c_f32 + v4->f0x8_f32;
            v8 = f32_max_x86(v6, as_f32(local_58));
            *(float_u *)&local_68[12] = f32_max_x86(v5, *(float_u *)&local_68[12]);
            v9 = f32_max_x86(v7, as_f32(local_54));
            local_58 = as_u32(v8);
            v10 = f32_min_x86(*(float_u *)local_68, v5);
            local_54 = as_u32(v9);
            v11 = f32_min_x86(*(float_u *)&local_68[4], v6);
            *(float_u *)local_68 = v10;
            v12 = f32_min_x86(*(float_u *)&local_68[8], v7);
            *(float_u *)&local_68[4] = v11;
            *(float_u *)&local_68[8] = v12;
            v13 = (struct s_14099f1d0_34 *)sub_140983fa0(local_50, v2);
            v14 = (struct s_14099f1d0_35 *)sub_140983f60(local_78, a3);
            v15 = v13->f0x24_f32 + v14->f0x0_f32;
            v16 = v13->f0x28_f32 + v14->f0x4_f32;
            v17 = v13->f0x2c_f32 + v14->f0x8_f32;
            v18 = f32_max_x86(v16, as_f32(local_58));
            *(float_u *)&local_68[12] = f32_max_x86(v15, *(float_u *)&local_68[12]);
            v19 = f32_max_x86(v17, as_f32(local_54));
            local_58 = as_u32(v18);
            v20 = f32_min_x86(*(float_u *)local_68, v15);
            local_54 = as_u32(v19);
            v21 = f32_min_x86(*(float_u *)&local_68[4], v16);
            *(float_u *)local_68 = v20;
            v22 = f32_min_x86(*(float_u *)&local_68[8], v17);
            *(float_u *)&local_68[4] = v21;
            *(float_u *)&local_68[8] = v22;
            VCALL(v1, 51)(v1, local_68, v15, v16) /* likely */;
        }
    }
    return;
}
