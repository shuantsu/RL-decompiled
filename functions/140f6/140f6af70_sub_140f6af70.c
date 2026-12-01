/* sub_140f6af70 @ 0x140f6af70
 * 521 bytes, 24 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f6b0d6 sub_14096daa0
 *   0x140f6b0e3 sub_140f4e320
 *   0x140f6b0ee sub_14096dc30
 *   0x140f6b0fb sub_140f4e320
 * structure: 13 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x142515720 g_142515720 read 8
 * interface:
 *   signature: void sub_140f6af70(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f6af70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64; /* struct s_140f6af70_32 * */
    uint32_t f0x158_32;
    uint8_t _pad_0x15c[4];
    uint32_t f0x160_32;
    union { uint32_t f0x164_32; float f0x164_f32; };
    uint64_t f0x168_64; /* struct s_140f6af70_37 * */
    uint64_t f0x170_64;
    union { uint32_t f0x178_32; float f0x178_f32; };
    union { uint32_t f0x17c_32; float f0x17c_f32; };
    union { uint32_t f0x180_32; float f0x180_f32; };
    uint32_t f0x184_32;
    uint32_t f0x188_32;
    uint32_t f0x18c_32;
    uint8_t _pad_0x190[24];
    uint64_t f0x1a8_64; /* struct s_140f6af70_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6af70_0) == 432, "");

struct s_140f6af70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64; /* struct s_140f6af70_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6af70_32) == 328, "");

struct s_140f6af70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6af70_33) == 104, "");

struct s_140f6af70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64; /* struct s_140f6af70_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6af70_34) == 280, "");

struct s_140f6af70_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140f6af70_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6af70_35) == 104, "");

struct s_140f6af70_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_140f6af70_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6af70_36) == 152, "");

struct s_140f6af70_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6af70_37) == 252, "");

struct s_14096dc30_0; /* likely: accessed elsewhere (types.h) */

struct s_140f6af70_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f6af70_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6af70_38) == 88, "");

struct s_140f6af70_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f6af70_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6af70_39) == 136, "");

struct s_140f6af70_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_140f6af70_41 * */
    uint8_t _pad_0x60[392];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6af70_40) == 492, "");

struct s_140f6af70_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    union { uint32_t f0x1d8_32; float f0x1d8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6af70_41) == 476, "");

// 0x140f6af70 sub_140f6af70 (521 bytes)
// likely: that there is no result (heuristic)
void sub_140f6af70(struct s_140f6af70_0 *a1)
{
    uint32_t v1, v2, v12, v13, v14, v15;
    struct s_140f6af70_32 *v3;
    struct s_140f6af70_33 *v4;
    uint64_t v5, v18;
    struct s_140f6af70_34 *v6;
    struct s_140f6af70_35 *v7;
    struct s_140f6af70_36 *v8;
    struct s_140f6af70_37 *v9;
    float v10, v11;
    struct s_14096dc30_0 *v16;
    struct s_140f6af70_38 *v17;
    struct s_140f6af70_39 *v19;
    struct s_140f6af70_40 *v20;

    v1 = a1->f0x164_32;
    v2 = a1->f0x160_32;
    *(uint128_u *)&a1->f0x160_32 = 0;
    *(uint128_u *)&a1->f0x170_64 = 0;
    *(uint128_u *)&a1->f0x180_32 = 0;
    *(uint128_u *)((void *)a1 + 400) = 0;
    *(uint128_u *)((void *)a1 + 416) = 0;
    a1->f0x164_32 = v1;
    v3 = (struct s_140f6af70_32 *)a1->f0x150_64;
    if (v3 != NULL) {
        v4 = (struct s_140f6af70_33 *)v3->f0x140_64;
        if (v4 != NULL) {
            v5 = (int64_t)(int32_t)a1->f0x158_32 * 240 + v4->f0x60_64;
            v6 = *(ptr_u *)(v5 + 72);
            if (v6 != NULL) {
                v7 = (struct s_140f6af70_35 *)v6->f0x110_64;
                if (v7 != NULL) {
                    v8 = (struct s_140f6af70_36 *)v7->f0x60_64;
                    if (v8 != NULL) {
                        v9 = (struct s_140f6af70_37 *)v8->f0x90_64;
                        a1->f0x168_64 = (uint64_t)v9;
                        a1->f0x170_64 = v7->f0x60_64;
                        v10 = *(float_u *)(v5 + 24);
                        v11 = *(float_u *)(v5 + 20) * 50.0f;
                        a1->f0x178_f32 = *(float_u *)(v5 + 16) * 50.0f;
                        a1->f0x17c_f32 = v11;
                        a1->f0x180_f32 = v10 * 50.0f;
                        v12 = *(uint32_u *)(v5 + 4);
                        v13 = *(uint32_u *)(v5 + 8);
                        a1->f0x184_32 = *(uint32_u *)v5;
                        a1->f0x188_32 = v12;
                        a1->f0x18c_32 = v13;
                        v14 = a1->f0x160_32 | 1;
                        a1->f0x160_32 = v14;
                        if (v9 == NULL || (v9->f0xf8_32 & 0x100) != 0) {
                            v15 = 2;
                        } else {
                            v15 = 0;
                        }
                        a1->f0x160_32 = (v14 & 0xfffffffd) | v15;
                        v16 = (struct s_14096dc30_0 *)sub_14096daa0(v7);
                        if (v16 != NULL) {
                            v17 = (struct s_140f6af70_38 *)sub_14096dc30(v16, sub_140f4e320());
                            if (v17 != NULL) {
                                v18 = sub_140f4e320();
                                if (v18 == 0) goto L_b17;
                                v19 = (struct s_140f6af70_39 *)v17->f0x50_64;
                                while (v19 != NULL) {
                                    if ((uint64_t)v19 == v18) goto L_b17;
                                    v19 = (struct s_140f6af70_39 *)v19->f0x80_64;
                                }
                            }
                            v17 = NULL;
                        L_b17:
                            a1->f0x1a8_64 = (uint64_t)v17;
                        }
                    }
                }
            }
        }
    }
    if ((v2 & 1) != (a1->f0x160_32 & 1)) {
        v20 = *(ptr_u *)&g_142515720;
        a1->f0x164_f32 = 1.0f / *(float_u *)(v20->f0x58_64 + 472) * as_f32((uint32_t)v_sitof32x4((uint128_t)v20->f0x1e8_32));
    }
    return;
}
