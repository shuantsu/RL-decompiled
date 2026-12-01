/* class_141c2eb30::vf95 @ 0x1406128f0
 * name: class_141c2eb30::vf95 (vtable); C name class_141c2eb30__vf95
 * 381 bytes, 7 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140612921 sub_14094d1d0
 *   0x14061293f sub_140739fe0
 *   0x1406129cb sub_140739fe0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c2eb30 (slot 95, introduced)
 * vtable slots:
 *   slot 95 of 0x141c2eb30 vtable_141c2eb30 [code]
 * interface:
 *   signature: i64@rax class_141c2eb30__vf95(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c2eb30::vf94 at 0x14062a3de, through class_141c2eb30::vf95
 */
struct s_1406128f0_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1406128f0_1) == 12, "");

struct class_141c2eb30; /* likely: a class, its layout is in types.h */

struct s_1406128f0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1406128f0_32 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406128f0_2) == 12, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140732b90_0; /* likely: accessed elsewhere (types.h) */

struct s_1406128f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406128f0_32) == 20, "");

// 0x1406128f0 class_141c2eb30__vf95 (381 bytes)
// likely: the result (heuristic)
struct s_1406128f0_1 *class_141c2eb30__vf95(struct class_141c2eb30 *this, struct s_1406128f0_1 *a2, struct s_1406128f0_2 *a3, void *a4)
{
    struct s_140732b90_0 *v1;
    void *v2;
    struct s_1406128f0_32 *v3;
    float v4, v5, v6, v9, v12, v13, v14, v15, v16, v17, v18;
    uint32_t v7;
    uint64_t v8, v11, v19;
    int32_t v10, v20;
    uint8_t local_58[8];
    uint32_t local_50;
    uint8_t local_48[8];
    uint32_t local_40;

    v1 = (struct s_140732b90_0 *)sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0);
    v2 = (void *)this + 536;
    sub_140739fe0(v1, a2, v2, a3->f0x0_64 + 8);
    v3 = (struct s_1406128f0_32 *)a3->f0x0_64;
    v4 = a2->f0x0_f32 - v3->f0x8_f32;
    v5 = a2->f0x4_f32 - v3->f0xc_f32;
    v6 = a2->f0x8_f32 - v3->f0x10_f32;
    if ((int32_t)a3->f0x8_32 < 2) {
        v7 = 0;
        *(uint32_u *)a4 = v7;
        return a2;
    }
    v8 = 72;
    v9 = v4 * v4 + v5 * v5 + v6 * v6;
    v10 = 1;
    v7 = 0;
    do {
        v11 = v8 + a3->f0x0_64;
        *(uint64_u *)local_58 = *(uint64_u *)(v11 + 8);
        local_50 = *(uint32_u *)(v11 + 16);
        sub_140739fe0(v1, local_48, v2, local_58);
        v12 = *(float_u *)local_48;
        v13 = *(float_u *)&local_48[4];
        v14 = v12 - *(float_u *)local_58;
        v15 = as_f32(local_40);
        v16 = v13 - *(float_u *)&local_58[4];
        v17 = v15 - as_f32(local_50);
        v18 = v16 * v16 + v14 * v14 + v17 * v17;
        if (v9 > v18) {
            v19 = ((uint64_t)as_u32(v13) << 32) | as_u32(v12);
            a2->f0x0_64 = v19;
            a2->f0x8_f32 = v15;
            *(uint64_u *)local_48 = v19;
            v9 = v18;
            v7 = v10;
        }
        v20 = v10 + 1;
        v8 = v8 + 72;
        v10 = v20;
    } while (v10 < (int32_t)a3->f0x8_32);
    *(uint32_u *)a4 = v7;
    return a2;
}
