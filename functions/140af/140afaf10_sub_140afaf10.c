/* sub_140afaf10 @ 0x140afaf10
 * 409 bytes, 24 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140afafee sub_140b25870
 *   0x140afaffa sub_140b2ae50
 *   0x140afb02d (indirect)
 * structure: 13 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x142509020 g_142509020 read|write 8
 * interface:
 *   signature: f32@xmm0 sub_140afaf10(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140afaf10_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140afaf10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afaf10_0) == 132, "");

struct s_140afaf10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140afaf10_33 * */
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afaf10_32) == 124, "");

struct s_140afaf10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[148];
    union { uint32_t f0x94_32; float f0x94_f32; };
    uint8_t _pad_0x98[4];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[56];
    union { uint32_t f0xd8_32; float f0xd8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afaf10_33) == 220, "");

struct s_140afaf10_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140afaf10_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afaf10_34) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140afaf10_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140afaf10_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afaf10_35) == 136, "");

// 0x140afaf10 sub_140afaf10 (409 bytes)
// likely: the result (heuristic)
float sub_140afaf10(struct s_140afaf10_0 *a1, float a2)
{
    uint64_t v1, v7;
    uint32_t v2, v3;
    struct s_140afaf10_32 *v4;
    struct s_140afaf10_33 *v5;
    float v6, v8;
    int32_t v9, v13, v14;
    struct s_140afaf10_34 *v10;
    void *v11;
    struct s_140afaf10_35 *v12;

    if ((int32_t)a1->f0x80_32 < 1) {
        return 0.0f;
    }
    v1 = 0;
    v2 = 0;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v1 + a1->f0x78_64);
        if (v4 == NULL) goto continue_b20;
        v5 = (struct s_140afaf10_33 *)v4->f0x68_64;
        v6 = (a2 + v5->f0xd8_f32 + v5->f0x94_f32) * as_f32((uint32_t)v_sitof32x4((uint128_t)v5->f0x9c_32));
        if (!f32_unordered(v6, 0.0f) && !f32_lessgreater(v6, 0.0f)) break;
        if ((int32_t)v4->f0x78_32 < 1) break;
        v7 = 0;
        v8 = 0.0f;
        v9 = 0;
        do {
            v10 = *(ptr_u *)(v7 + v4->f0x70_64);
            if (v10 == NULL) goto continue_b16;
            if (*(uint64_u *)&g_142509020 == 0) {
                *(uint64_u *)&g_142509020 = sub_140b25870(u"Engine");
                sub_140b2ae50();
            }
            v11 = *(ptr_u *)&g_142509020;
            if (v11 != NULL) {
                v12 = (struct s_140afaf10_35 *)v10->f0x50_64;
                if (v12 == NULL) goto continue_b16;
                while (v12 != v11) {
                    v12 = (struct s_140afaf10_35 *)v12->f0x80_64;
                    if (v12 == NULL) goto continue_b16;
                }
            }
            v8 = v8 + as_f32((uint32_t)VCALL(v10, 107)(v10) /* likely */);
        continue_b16:
            v13 = v9 + 1;
            v7 = v7 + 8;
            v9 = v13;
        } while (v9 < (int32_t)v4->f0x78_32);
        if (!f32_unordered(v8, 0.0f) && !f32_lessgreater(v8, 0.0f)) break;
        v2 = as_u32(f32_max_x86(as_f32(v2), v8 + v6));
    continue_b20:
        v14 = v3 + 1;
        if (v14 >= (int32_t)a1->f0x80_32) {
            return as_f32(v2);
        }
        v1 = v1 + 8;
        v3 = v14;
    }
    return 0.0f;
}
