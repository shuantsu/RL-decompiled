/* class_141c20438::vf211 @ 0x140805460
 * name: class_141c20438::vf211 (vtable); C name class_141c20438__vf211
 * 391 bytes, 17 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408054c2 sub_140539f40
 *   0x1408054ce sub_14053d900
 *   0x140805523 (indirect)
 * structure: 10 ifs, 0 switches, 1 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f66e0 g_1424f66e0 read|write 8
 * class: class_141c20438 (slot 211, introduced; also inherited by 11 classes)
 * vtable slots:
 *   slot 211 of 0x141c20438 vtable_141c20438 [code]
 *   slot 211 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 211 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 211 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 *   slot 211 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 211 of 0x141eda310 vtable_141eda310 [code]
 *   slot 211 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 211 of 0x141edb440 vtable_141edb440 [code]
 *   slot 211 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 211 of 0x141edc570 vtable_141edc570 [code]
 *   slot 211 of 0x141edce08 vtable_141edce08 [code]
 *   slot 211 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: i64@rax class_141c20438__vf211(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140805460_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140805460_3) == 12, "");

struct s_140805460_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[244];
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[264];
    uint64_t f0x208_64; /* struct s_140805460_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140805460_2) == 528, "");

struct s_140805460_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140805460_1) == 12, "");

struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0x440_64 */

struct s_140805460_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    union { uint32_t f0x258_32; float f0x258_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140805460_32) == 604, "");

struct s_140805460_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140805460_34 * */
    uint8_t _pad_0x58[512];
    union { uint32_t f0x258_32; float f0x258_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140805460_33) == 604, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140805460_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140805460_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140805460_34) == 136, "");

// 0x140805460 class_141c20438__vf211 (391 bytes)
// likely: the result (heuristic)
struct s_140805460_1 *class_141c20438__vf211(struct class_141c20438 *this, struct s_140805460_1 *a2, struct s_140805460_2 *a3, struct s_140805460_3 *a4)
{
    struct s_140805460_32 *v1;
    struct s_140805460_33 *v2;
    float v3, v7;
    void *v4;
    struct s_140805460_34 *v5;
    uint128_t v6;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint8_t local_20;

    if (a3 != NULL) {
        v1 = (struct s_140805460_32 *)this->f0x440_64;
        if (v1 != NULL) {
            v2 = (struct s_140805460_33 *)a3->f0x208_64;
            v3 = v1->f0x258_f32;
            if (v2 != NULL) {
                v4 = *(ptr_u *)&g_1424f66e0;
                if (v4 == NULL) {
                    *(uint64_u *)&g_1424f66e0 = sub_140539f40(u"Engine");
                    sub_14053d900();
                    v4 = *(ptr_u *)&g_1424f66e0;
                    if (v4 == NULL) goto L_1408055a0;
                }
                v5 = (struct s_140805460_34 *)v2->f0x50_64;
                if (v5 == NULL) goto L_b9;
                while (v5 != v4) {
                    v5 = (struct s_140805460_34 *)v5->f0x80_64;
                    if (v5 == NULL) goto L_b9;
                }
            L_1408055a0:
                v6 = (uint128_t)as_u32(v2->f0x258_f32 - v3);
                a2->f0x0_32 = 0x80000000;
                a2->f0x4_32 = 0x80000000;
                v7 = as_f32((uint32_t)(v6 ^ u128(0x8000000080000000, 0x8000000080000000)));
                a2->f0x8_32 = as_u32(v7);
                return a2;
            }
        L_b9:
            if ((a3->f0xfc_32 & 0x4000000) != 0) {
                VCALL(a3, 79)(a3, &local_38, 0) /* likely */;
                if (local_20 != 0) {
                    a2->f0x0_f32 = (as_f32(local_38) + as_f32(local_2c)) * 0.5f - a4->f0x0_f32;
                    a2->f0x4_f32 = (as_f32(local_34) + as_f32(local_28)) * 0.5f - a4->f0x4_f32;
                    v7 = as_f32(local_30) + v3 - a4->f0x8_f32;
                    a2->f0x8_32 = as_u32(v7);
                    return a2;
                }
            }
            a2->f0x0_64 = 0;
            a2->f0x8_32 = 0;
            return a2;
        }
    }
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 0;
    return a2;
}
