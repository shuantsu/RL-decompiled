/* sub_140f5cf30 @ 0x140f5cf30
 * 415 bytes, 15 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f5d00c sub_1402d7bd0
 *   0x140f5d034 sub_140324c10
 *   0x140f5d09a sub_140ebe120
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_140f5cf30(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (code the analysis does not follow may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f5cf30_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f5cf30_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[112];
            uint64_t f0x70_64; /* struct s_140f5cf30_32 * */
            uint8_t _pad_0x78[56];
            uint64_t f0xb0_64; /* pointer */
            uint32_t f0xb8_32;
            uint32_t f0xbc_32;
            uint32_t f0xc0_32;
            union { uint32_t f0xc4_32; float f0xc4_f32; };
            uint32_t f0xc8_32;
            uint32_t f0xcc_32;
            uint32_t f0xd0_32;
            uint8_t _pad_0xd4[4];
            uint64_t f0xd8_64; /* struct s_140f5cf30_33 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[200];
            uint64_t f0xc8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5cf30_0) == 224, "");

struct s_140f5cf30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5cf30_32) == 120, "");

struct s_140f5cf30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    union { uint32_t f0x68_32; float f0x68_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5cf30_33) == 108, "");

// 0x140f5cf30 sub_140f5cf30 (415 bytes)
// likely: that there is no result (heuristic)
void sub_140f5cf30(struct s_140f5cf30_0 *a1, float a2)
{
    float v1, v6;
    struct s_140f5cf30_32 *v2, *v4;
    double v3;
    int32_t v5, v7, v10, v11;
    uint32_t v8;
    uint64_t v9, v12, v13;
    struct s_140f5cf30_33 *v14;

    v1 = a2 + a1->f0xc4_f32;
    v2 = (struct s_140f5cf30_32 *)a1->f0x70_64;
    a1->f0xc4_f32 = v1;
    v3 = 1.0 / as_f64((uint64_t)v_fconvert32to64x2((uint64_t)v2->f0x74_32));
    if (!((double)v1 >= v3)) {
        return;
    }
    do {
        v4 = (struct s_140f5cf30_32 *)a1->f0x70_64;
        v5 = a1->f0xb8_32;
        a1->f0xc4_32 = v_fconvert64to32x2((uint128_t)as_u64((double)v1 - v3));
        v6 = v4->f0x74_f32 * v4->f0x70_f32;
        v7 = (int32_t)(a1->f0xc0_32 + 1) % ((int32_t)f32_to_i32_nearest(-0.5f - (v6 + v6)) >> 1);
        a1->f0xc0_32 = v7;
        if (v7 < v5) {
            v8 = a1->f0xcc_32;
            v9 = a1->f0xb0_64 + ((int64_t)v7 << 3);
            *(uint32_u *)v9 = a1->f0xc8_32;
            *(uint32_u *)(v9 + 4) = v8;
        } else {
            v10 = a1->f0xbc_32;
            v11 = v5 + 1;
            a1->f0xb8_32 = v11;
            if (v11 > v10) {
                v12 = sub_1402d7bd0((uint32_t)v11, (uint32_t)v10, 8);
                a1->f0xbc_32 = v12;
                v13 = a1->f0xb0_64;
                if (v13 != 0 || (int32_t)v12 >= 1) {
                    a1->f0xb0_64 = sub_140324c10(v13, (uint32_t)(v12 << 3), 8) /* likely */;
                }
            }
            *(uint64_u *)(a1->f0xb0_64 + ((int64_t)v5 << 3)) = a1->f0xc8_64;
        }
        a1->f0xd0_32 = a1->f0xd0_32 & 0xfffffffe;
        v14 = (struct s_140f5cf30_33 *)a1->f0xd8_64;
        if (v14 != NULL && v14->f0x68_f32 > 0.0f) {
            sub_140ebe120(v14, a1->f0xc0_32);
        }
        v1 = a1->f0xc4_f32;
    } while (as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v1))) >= v3);
    return;
}
