/* sub_140e87d60 @ 0x140e87d60
 * 523 bytes, 17 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e87da0 (indirect)
 *   0x140e87dcc (indirect)
 *   0x140e87df7 (indirect)
 *   0x140e87e58 sub_140afb850
 *   0x140e87e64 sub_140afdbd0
 *   0x140e87ef8 sub_140893f50
 *   0x140e87f46 (indirect)
 * structure: 9 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x142508d40 g_142508d40 read|write 8
 * interface:
 *   signature: void sub_140e87d60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e87d60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e87d60_1) == 48, "");

struct s_140e87d60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[576];
    uint64_t f0x240_64; /* pointer */
    uint32_t f0x248_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e87d60_0) == 588, "");

struct s_140e87d60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e87d60_32) == 156, "");

struct s_140e87d60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e87d60_33) == 156, "");

struct s_140e87d60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140e87d60_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e87d60_34) == 112, "");

struct s_140e87d60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e87d60_36 * */
    uint8_t _pad_0x58[56];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[68];
    uint64_t f0xe0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e87d60_35) == 232, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140e87d60_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e87d60_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e87d60_36) == 136, "");

struct s_140e87d60_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e87d60_37) == 112, "");

// 0x140e87d60 sub_140e87d60 (523 bytes)
// likely: that there is no result (heuristic)
void sub_140e87d60(struct s_140e87d60_0 *a1, struct s_140e87d60_1 *a2)
{
    void *v1, *v4, *v6, *v7, *v14, *v18, *v19;
    uint64_t v2, v3, v5, v8, v11;
    struct s_140e87d60_32 *v9;
    struct s_140e87d60_33 *v10;
    int32_t v12, v20;
    struct s_140e87d60_35 *v13;
    struct s_140e87d60_36 *v15;
    float v16, v17;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    shadow_1 = 0;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &shadow_1) /* likely */;
    v4 = (void *)a2->f0x28_64;
    shadow_0 = 0;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
    v6 = (void *)a2->f0x28_64;
    v7 = v6 + 1;
    a2->f0x28_64 = (uint64_t)v7;
    if (*(uint8_t *)v7 == 65) {
        v8 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v6 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v8, a2, 0) /* likely */;
    }
    v9 = (struct s_140e87d60_32 *)shadow_0;
    v10 = (struct s_140e87d60_33 *)shadow_1;
    if ((int32_t)a1->f0x248_32 < 1) {
        return;
    }
    v11 = 0;
    v12 = 0;
    do {
        v13 = *(ptr_u *)(*(uint64_u *)(v11 + a1->f0x240_64) + 104);
        if (v13 == NULL || v13->f0xe0_64 != (uint64_t)v9) goto continue_b15;
        v14 = *(ptr_u *)&g_142508d40;
        if (v14 == NULL) {
            *(uint64_u *)&g_142508d40 = sub_140afb850(u"Engine");
            sub_140afdbd0();
            v14 = *(ptr_u *)&g_142508d40;
            if (v14 == NULL) goto L_140e87e93;
        }
        v15 = (struct s_140e87d60_36 *)v13->f0x50_64;
        if (v15 != NULL) {
            while (v15 != v14) {
                v15 = (struct s_140e87d60_36 *)v15->f0x80_64;
                if (v15 == NULL) goto L_b14;
            }
        L_140e87e93:
            v16 = v10->f0x94_f32 - v9->f0x94_f32 + v13->f0x94_f32;
            local_58 = as_u32(v10->f0x90_f32 - v9->f0x90_f32 + v13->f0x90_f32);
            v17 = v10->f0x98_f32 - v9->f0x98_f32;
            local_54 = as_u32(v16);
            local_50 = as_u32(v17 + v13->f0x98_f32);
            sub_140893f50(v13, &local_58);
        }
    L_b14:
        v18 = (void *)a1->f0x240_64;
        shadow_3 = 0;
        local_48 = 0;
        local_40 = 0x3f800000;
        v19 = *(ptr_u *)(*(uint64_u *)(v18 + v11) + 104);
        VCALL(v19, 108)(v19, v10, &local_48, 1, 0, 0) /* likely */;
    continue_b15:
        v20 = v12 + 1;
        v11 = v11 + 8;
        v12 = v20;
    } while (v12 < (int32_t)a1->f0x248_32);
    return;
}
