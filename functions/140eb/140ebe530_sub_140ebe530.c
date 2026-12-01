/* sub_140ebe530 @ 0x140ebe530
 * 520 bytes, 35 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ebe566 sub_1408db2a0
 *   0x140ebe572 sub_1408ddd90
 *   0x140ebe5f3 sub_14053af80
 *   0x140ebe5ff sub_14053e2c0
 *   0x140ebe63a sub_140ebe530
 *   0x140ebe6d8 sub_140412cd0
 * structure: 18 ifs, 0 switches, 3 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f66d0 g_1424f66d0 read|write 8
 *   0x1424ff820 g_1424ff820 read|write 8
 * interface:
 *   signature: void sub_140ebe530(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ebe530_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140ebe530_32 * */
    uint8_t _pad_0x58[92];
    uint64_t f0xb4_64;
    uint32_t f0xbc_32;
    uint8_t _pad_0xc0[256];
    uint32_t f0x1c0_32;
    uint8_t _pad_0x1c4[644];
    uint64_t f0x448_64; /* pointer */
    uint32_t f0x450_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebe530_1) == 1108, "");

struct s_140ebe530_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[332];
            union { uint32_t f0x14c_32; float f0x14c_f32; };
            union { uint32_t f0x150_32; float f0x150_f32; };
            union { uint32_t f0x154_32; float f0x154_f32; };
            uint32_t f0x158_32;
            uint32_t f0x15c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[336];
            uint64_t f0x150_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebe530_0) == 352, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140ebe530_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ebe530_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebe530_32) == 136, "");

struct s_140ebe530_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140ebe530_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebe530_33) == 88, "");

struct s_140ebe530_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ebe530_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebe530_34) == 136, "");

struct s_140ebe530_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebe530_35) == 28, "");

// 0x140ebe530 sub_140ebe530 (520 bytes)
// likely: that there is no result (heuristic)
void sub_140ebe530(struct s_140ebe530_0 *a1, struct s_140ebe530_1 *a2)
{
    void *v1, *v6, *v14;
    struct s_140ebe530_32 *v2;
    uint64_t v3;
    int32_t v4, v8;
    struct s_140ebe530_33 *v5;
    struct s_140ebe530_34 *v7;
    float v9, v11, v12;
    uint32_t v10, v15, v16;
    uint128_t v13;
    struct s_140ebe530_35 *v17;
    uint128_t local_58;
    uint64_t local_48;
    uint32_t local_40;
    uint8_t local_38[32];

    if (a2 == NULL) {
        return;
    }
    v1 = *(ptr_u *)&g_1424ff820;
    if (v1 == NULL) {
        *(uint64_u *)&g_1424ff820 = sub_1408db2a0(u"Engine");
        sub_1408ddd90();
        v1 = *(ptr_u *)&g_1424ff820;
    }
    if (v1 != NULL) {
        v2 = (struct s_140ebe530_32 *)a2->f0x50_64;
        if (v2 == NULL) goto L_b21;
        while (v2 != v1) {
            v2 = (struct s_140ebe530_32 *)v2->f0x80_64;
            if (v2 == NULL) goto L_b21;
        }
    }
    if ((int32_t)a2->f0x450_32 >= 1) {
        v3 = 0;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v3 + a2->f0x448_64);
            if (v5 != NULL) {
                v6 = *(ptr_u *)&g_1424f66d0;
                if (v6 == NULL) {
                    *(uint64_u *)&g_1424f66d0 = sub_14053af80(u"Engine");
                    sub_14053e2c0();
                    v6 = *(ptr_u *)&g_1424f66d0;
                    if (v6 == NULL) goto continue_b18;
                }
                v7 = (struct s_140ebe530_34 *)v5->f0x50_64;
                if (v7 == NULL) {
                    v5 = NULL;
                } else {
                    while (v7 != v6) {
                        v7 = (struct s_140ebe530_34 *)v7->f0x80_64;
                        if (v7 == NULL) {
                            v5 = NULL;
                            break;
                        }
                    }
                }
            }
        continue_b18:
            sub_140ebe530(a1, v5) /* likely */;
            v8 = v4 + 1;
            v3 = v3 + 56;
            v4 = v8;
        } while (v4 < (int32_t)a2->f0x450_32);
    }
L_b21:
    v9 = a1->f0x14c_f32;
    if (f32_unordered(v9, 0.0f) || f32_lessgreater(v9, 0.0f)) {
        v10 = 0;
    } else {
        v11 = a1->f0x150_f32;
        if (f32_unordered(v11, 0.0f) || f32_lessgreater(v11, 0.0f)) {
            v10 = 0;
        } else {
            v12 = a1->f0x154_f32;
            if (f32_unordered(v12, 0.0f) || f32_lessgreater(v12, 0.0f)) {
                v10 = 0;
            } else {
                v10 = 1;
            }
        }
    }
    v13 = *(uint128_u *)((void *)a2 + 164);
    v14 = (void *)a1 + 320;
    if (v10 == 0) {
        *(uint128_u *)v14 = v13;
        a1->f0x150_64 = a2->f0xb4_64;
        a1->f0x158_32 = a2->f0xbc_32;
        v15 = a2->f0x1c0_32;
    } else {
        v16 = a2->f0xbc_32;
        local_48 = a2->f0xb4_64;
        local_58 = v13;
        local_40 = v16;
        v17 = (struct s_140ebe530_35 *)sub_140412cd0(v14, local_38, &local_58);
        *(uint128_u *)v14 = *(uint128_u *)v17;
        a1->f0x150_64 = v17->f0x10_64;
        a1->f0x158_32 = v17->f0x18_32;
        v15 = a1->f0x15c_32 | a2->f0x1c0_32;
    }
    a1->f0x15c_32 = v15;
    return;
}
