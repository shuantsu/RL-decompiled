/* sub_140e9b210 @ 0x140e9b210
 * 442 bytes, 18 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e9b24f (indirect)
 *   0x140e9b27a (indirect)
 *   0x140e9b2f0 sub_1408db2a0
 *   0x140e9b2fc sub_1408ddd90
 * structure: 10 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424ff820 g_1424ff820 read|write 8
 * interface:
 *   signature: void sub_140e9b210(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e9b210_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9b210_1) == 48, "");

struct s_140e9b210_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    union { uint32_t f0xdc_32; float f0xdc_f32; };
    union { uint32_t f0xe0_32; float f0xe0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9b210_0) == 228, "");

struct s_140e9b210_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e9b210_33 * */
    uint8_t _pad_0x58[116];
    uint32_t f0xcc_32;
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
    uint32_t f0xe0_32;
    uint64_t f0xe4_64;
    uint64_t f0xec_64;
    uint32_t f0xf4_32;
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
    uint32_t f0x108_32;
    uint32_t f0x10c_32;
    uint8_t _pad_0x110[272];
    union { uint32_t f0x220_32; float f0x220_f32; };
    union { uint32_t f0x224_32; float f0x224_f32; };
    union { uint32_t f0x228_32; float f0x228_f32; };
    uint8_t _pad_0x22c[108];
    uint64_t f0x298_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9b210_32) == 672, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140e9b210_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e9b210_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9b210_33) == 136, "");

// 0x140e9b210 sub_140e9b210 (442 bytes)
// likely: that there is no result (heuristic)
void sub_140e9b210(struct s_140e9b210_0 *a1, struct s_140e9b210_1 *a2)
{
    void *v1, *v4, *v5, *v8;
    uint64_t v2, v3, v6;
    struct s_140e9b210_32 *v7;
    struct s_140e9b210_33 *v9;
    float v10, v11, v12;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    shadow_1 = 0;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &shadow_1) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = v4 + 1;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 == 65) {
        v6 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v6, a2, 0) /* likely */;
    }
    v7 = (struct s_140e9b210_32 *)shadow_1;
    v7->f0xcc_32 = 0x3f800000;
    v7->f0xd0_64 = 0x3f800000;
    v7->f0xd8_64 = 0;
    v7->f0xe0_32 = 0;
    v7->f0xe4_64 = 0x3f800000;
    v7->f0xec_64 = 0;
    v7->f0xf4_32 = 0;
    v7->f0xf8_64 = 0x3f800000;
    v7->f0x100_64 = 0;
    v7->f0x108_32 = 0;
    v7->f0x10c_32 = 0x3f800000;
    v8 = *(ptr_u *)&g_1424ff820;
    if (v8 == NULL) {
        *(uint64_u *)&g_1424ff820 = sub_1408db2a0(u"Engine");
        sub_1408ddd90();
        v8 = *(ptr_u *)&g_1424ff820;
        if (v8 == NULL) goto L_b9;
    }
    v9 = (struct s_140e9b210_33 *)v7->f0x50_64;
    if (v9 == NULL) {
        return;
    }
    while (v9 != v8) {
        v9 = (struct s_140e9b210_33 *)v9->f0x80_64;
        if (v9 == NULL) {
            return;
        }
    }
L_b9:
    if (v7->f0x298_64 == 0) {
        return;
    }
    v10 = a1->f0xd8_f32;
    if (!f32_unordered(v10, 0.0f) && !f32_lessgreater(v10, 0.0f)) {
        v11 = a1->f0xdc_f32;
        if (!f32_unordered(v11, 0.0f) && !f32_lessgreater(v11, 0.0f)) {
            v12 = a1->f0xe0_f32;
            if (!f32_unordered(v12, 0.0f) && !f32_lessgreater(v12, 0.0f)) {
                return;
            }
        }
    }
    v7->f0x220_f32 = v10 + v7->f0x220_f32;
    v7->f0x224_f32 = a1->f0xdc_f32 + v7->f0x224_f32;
    v7->f0x228_f32 = a1->f0xe0_f32 + v7->f0x228_f32;
    return;
}
