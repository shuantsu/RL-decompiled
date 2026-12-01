/* sub_140641870 @ 0x140641870
 * 613 bytes, 35 blocks, 142 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406418c1 (indirect)
 *   0x1406418f0 rand (import)
 *   0x140641987 sub_1406447b0
 *   0x1406419fd (indirect)
 *   0x140641a48 sub_14070def0
 *   0x140641a54 sub_140713a20
 * structure: 17 ifs, 0 switches, 3 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423e7920 g_1423e7920 read 8
 *   0x1423e7928 g_1423e7928 read 4
 *   0x1423e7980 g_1423e7980 read 8
 *   0x1423e7988 g_1423e7988 read 4
 *   0x1424fd920 g_1424fd920 read|write 8
 * interface:
 *   signature: void sub_140641870(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48, i32 a9@stack+0x50)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 44 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140641870_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140641870_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140641870_34 * */
    uint8_t _pad_0x68[8];
    union { uint32_t f0x70_32; float f0x70_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140641870_1) == 116, "");

struct s_140641870_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140641870_33 * */
    uint8_t _pad_0x58[56];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint64_t f0x9c_64;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140641870_2) == 168, "");

struct s_140641870_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140641870_1 * */
    uint64_t f0x68_64; /* struct s_140641870_32 * */
    union { uint32_t f0x70_32; float f0x70_f32; };
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[8];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint64_t f0xa0_64; /* struct s_140641870_35 * */
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140641870_0) == 184, "");

struct s_140641870_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[8];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140641870_32) == 124, "");

struct s_140641870_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140641870_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140641870_33) == 136, "");

struct s_140641870_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140641870_34) == 112, "");

struct s_140641870_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140641870_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140641870_35) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140641870_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140641870_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140641870_36) == 136, "");

// 0x140641870 sub_140641870 (613 bytes)
// likely: that there is no result (heuristic)
void sub_140641870(struct s_140641870_0 *a1, struct s_140641870_1 *a2, struct s_140641870_2 *a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10)
{
    float v1, v4, v8, v11;
    uint32_t v2, v3, v5, v6, v10;
    struct s_140641870_32 *v7, *v14, *v20, *v22;
    uint64_t v9, v12, v15;
    struct s_140641870_33 *v13;
    int32_t v16, v21;
    struct s_140641870_35 *v17;
    void *v18;
    struct s_140641870_36 *v19;

    v1 = as_f32(a10);
    v2 = a5;
    v3 = a8;
    v4 = as_f32(a7);
    v5 = a6;
    v6 = a9;
    if (a2 == NULL) {
        return;
    }
    if (a2->f0x60_64 == 0) {
        return;
    }
    v7 = (struct s_140641870_32 *)a1->f0x68_64;
    if (v7->f0x60_64 != 0) {
        VCALL(v7, 83)(v7, 1) /* likely */;
    }
    a1->f0x74_32 = a1->f0x74_32 | 2;
    a1->f0xa0_64 = 0;
    a1->f0xa8_64 = 0;
    a1->f0xb0_64 = 0;
    if (v6 == 0) {
        v8 = 0.0f;
    } else {
        v9 = rand() /* likely */;
        v8 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v9)) / 32767.0f * a2->f0x70_f32;
    }
    v10 = (a1->f0x74_32 & 0xffffffed) | 8;
    a1->f0x70_f32 = v8;
    a1->f0x8c_32 = v2;
    a1->f0x80_64 = 0;
    a1->f0x60_64 = (uint64_t)a2;
    a1->f0x74_32 = ((v10 ^ v3) & 1) ^ v10;
    a1->f0x88_32 = as_u32(a4);
    a1->f0x78_32 = v5;
    a1->f0x7c_f32 = v4;
    if (!(v1 > 0.0f)) {
        v11 = 0.0f;
    } else {
        v11 = v1 - v4;
    }
    a1->f0x98_32 = as_u32(v11);
    v12 = sub_1406447b0();
    if (v12 != 0) {
        v13 = (struct s_140641870_33 *)a3->f0x50_64;
        if (v13 == NULL) goto L_b17;
        while ((uint64_t)v13 != v12) {
            v13 = (struct s_140641870_33 *)v13->f0x80_64;
            if (v13 == NULL) goto L_b17;
        }
    }
    a3->f0x90_64 = *(uint64_u *)&g_1423e7980;
    a3->f0x98_32 = *(uint32_u *)&g_1423e7988;
    a3->f0x9c_64 = *(uint64_u *)&g_1423e7920;
    a3->f0xa4_32 = *(uint32_u *)&g_1423e7928;
L_b17:
    v14 = (struct s_140641870_32 *)a1->f0x68_64;
    VCALL(v14, 82)(v14, *(uint64_u *)(a1->f0x60_64 + 96), a3) /* likely */;
    if (*(int32_u *)(a1->f0x68_64 + 120) < 1) {
        return;
    }
    v15 = 0;
    v16 = 0;
    for (;;) {
        v17 = *(ptr_u *)(v15 + *(uint64_u *)(*(uint64_u *)(a1->f0x60_64 + 96) + 104));
        if (v17 == NULL) goto continue_b26;
        v18 = *(ptr_u *)&g_1424fd920;
        if (v18 == NULL) {
            *(uint64_u *)&g_1424fd920 = sub_14070def0(u"Engine");
            sub_140713a20();
            v18 = *(ptr_u *)&g_1424fd920;
            if (v18 == NULL) goto L_b28;
        }
        v19 = (struct s_140641870_36 *)v17->f0x50_64;
        if (v19 == NULL) goto continue_b26;
        do {
            if (v19 == v18) goto L_b28;
            v19 = (struct s_140641870_36 *)v19->f0x80_64;
        } while (v19 != NULL);
    continue_b26:
        v20 = (struct s_140641870_32 *)a1->f0x68_64;
        v21 = v16 + 1;
        a1->f0xa0_64 = 0;
        if (v21 >= (int32_t)v20->f0x78_32) break;
        v15 = v15 + 8;
        v16 = v21;
    }
    return;
L_b28:
    v22 = (struct s_140641870_32 *)a1->f0x68_64;
    a1->f0xa0_64 = (uint64_t)v17;
    a1->f0xa8_64 = *(uint64_u *)(v22->f0x70_64 + ((int64_t)v16 << 3));
    return;
}
