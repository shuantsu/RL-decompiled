/* class_141ca7270::vf81 @ 0x14082c7f0
 * name: class_141ca7270::vf81 (vtable); C name class_141ca7270__vf81
 * 367 bytes, 28 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14082c873 sub_14094d1d0
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1423b8ed8 g_1423b8ed8 read 4
 *   0x1423c179c g_1423c179c read 4
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141ca7270 (slot 81, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 81 of 0x141ca7270 vtable_141ca7270 [code]
 *   slot 81 of 0x141e67ef8 vtable_141e67ef8 [code]
 *   slot 81 of 0x141ebc6c0 vtable_141ebc6c0 [code]
 * interface:
 *   signature: void class_141ca7270__vf81(i64 a0@rcx (unused), f32 a1@xmm1)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14082c7f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64;
    uint64_t f0x760_64; /* pointer */
    uint32_t f0x768_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082c7f0_32) == 1900, "");

struct s_14082c7f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_14082c7f0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082c7f0_33) == 128, "");

struct s_14082c7f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1168];
    uint32_t f0x490_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082c7f0_34) == 1172, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14082c7f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1000];
    uint32_t f0x3e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082c7f0_35) == 1004, "");

struct s_14082c7f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* struct s_14082c7f0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082c7f0_36) == 1888, "");

struct s_14082c7f0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    union { uint32_t f0x68_32; float f0x68_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082c7f0_37) == 108, "");

struct s_14082c7f0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* struct s_14082c7f0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082c7f0_38) == 1888, "");

struct s_14082c7f0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    union { uint32_t f0x68_32; float f0x68_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082c7f0_39) == 108, "");

// 0x14082c7f0 class_141ca7270__vf81 (367 bytes)
// likely: that there is no result (heuristic)
void class_141ca7270__vf81(uint64_t a1, float a2)
{
    struct s_14082c7f0_32 *v1;
    float v2, v10, v11, v14, v15;
    uint32_t v3, v7, v8, v9, v12, v13, v16;
    struct s_14082c7f0_33 *v4;
    struct s_14082c7f0_34 *v5;
    uint64_t v6;

    v1 = *(ptr_u *)&g_1424fb810;
    if (v1->f0x758_64 == 0) {
        return;
    }
    if (!(a2 > 0.0f)) {
        v2 = 0.0f;
    } else {
        v2 = 1.0f / a2;
    }
    if ((int32_t)v1->f0x768_32 < 1) {
        v3 = 0;
    } else {
        v4 = *(ptr_u *)v1->f0x760_64;
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = (struct s_14082c7f0_34 *)v4->f0x78_64;
            if (v5 == NULL) {
                v3 = 0;
            } else {
                v3 = (v5->f0x490_32 & 0x40000) == 0;
            }
        }
    }
    v6 = sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1000;
    v7 = *(uint32_u *)v6;
    if ((v7 >> 30) & 1 || v3 != 0) {
        v8 = 0x20000000;
    } else {
        v8 = 0;
    }
    v9 = (v7 & 0xdfffffff) | v8;
    *(uint32_u *)v6 = v9;
    v10 = *(float_u *)(*(uint64_u *)(*(uint64_u *)&g_1424fb810 + 1880) + 104);
    if (!(1.0f > v10)) {
        v11 = f32_min_x86(v10, 100.0f);
    } else {
        v11 = 1.0f;
    }
    if (!(v11 > v2)) {
        v12 = 0;
    } else if (*(uint32_u *)&g_1423b8ed8 != 0) {
        v12 = 0;
    } else if (*(uint32_u *)&g_1423c179c != 0) {
        v12 = 0;
    } else if (v3 == 0) {
        v12 = 4096;
    } else {
        v12 = 0;
    }
    v13 = (v9 & 0xffffefff) | v12;
    *(uint32_u *)v6 = v13;
    v14 = *(float_u *)(*(uint64_u *)(*(uint64_u *)&g_1424fb810 + 1880) + 104) - 5.0f;
    if (1.0f > v14) {
        v15 = 1.0f;
    } else {
        v15 = f32_min_x86(v14, 100.0f);
    }
    if (!(v15 > v2) || *(uint32_u *)&g_1423b8ed8 != 0 || *(uint32_u *)&g_1423c179c != 0 || v3 != 0) {
        v16 = 0;
    } else {
        v16 = 8192;
    }
    *(uint32_u *)v6 = (v13 & 0xffffdfff) | v16;
    return;
}
