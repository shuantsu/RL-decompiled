/* sub_1408a63b0 @ 0x1408a63b0
 * 527 bytes, 16 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408a63f4 (indirect)
 *   0x1408a642a (indirect)
 *   0x1408a6460 (indirect)
 *   0x1408a6496 (indirect)
 *   0x1408a64c1 (indirect)
 *   0x1408a6549 sub_14089e300
 *   0x1408a656f sub_1406c0e40
 *   0x1408a6596 sub_1405d54c0
 *   0x1408a65a9 (indirect)
 *   0x1408a65b2 sub_1405d54c0
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_1408a63b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140434480_1 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_1408a63b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_1408a63b0_32 * */
    uint8_t _pad_0x98[104];
    uint64_t f0x100_64;
    uint32_t f0x108_32;
    union { uint32_t f0x10c_32; float f0x10c_f32; };
    union { uint32_t f0x110_32; float f0x110_f32; };
    uint32_t f0x114_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a63b0_0) == 280, "");

struct s_1408a63b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a63b0_1) == 48, "");

struct s_1408a63b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1408a63b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a63b0_32) == 88, "");

struct s_1408a63b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408a63b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a63b0_33) == 136, "");

// 0x1408a63b0 sub_1408a63b0 (527 bytes)
// likely: that there is no result (heuristic)
void sub_1408a63b0(struct s_1408a63b0_0 *a1, struct s_1408a63b0_1 *a2)
{
    uint64_t v1, v2, v4, v7, v10, v13, v16, v25;
    void *v3, *v6, *v9, *v12, *v14, *v15;
    uint32_t v5, v8, v11, v22, v23;
    float v17, v18, v19, v20, v21;
    struct s_1408a63b0_32 *v24;
    struct s_1408a63b0_33 *v26;
    uint64_t local_28;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a1->f0x100_64;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v2 = a2->f0x20_64;
    local_28 = v1;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(v2, a2, &local_28) /* likely */;
    v5 = a1->f0x108_32;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v6 = (void *)a2->f0x28_64;
    shadow_3 = v5;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    v8 = a1->f0x10c_32;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v9 = (void *)a2->f0x28_64;
    shadow_1 = v8;
    v10 = *(uint8_t *)v9;
    a2->f0x28_64 = (uint64_t)v9 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v10 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v11 = a1->f0x110_32;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v12 = (void *)a2->f0x28_64;
    shadow_0 = v11;
    v13 = *(uint8_t *)v12;
    a2->f0x28_64 = (uint64_t)v12 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v13 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
    v14 = (void *)a2->f0x28_64;
    v15 = v14 + 1;
    a2->f0x28_64 = (uint64_t)v15;
    if (*(uint8_t *)v15 == 65) {
        v16 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v14 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v16, a2, 0) /* likely */;
    }
    v17 = as_f32(shadow_0);
    a1->f0x100_64 = local_28;
    v18 = f32_max_x86(as_f32(shadow_1), 1.0f);
    a1->f0x110_f32 = v17;
    a1->f0x10c_f32 = v18;
    if (v17 > 0.0f) {
        if (v18 > v17) {
            v19 = v18;
        } else {
            v19 = f32_min_x86(v17, 3.4028235e38f);
        }
        a1->f0x110_f32 = v19;
    }
    v20 = as_f32(shadow_3);
    if (1.0f > v20) {
        v21 = 1.0f;
    } else {
        v21 = f32_min_x86(v20, 179.0f);
    }
    v22 = a1->f0x114_32;
    a1->f0x108_32 = as_u32(v21);
    a1->f0x114_32 = v22 | 1;
    sub_14089e300(a1);
    v23 = a1->f0x114_32;
    v24 = (struct s_1408a63b0_32 *)a1->f0x90_64;
    a1->f0x114_32 = ((v23 ^ v22) & 1) ^ v23;
    if (v24 == NULL) {
        sub_1405d54c0(a1);
        return;
    }
    v25 = sub_1406c0e40();
    if (v25 != 0) {
        v26 = (struct s_1408a63b0_33 *)v24->f0x50_64;
        if (v26 == NULL) {
            sub_1405d54c0(a1);
            return;
        }
        while ((uint64_t)v26 != v25) {
            v26 = (struct s_1408a63b0_33 *)v26->f0x80_64;
            if (v26 == NULL) {
                sub_1405d54c0(a1);
                return;
            }
        }
    }
    VCALL(v24, 211)(v24) /* likely */;
    sub_1405d54c0(a1);
    return;
}
