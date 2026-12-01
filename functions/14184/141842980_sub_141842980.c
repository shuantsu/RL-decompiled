/* sub_141842980 @ 0x141842980
 * 582 bytes, 22 blocks, 151 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418429b3 sub_1417a77e0
 *   0x1418429d6 sub_141821590
 *   0x1418429ef sub_141821590
 *   0x141842a3b (indirect)
 *   0x141842a50 (indirect)
 *   0x141842b16 sub_1409c5b10
 *   0x141842b52 sub_141821590
 *   0x141842b6b sub_141821590
 * tail calls:
 *   class_14208bc40::vf3
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * interface:
 *   signature: void sub_141842980(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141842980_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[116];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141842980_1) == 136, "");

struct s_141842980_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct class_4638 * */
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint8_t f0x5c_8;
    uint8_t _pad_0x5d[3];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141842980_2) == 104, "");

struct class_14208bc40; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_64 */

struct s_141842980_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141842980_32) == 72, "");

struct s_141842980_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141842980_33) == 72, "");

struct s_141842980_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141842980_34) == 40, "");

struct s_141842980_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141842980_35) == 72, "");

struct s_141842980_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t _pad_0x78[16];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141842980_36) == 140, "");

// 0x141842980 sub_141842980 (582 bytes)
// likely: that there is no result (heuristic)
void sub_141842980(struct class_14208bc40 *a1, struct s_141842980_1 *a2, struct s_141842980_2 *a3)
{
    uint64_t r9; // = r9 at entry
    struct s_141842980_32 *v1, *v19;
    struct s_141842980_33 *v2, *v21;
    void *v3, *v4, *v7, *v16;
    struct s_141842980_2 *v5;
    struct s_141842980_34 *v6;
    struct s_141842980_35 *v8;
    uint64_t v9, v18;
    float v10, v11, v12, v13, v14, v15;
    uint32_t v17;
    struct s_141842980_36 *v20;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    sub_1417a77e0(a1, a2->f0x80_64, __noarg, r9) /* likely */;
    a3->f0x64_32 = a2->f0x8_32;
    a3->f0x48_64 = (uint64_t)a1;
    v1 = (struct s_141842980_32 *)a1->f0x20_64;
    if (v1 != NULL && v1->f0x40_64 != 0) {
        sub_141821590((void *)v1 + 40);
    }
    v2 = (struct s_141842980_33 *)a1->f0x28_64;
    if (v2 != NULL && v2->f0x40_64 != 0) {
        sub_141821590((void *)v2 + 40);
    }
    shadow_0 = 2;
    v3 = (void *)a1 + 32;
    v4 = (void *)a2 + 36;
    v5 = a3;
    do {
        if (*(uint64_u *)v3 != 0) {
            v6 = *(ptr_u *)&g_1425578c8;
            if (v6 == NULL) {
                __trap("bp");
            }
            v7 = (void *)VCALL(&v6->f0x20_64, 6)((void *)v6 + 32) /* likely */;
            VCALL(v7, 8)(v7, *(uint64_u *)v3, a1, 8) /* likely */;
        }
        v8 = *(ptr_u *)(v3 + ((uint64_t)a2 - (uint64_t)a1) - 16);
        *(ptr_u *)v3 = v8;
        if (v8 == NULL) {
            v9 = 0;
        } else {
            v9 = v8->f0x40_64;
        }
        v10 = *(float_u *)v4;
        v11 = *(float_u *)(v4 + 4);
        v12 = *(float_u *)(v4 + 24);
        v13 = *(float_u *)(v4 + 28);
        v14 = *(float_u *)(v4 - 4);
        v15 = *(float_u *)(v4 + 20);
        v16 = v4 + ((uint64_t)a3 - (uint64_t)a2);
        *(uint32_u *)(v16 - 4) = *(uint32_u *)(v4 + 44);
        v17 = *(uint32_u *)(v4 + 48);
        local_7c = as_u32(v10);
        *(uint64_u *)(v3 + ((uint64_t)a3 - (uint64_t)a1) + 24) = v9;
        local_88 = as_u32(v14);
        local_70 = as_u32(v11);
        *(uint32_u *)v16 = v17;
        *(uint32_u *)(v16 + 4) = *(uint32_u *)(v4 + 52);
        local_84 = as_u32(v11 * v12 - v10 * v13);
        local_80 = as_u32(v15);
        local_74 = as_u32(v12);
        local_68 = as_u32(v13);
        local_78 = as_u32(v14 * v13 - v11 * v15);
        local_6c = as_u32(v10 * v15 - v14 * v12);
        sub_1409c5b10(&local_88, v5);
        v18 = shadow_0;
        shadow_0 = v18 - 1;
        v3 = v3 + 8;
        v4 = v4 + 12;
        v5 = (void *)v5 + 16;
    } while (v18 != 1);
    v19 = (struct s_141842980_32 *)a1->f0x20_64;
    v20 = (struct s_141842980_36 *)shadow_1;
    if (v19 != NULL && v19->f0x40_64 != 0) {
        sub_141821590((void *)v19 + 40);
    }
    v21 = (struct s_141842980_33 *)a1->f0x28_64;
    if (v21 != NULL && v21->f0x40_64 != 0) {
        sub_141821590((void *)v21 + 40);
    }
    a3->f0x50_32 = v20->f0x68_32;
    a3->f0x54_32 = v20->f0x6c_32;
    a3->f0x58_32 = v20->f0x70_32;
    a3->f0x5c_8 = v20->f0x74_32 != 0;
    a3->f0x60_32 = v20->f0x88_32;
    class_14208bc40__vf3(a1, 0, 0, 0) /* likely */; return;
}
