/* sub_140f26b90 @ 0x140f26b90
 * 686 bytes, 18 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f26bc8 (indirect)
 *   0x140f26be4 (indirect)
 *   0x140f26c0e sub_14036f8c0
 *   0x140f26c7a sub_140e39a20
 *   0x140f26c86 sub_140e42340
 *   0x140f26c9f sub_1403ada40
 *   0x140f26cd3 sub_1403b9410
 *   0x140f26d0d sub_1406569d0
 *   0x140f26d19 sub_14065a9d0
 *   0x140f26d32 sub_1403ada40
 *   0x140f26d69 sub_1403b9410
 *   0x140f26d82 sub_1408669f0
 *   0x140f26db8 sub_1403a9c70
 *   0x140f26dce (indirect)
 *   0x140f26e12 sub_140f7ca60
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
 *   signature: void sub_140f26b90(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f26b90_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f26b90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* struct s_140f26b90_32 * */
    uint8_t _pad_0xe0[744];
    uint64_t f0x3c8_64;
    uint64_t f0x3d0_64;
    uint8_t _pad_0x3d8[40];
    uint64_t f0x400_64; /* struct s_140f26b90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f26b90_0) == 1032, "");

struct s_140f26b90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f26b90_32) == 8, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140f26b90_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[172];
    uint32_t f0xb4_32;
    uint8_t f0xb8_8;
    uint8_t _pad_0xb9[15];
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[32];
    uint64_t f0xf0_64; /* struct s_140f26b90_34 * */
    uint8_t _pad_0xf8[88];
    uint64_t f0x150_64;
    union { uint32_t f0x158_32; float f0x158_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f26b90_33) == 348, "");

struct s_140f26b90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    union { uint32_t f0x80_32; float f0x80_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f26b90_34) == 132, "");

// 0x140f26b90 sub_140f26b90 (686 bytes)
// likely: that there is no result (heuristic)
void sub_140f26b90(struct s_140f26b90_0 *a1, uint128_t a2)
{
    struct s_140f26b90_32 *v1, *v5;
    void *v2;
    float v3;
    struct s_1403b9410_0 *v4;
    struct s_140f26b90_33 *v6, *v8, *v10;
    struct s_1403b9410_0 *v7;
    uint64_t v9, v11, v12;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if (a1->f0x3c8_64 == 0 && a1->f0x3d0_64 == 0) {
        return;
    }
    v1 = (struct s_140f26b90_32 *)a1->f0xd8_64;
    v2 = (void *)VCALL(v1, 186)(v1) /* likely */;
    if (v2 == NULL) {
        return;
    }
    if ((uint32_t)VCALL(v2, 212)(v2) /* likely */ == 0) {
        return;
    }
    *(uint32_u *)shadow_0 = 0x3f800000;
    v3 = as_f32((uint32_t)sub_14036f8c0((void *)a1 + 984, a2, shadow_0, 0));
    if (!(v3 > 0.0f)) {
        return;
    }
    if (a1->f0x400_64 == 0) {
        v4 = *(ptr_u *)&g_142512848;
        v5 = (struct s_140f26b90_32 *)a1->f0xd8_64;
        *(uint64_u *)shadow_0 = 0;
        if (v4 == NULL) {
            *(uint64_u *)&g_142512848 = sub_140e39a20(u"ProjectX");
            sub_140e42340();
            v4 = *(ptr_u *)&g_142512848;
        }
        if ((uint64_t)v5 == 0xffffffffffffffff) {
            v5 = (struct s_140f26b90_32 *)sub_1403ada40();
        }
        v6 = (struct s_140f26b90_33 *)sub_1403b9410(v4, v5, *(uint64_u *)shadow_0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
        a1->f0x400_64 = (uint64_t)v6;
        *(uint64_u *)shadow_0 = 0;
        v6->f0xb4_32 = v6->f0xb4_32 | 2;
        *(uint8_t *)(a1->f0x400_64 + 184) = 1;
        v7 = *(ptr_u *)&g_1424fb5c8;
        v8 = (struct s_140f26b90_33 *)a1->f0x400_64;
        if (v7 == NULL) {
            *(uint64_u *)&g_1424fb5c8 = sub_1406569d0(u"Engine");
            sub_14065a9d0();
            v7 = *(ptr_u *)&g_1424fb5c8;
        }
        if ((uint64_t)v8 == 0xffffffffffffffff) {
            v8 = (struct s_140f26b90_33 *)sub_1403ada40();
        }
        v9 = sub_1403b9410(v7, v8, *(uint64_u *)shadow_0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
        *(uint64_u *)(a1->f0x400_64 + 240) = v9;
        sub_1408669f0(a1->f0xd8_64, a1->f0x400_64);
    }
    v10 = (struct s_140f26b90_33 *)a1->f0x400_64;
    v11 = *(uint64_u *)&g_142512900;
    *(uint32_u *)shadow_0 = 0;
    v12 = *(uint64_u *)(v10->f0x0_64 + 536);
    ((fn_t)v12)(v10, sub_1403a9c70(v10, v11, 0), shadow_0, 0) /* likely */;
    *(uint64_u *)(a1->f0x400_64 + 200) = a1->f0x3c8_64;
    *(uint64_u *)(a1->f0x400_64 + 336) = a1->f0x3d0_64;
    *(float_u *)(*(uint64_u *)(a1->f0x400_64 + 240) + 128) = v3;
    *(float_u *)(a1->f0x400_64 + 344) = v3;
    sub_140f7ca60(a1->f0x400_64);
    return;
}
