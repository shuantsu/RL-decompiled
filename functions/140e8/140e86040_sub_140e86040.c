/* sub_140e86040 @ 0x140e86040
 * 520 bytes, 10 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e86089 (indirect)
 *   0x140e860b8 (indirect)
 *   0x140e860eb (indirect)
 *   0x140e8618d sub_140828040
 *   0x140e861fe sub_140edb9e0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1423e7980 g_1423e7980 read 8
 *   0x1423e7988 g_1423e7988 read 4
 * interface:
 *   signature: void sub_140e86040(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e86040_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e86040_1) == 48, "");

struct s_140e86040_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e86040_2) == 12, "");

struct s_140e86040_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140e86040_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e86040_0) == 72, "");

struct s_140e86040_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1520];
            union { uint32_t f0x5f0_32; float f0x5f0_f32; };
            union { uint32_t f0x5f4_32; float f0x5f4_f32; };
            union { uint32_t f0x5f8_32; float f0x5f8_f32; };
            union { uint32_t f0x5fc_32; float f0x5fc_f32; };
            union { uint32_t f0x600_32; float f0x600_f32; };
            union { uint32_t f0x604_32; float f0x604_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1520];
            uint64_t f0x5f0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e86040_32) == 1544, "");

struct s_140e86040_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_140edb9e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e86040_33) == 736, "");

struct s_140edb9e0_0; /* likely: accessed elsewhere (types.h) */

struct s_140e86040_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e86040_34) == 12, "");

// 0x140e86040 sub_140e86040 (520 bytes)
// likely: that there is no result (heuristic)
void sub_140e86040(struct s_140e86040_0 *a1, struct s_140e86040_1 *a2, struct s_140e86040_2 *a3)
{
    void *v1, *v4, *v6, *v7;
    uint64_t v2, v3, v5, v8, v12;
    struct s_140e86040_32 *v9;
    float v10, v15, v16, v17, v19, v20;
    struct s_140e86040_33 *v11;
    uint32_t v13;
    struct s_140edb9e0_0 *v14;
    struct s_140e86040_34 *v18;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint64_t local_78;
    uint32_t local_70;
    uint8_t local_6c[20];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (void *)a2->f0x28_64;
    shadow_2 = 0;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &shadow_2) /* likely */;
    v4 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v6 = (void *)a2->f0x28_64;
    v7 = v6 + 1;
    a2->f0x28_64 = (uint64_t)v7;
    if (*(uint8_t *)v7 == 65) {
        v8 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v6 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v8, a2, 0) /* likely */;
    }
    v9 = (struct s_140e86040_32 *)shadow_2;
    v10 = as_f32(shadow_1);
    if (v9 != NULL) {
        v11 = (struct s_140e86040_33 *)a1->f0x40_64;
        if (v11 == NULL) {
            v12 = v9->f0x5f0_64;
            v13 = v9->f0x5f8_32;
        } else {
            v14 = (struct s_140edb9e0_0 *)v11->f0x2d8_64;
            if (v14 == NULL) {
                v12 = v9->f0x5f0_64;
                v13 = v9->f0x5f8_32;
            } else {
                v15 = v10 * v9->f0x5fc_f32 + v9->f0x5f0_f32;
                v16 = v10 * v9->f0x600_f32 + v9->f0x5f4_f32;
                v17 = v10 * v9->f0x604_f32 + v9->f0x5f8_f32;
                v18 = (struct s_140e86040_34 *)sub_140828040(v9, local_6c);
                v19 = v18->f0x8_f32 * 0.5f * v10 * v10 + v17;
                local_88 = as_u32(v18->f0x0_f32 * 0.5f * v10 * v10 + v15);
                v20 = v18->f0x4_f32 * 0.5f;
                local_80 = as_u32(v19);
                local_84 = as_u32(v20 * v10 * v10 + v16);
                sub_140edb9e0(v14, &local_78, &local_88);
                v12 = local_78;
                v13 = local_70;
            }
        }
    } else {
        v12 = *(uint64_u *)&g_1423e7980;
        v13 = *(uint32_u *)&g_1423e7988;
    }
    a3->f0x0_64 = v12;
    a3->f0x8_32 = v13;
    return;
}
