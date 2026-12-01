/* sub_140f268e0 @ 0x140f268e0
 * 680 bytes, 20 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f26914 (indirect)
 *   0x140f26930 (indirect)
 *   0x140f26961 sub_14036f8c0
 *   0x140f269c8 sub_140e39a20
 *   0x140f269d4 sub_140e42340
 *   0x140f269ed sub_1403ada40
 *   0x140f26a21 sub_1403b9410
 *   0x140f26a5b sub_1406569d0
 *   0x140f26a67 sub_14065a9d0
 *   0x140f26a80 sub_1403ada40
 *   0x140f26ab7 sub_1403b9410
 *   0x140f26ad0 sub_1408669f0
 *   0x140f26b06 sub_1403a9c70
 *   0x140f26b1c (indirect)
 *   0x140f26b60 sub_140f7ca60
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141e5ebb0 u"ProjectX"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424fb5c8 g_1424fb5c8 read|write 8
 *   0x142512848 g_142512848 read|write 8
 *   0x142512900 g_142512900 read 8
 * interface:
 *   signature: void sub_140f268e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f0d1f0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140f268e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_140f268e0_32 * */
    uint8_t _pad_0x98[80];
    uint64_t f0xe8_64;
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[56];
    uint64_t f0x130_64; /* struct s_140f268e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f268e0_0) == 312, "");

struct s_140f268e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f268e0_1) == 72, "");

struct s_140f268e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f268e0_32) == 8, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140f268e0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[172];
    uint32_t f0xb4_32;
    uint8_t f0xb8_8;
    uint8_t _pad_0xb9[15];
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[32];
    uint64_t f0xf0_64; /* struct s_140f268e0_34 * */
    uint8_t _pad_0xf8[88];
    uint64_t f0x150_64;
    union { uint32_t f0x158_32; float f0x158_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f268e0_33) == 348, "");

struct s_140f268e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    union { uint32_t f0x80_32; float f0x80_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f268e0_34) == 132, "");

// 0x140f268e0 sub_140f268e0 (680 bytes)
// likely: that there is no result (heuristic)
void sub_140f268e0(struct s_140f268e0_0 *a1, struct s_140f268e0_1 *a2)
{
    struct s_140f268e0_32 *v1, *v6;
    void *v2;
    uint32_t v3;
    float v4;
    struct s_1403b9410_0 *v5;
    struct s_140f268e0_33 *v7, *v9, *v11;
    struct s_1403b9410_0 *v8;
    uint64_t v10, v12, v13;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if (a1->f0xe8_64 == 0 && a1->f0xf0_64 == 0) {
        return;
    }
    v1 = (struct s_140f268e0_32 *)a1->f0x90_64;
    v2 = (void *)VCALL(v1, 186)(v1) /* likely */;
    if (v2 == NULL) {
        return;
    }
    if ((uint32_t)VCALL(v2, 212)(v2) /* likely */ == 0) {
        return;
    }
    v3 = a2->f0x44_32;
    *(uint32_u *)shadow_0 = 0x3f800000;
    v4 = as_f32((uint32_t)sub_14036f8c0((void *)a1 + 248, v3, shadow_0, 0));
    if (!(v4 > 0.0f)) {
        return;
    }
    if (a1->f0x130_64 == 0) {
        v5 = *(ptr_u *)&g_142512848;
        v6 = (struct s_140f268e0_32 *)a1->f0x90_64;
        *(uint64_u *)shadow_0 = 0;
        if (v5 == NULL) {
            *(uint64_u *)&g_142512848 = sub_140e39a20(u"ProjectX");
            sub_140e42340();
            v5 = *(ptr_u *)&g_142512848;
        }
        if ((uint64_t)v6 == 0xffffffffffffffff) {
            v6 = (struct s_140f268e0_32 *)sub_1403ada40();
        }
        v7 = (struct s_140f268e0_33 *)sub_1403b9410(v5, v6, *(uint64_u *)shadow_0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
        a1->f0x130_64 = (uint64_t)v7;
        *(uint64_u *)shadow_0 = 0;
        v7->f0xb4_32 = v7->f0xb4_32 | 2;
        *(uint8_t *)(a1->f0x130_64 + 184) = 1;
        v8 = *(ptr_u *)&g_1424fb5c8;
        v9 = (struct s_140f268e0_33 *)a1->f0x130_64;
        if (v8 == NULL) {
            *(uint64_u *)&g_1424fb5c8 = sub_1406569d0(u"Engine");
            sub_14065a9d0();
            v8 = *(ptr_u *)&g_1424fb5c8;
        }
        if ((uint64_t)v9 == 0xffffffffffffffff) {
            v9 = (struct s_140f268e0_33 *)sub_1403ada40();
        }
        v10 = sub_1403b9410(v8, v9, *(uint64_u *)shadow_0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
        *(uint64_u *)(a1->f0x130_64 + 240) = v10;
        sub_1408669f0(a1->f0x90_64, a1->f0x130_64);
    }
    v11 = (struct s_140f268e0_33 *)a1->f0x130_64;
    v12 = *(uint64_u *)&g_142512900;
    *(uint32_u *)shadow_0 = 0;
    v13 = *(uint64_u *)(v11->f0x0_64 + 536);
    ((fn_t)v13)(v11, sub_1403a9c70(v11, v12, 0), shadow_0, 0) /* likely */;
    *(uint64_u *)(a1->f0x130_64 + 200) = a1->f0xe8_64;
    *(uint64_u *)(a1->f0x130_64 + 336) = a1->f0xf0_64;
    *(float_u *)(*(uint64_u *)(a1->f0x130_64 + 240) + 128) = v4;
    *(float_u *)(a1->f0x130_64 + 344) = v4;
    sub_140f7ca60(a1->f0x130_64);
    return;
}
