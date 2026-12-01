/* class_14207d4d0::vf86 @ 0x14185ef40
 * name: class_14207d4d0::vf86 (vtable); C name class_14207d4d0__vf86
 * 396 bytes, 15 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14185ef70 sub_14185e820
 *   0x14185f0ab (indirect)
 * structure: 8 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255acd0 g_14255acd0 read 4
 * class: class_14207d4d0 (slot 86, introduced)
 * vtable slots:
 *   slot 86 of 0x14207d4d0 vtable_14207d4d0 [code]
 * interface:
 *   signature: void class_14207d4d0__vf86(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14185ef40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185ef40_1) == 120, "");

struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x268_64, f0x270_64 */

struct s_14185ef40_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[32];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185ef40_2) == 60, "");

struct s_14185ef40_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[32];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185ef40_3) == 60, "");

struct s_14185ef40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185ef40_32) == 48, "");

struct s_14185ef40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185ef40_33) == 48, "");

// 0x14185ef40 class_14207d4d0__vf86 (396 bytes)
// likely: that there is no result (heuristic)
void class_14207d4d0__vf86(struct class_14207d4d0 *this, struct s_14185ef40_1 *a2, struct s_14185ef40_2 *a3, struct s_14185ef40_3 *a4)
{
    uint64_t v1;
    struct s_14185ef40_32 *v2;
    uint8_t v3, v5;
    struct s_14185ef40_33 *v4;
    uint32_t v6, v10, v14;
    float v7, v8, v9, v13;
    uint128_t v11, v12, v15;
    void *v16;
    uint8_t local_48[16];
    uint32_t local_38;
    uint32_t local_34;
    uint128_t local_30;
    uint128_t local_20;
    uint32_t local_10;

    v1 = sub_14185e820(a3, (void *)a2 + 44);
    v2 = (struct s_14185ef40_32 *)this->f0x268_64;
    v3 = (uint8_t)v1 == 0;
    if (v2 != NULL) {
        if (v2->f0x2c_32 == a2->f0x6c_32) {
            if (v2->f0x28_32 == a2->f0x68_32) goto L_b4;
        }
        a2->f0x68_32 = v2->f0x28_32;
        a2->f0x6c_32 = v2->f0x2c_32;
        v3 = 1;
    }
L_b4:
    v4 = (struct s_14185ef40_33 *)this->f0x270_64;
    v5 = v3;
    if (v4 != NULL) {
        if (v4->f0x2c_32 == a2->f0x74_32) {
            if (v4->f0x28_32 == a2->f0x70_32) goto L_b8;
        }
        a2->f0x70_32 = v4->f0x28_32;
        a2->f0x74_32 = v4->f0x2c_32;
        v5 = 1;
    }
L_b8:
    if (v3 == 0 && v5 == 0) {
        return;
    }
    if (a4 == NULL) {
        v6 = a3->f0x4_32;
        v7 = a3->f0xc_f32;
        v8 = a3->f0x10_f32;
        v9 = a3->f0x14_f32;
        v10 = a3->f0x38_32;
        *(uint32_u *)local_48 = a3->f0x0_32;
        *(uint32_u *)&local_48[8] = a3->f0x8_32;
        v11 = *(uint128_u *)((void *)a3 + 24);
        *(uint32_u *)&local_48[4] = v6;
        v12 = *(uint128_u *)((void *)a3 + 40);
        local_30 = v11;
        v13 = *(float_u *)&g_14255acd0;
        *(float_u *)&local_48[12] = v7 + v13;
        local_38 = as_u32(v8 + v13);
        local_34 = as_u32(v9 + v13);
    } else {
        v10 = a4->f0x38_32;
        v14 = a4->f0x14_32;
        *(uint128_u *)local_48 = *(uint128_u *)a4;
        local_38 = a4->f0x10_32;
        v15 = *(uint128_u *)((void *)a4 + 24);
        local_34 = v14;
        v12 = *(uint128_u *)((void *)a4 + 40);
        local_30 = v15;
    }
    local_10 = v10;
    v16 = (void *)(uint64_t)this->vt;
    local_20 = v12;
    ((struct class_14207d4d0_vtbl *)v16)->vf87(this, a2, local_48, a3, v3, v5) /* likely */;
    return;
}
