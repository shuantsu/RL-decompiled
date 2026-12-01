/* sub_1410293b0 @ 0x1410293b0
 * 112 bytes, 9 blocks, 31 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1410292e0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1dba0 slot 17, class_141f1f458 slot 17, class_141f21c18 slot 17
 * vtable slots:
 *   slot 17 of 0x141f1dc18 vtable_141f1dc18 [code]
 *   slot 17 of 0x141f1f4d0 vtable_141f1f4d0 [code]
 *   slot 17 of 0x141f21c88 vtable_141f21c88 [code]
 * interface:
 *   signature: void sub_1410293b0(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, xmm2}; writes {rax, xmm0}; preserves {xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410293b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint8_t f0x1f8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410293b0_1) == 505, "");

struct s_1410293b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[764];
    union { uint32_t f0x2fc_32; float f0x2fc_f32; };
    union { uint32_t f0x300_32; float f0x300_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410293b0_0) == 772, "");

// 0x1410293b0 sub_1410293b0 (112 bytes)
// likely: that there is no result (heuristic)
void sub_1410293b0(struct s_1410293b0_0 *a1, struct s_1410293b0_1 *a2, uint128_t a3)
{
    uint8_t v1;
    void *v2, *v3;
    float v4, v5, v6;

    v1 = a2->f0x1f8_8;
    if (v1 == 255) {
        return;
    }
    v2 = (void *)a2 + ((uint64_t)v1 + 2) * 24;
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        return;
    }
    v4 = a1->f0x300_f32;
    if (!f32_lessgreater(v4, 0.0f)) {
        sub_1410292e0((void *)a1 - 24, 0.0f + a1->f0x2fc_f32); return;
    }
    v5 = *(float_u *)(v3 + (uint64_t)(*(uint32_u *)(v2 + 8) - 2) * 12);
    if (as_f32((uint32_t)a3) >= v5 || !(v5 > 0.0f)) {
        v6 = v4;
    } else {
        v6 = as_f32((uint32_t)a3) / v5 * v4;
    }
    sub_1410292e0((void *)a1 - 24, v6 + a1->f0x2fc_f32); return;
}
