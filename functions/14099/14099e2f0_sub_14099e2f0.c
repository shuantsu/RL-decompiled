/* sub_14099e2f0 @ 0x14099e2f0
 * 249 bytes, 13 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14099e355 (indirect)
 *   0x14099e3a9 sub_140979080
 *   0x14099e3b9 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: f64@xmm0 sub_14099e2f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14099e2f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14099e2f0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[128];
            uint64_t f0x80_64; /* pointer */
            uint8_t _pad_0x88[56];
            union { uint32_t f0xc0_32; float f0xc0_f32; };
            union { uint32_t f0xc4_32; float f0xc4_f32; };
            union { uint32_t f0xc8_32; float f0xc8_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[192];
            uint64_t f0xc0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099e2f0_0) == 204, "");

struct s_14099e2f0_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14099e2f0_1) == 12, "");

// 0x14099e2f0 sub_14099e2f0 (249 bytes)
// likely: the result (heuristic)
double sub_14099e2f0(struct s_14099e2f0_0 *a1, struct s_14099e2f0_1 *a2)
{
    float v1, v2, v3, v4, v5, v6, v9, v10, v11;
    void *v7, *v8;
    uint64_t v12;
    uint32_t v13;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint8_t local_28[16];

    v1 = a1->f0xc0_f32;
    v2 = a2->f0x0_f32;
    if (!f32_unordered(v1, v2) && !f32_lessgreater(v1, v2)) {
        v3 = a1->f0xc4_f32;
        v4 = a2->f0x4_f32;
        if (!f32_unordered(v3, v4) && !f32_lessgreater(v3, v4)) {
            v5 = a1->f0xc8_f32;
            v6 = a2->f0x8_f32;
            if (!f32_unordered(v5, v6) && !f32_lessgreater(v5, v6)) {
                return as_f64((uint64_t)as_u32(v5));
            }
        }
    }
    v7 = (void *)a1->f0x80_64;
    if (v7 != NULL) {
        v8 = (void *)VCALL(v7, 21)(v7, 9) /* likely */;
        if (v8 != NULL) {
            v9 = a2->f0x4_f32;
            v10 = a2->f0x8_f32;
            v11 = (v10 + v10) * 3.1415927f;
            local_34 = as_u32((v9 + v9) * 3.1415927f);
            local_38 = as_u32((v2 + v2) * 3.1415927f);
            local_30 = as_u32(v11);
            sub_140979080(local_28, &local_38);
            VCALL(v8, 30)(v8, local_28, v11) /* likely */;
        }
    }
    v12 = a2->f0x0_64;
    v13 = a2->f0x8_32;
    a1->f0xc0_64 = v12;
    a1->f0xc8_32 = v13;
    return as_f64(v12);
}
