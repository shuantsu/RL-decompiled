/* sub_1405ffc70 @ 0x1405ffc70
 * 269 bytes, 19 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * structure: 10 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P5 1 loads from read-only memory folded
 * globals:
 *   0x1424f9f78 g_1424f9f78 read|write 4
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c34138 slot 99, class_141c344f0 slot 99, class_141c348f0 slot 99, class_141c34d00 slot 99, class_141c35118 slot 99, class_141c35520 slot 99, class_141c35928 slot 99, class_141c35d38 slot 99, … (32 in all)
 * vtable slots:
 *   slot 99 of 0x141c34138 vtable_141c34138 [code]
 *   slot 99 of 0x141c344f0 vtable_141c344f0 [code]
 *   slot 99 of 0x141c348f0 vtable_141c348f0 [code]
 *   slot 99 of 0x141c34d00 vtable_141c34d00 [code]
 *   slot 99 of 0x141c35118 vtable_141c35118 [code]
 *   slot 99 of 0x141c35520 vtable_141c35520 [code]
 *   slot 99 of 0x141c35928 vtable_141c35928 [code]
 *   slot 99 of 0x141c35d38 vtable_141c35d38 [code]
 *   slot 99 of 0x141c36510 vtable_141c36510 [code]
 *   slot 99 of 0x141c36918 vtable_141c36918 [code]
 *   slot 99 of 0x141c36d18 vtable_141c36d18 [code]
 *   slot 99 of 0x141c37118 vtable_141c37118 [code]
 *   slot 99 of 0x141c37518 vtable_141c37518 [code]
 *   slot 99 of 0x141c37918 vtable_141c37918 [code]
 *   slot 99 of 0x141c37d18 vtable_141c37d18 [code]
 *   slot 99 of 0x141c38118 vtable_141c38118 [code]
 * interface:
 *   signature: i32@rax sub_1405ffc70(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, xmm0}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405ffc70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ffc70_0) == 188, "");

struct s_1405ffc70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint8_t f0x90_8;
    uint8_t _pad_0x91[23];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    uint8_t _pad_0xac[108];
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[20];
    uint64_t f0x130_64; /* pointer */
    uint32_t f0x138_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ffc70_32) == 316, "");

// 0x1405ffc70 sub_1405ffc70 (269 bytes)
// likely: the result (heuristic)
int32_t sub_1405ffc70(struct s_1405ffc70_0 *a1)
{
    int32_t v1, v3, v7, v12, v13;
    uint64_t v2, v11;
    struct s_1405ffc70_32 *v4;
    uint32_t v5, v10;
    uint8_t v6;
    void *v8, *v9;

    if ((int32_t)a1->f0xb8_32 < 2) {
        return 0;
    }
    *(uint32_u *)&g_1424f9f78 = *(uint32_u *)&g_1424f9f78 + 1;
    if ((int32_t)a1->f0xb8_32 < 1) {
        return (int32_t)0 > 1;
    }
    v1 = 0;
    v2 = 0;
    v3 = 0;
    do {
        if (v1 > 1) break;
        v4 = *(ptr_u *)(v2 + a1->f0xb0_64);
        v5 = *(uint32_u *)&g_1424f9f78;
        if (v4->f0x118_32 == v5) goto continue_b13;
        v6 = v4->f0x90_8 & 1;
        v4->f0x118_32 = v5;
        if (v6 == 0) goto continue_b13;
        v7 = v4->f0x138_32;
        if (v7 < 1) goto continue_b13;
        v8 = (void *)v4->f0x130_64;
        v9 = v8 + 8;
        v10 = 0;
        v11 = 0;
        while (*(uint64_u *)v9 != (uint64_t)a1) {
            v12 = v10 + 1;
            if (v12 >= v7) goto continue_b13;
            v9 = v9 + 32;
            v10 = v12;
            v11 = v11 + 1;
        }
        if (*(float_u *)(v8 + (v11 << 5) + 16) * v4->f0xa8_f32 > 1e-5f) {
            v1 = v1 + 1;
        }
    continue_b13:
        v13 = v3 + 1;
        v2 = v2 + 8;
        v3 = v13;
    } while (v3 < (int32_t)a1->f0xb8_32);
    return v1 > 1;
}
