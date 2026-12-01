/* sub_140ed8a50 @ 0x140ed8a50
 * 605 bytes, 11 blocks, 129 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ed8a90 atexit
 *   0x140ed8ab1 sub_140ed8540
 *   0x140ed8b2e sub_140f7c990
 *   0x140ed8b36 sub_140ee3da0
 *   0x140ed8b64 sub_14058fdf0
 *   0x140ed8b70 sub_140593c30
 *   0x140ed8b7c sub_1403ada40
 *   0x140ed8baa sub_1403b9410
 *   0x140ed8bf2 sub_140591aa0
 *   0x140ed8c16 sub_14058f990
 *   0x140ed8c22 sub_140593970
 *   0x140ed8c2e sub_1403ada40
 *   0x140ed8c5c sub_1403b9410
 *   0x140ed8c6a sub_140592250
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424f7a50 g_1424f7a50 read|write 8
 *   0x1424f7aa0 g_1424f7aa0 read|write 8
 *   0x1425178c0 g_1425178c0 write|addr 8
 *   0x1425178c8 g_1425178c8 write 8
 *   0x1425178d0 g_1425178d0 read|write 4
 * interface:
 *   signature: void sub_140ed8a50(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ed8a50_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140ed8a50_34 * */
    uint64_t f0x8_64; /* struct s_140ed8a50_32 * */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* struct s_140ed8a50_33 * */
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed8a50_1) == 44, "");

struct s_140ed8a50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_140ed8540_0 * */
    uint8_t _pad_0x78[12];
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed8a50_32) == 160, "");

struct s_140f7c990_2; /* likely: accessed elsewhere (types.h) */

struct s_140ed8540_0; /* likely: accessed elsewhere (types.h) */

struct s_140ed8a50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint8_t _pad_0x88[24];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed8a50_33) == 168, "");

struct s_140ed8a50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140ed8a50_36 * */
    uint64_t f0x68_64; /* struct s_140ed8a50_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed8a50_34) == 112, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_140ed8a50_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint32_t f0x150_32;
    uint8_t _pad_0x154[16];
    uint64_t f0x164_64;
    uint32_t f0x16c_32;
    uint32_t f0x170_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed8a50_35) == 372, "");

struct s_140ed8a50_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[126];
    uint8_t f0xe2_8;
    uint8_t _pad_0xe3[1];
    uint8_t f0xe4_8;
    uint8_t _pad_0xe5[3];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed8a50_36) == 236, "");

// 0x140ed8a50 sub_140ed8a50 (605 bytes)
// likely: that there is no result (heuristic)
void sub_140ed8a50(uint64_t a1, struct s_140ed8a50_1 *a2)
{
    uint32_t v1, v13;
    void *v2;
    struct s_140ed8a50_32 *v3;
    struct s_140f7c990_2 *v4;
    struct s_140ed8a50_33 *v5;
    struct s_140ed8a50_34 *v6;
    struct s_1403b9410_0 *v7;
    struct s_1403b9410_1 *v8;
    struct s_140ed8a50_35 *v9;
    struct s_1403b9410_0 *v10;
    struct s_1403b9410_1 *v11;
    struct s_140ed8a50_36 *v12;

    v1 = *(uint32_u *)&g_1425178d0;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1425178d0 = v1 | 1;
        *(uint64_u *)&g_1425178c0 = 0;
        *(uint64_u *)&g_1425178c8 = 0;
        atexit(sub_141a49ab0);
    }
    v2 = (void *)a2->f0x10_64;
    v3 = (struct s_140ed8a50_32 *)a2->f0x8_64;
    if (v2 != NULL) {
        v4 = v2 + 120;
    } else {
        v4 = (struct s_140f7c990_2 *)&g_1425178c0;
    }
    v5 = (struct s_140ed8a50_33 *)sub_140ed8540(v3->f0x70_64);
    v5->f0x7c_32 = v5->f0x7c_32 + v3->f0x90_32;
    v5->f0x80_32 = v5->f0x80_32 + v3->f0x94_32;
    v5->f0x84_32 = v5->f0x84_32 + v3->f0x98_32;
    v5->f0x70_f32 = v3->f0x84_f32 + v5->f0x70_f32;
    v5->f0x74_f32 = v3->f0x88_f32 + v5->f0x74_f32;
    v5->f0x78_f32 = v3->f0x8c_f32 + v5->f0x78_f32;
    v5->f0xa0_32 = v3->f0x9c_32;
    v5->f0xa4_32 = a2->f0x28_32;
    sub_140f7c990(v3, v5, v4);
    sub_140ee3da0(v5);
    v6 = (struct s_140ed8a50_34 *)a2->f0x0_64;
    a2->f0x18_64 = (uint64_t)v5;
    if (v6->f0x68_64 != 0) {
        return;
    }
    v7 = *(ptr_u *)&g_1424f7aa0;
    if (v7 == NULL) {
        *(uint64_u *)&g_1424f7aa0 = sub_14058fdf0(u"Engine");
        sub_140593c30();
        v7 = *(ptr_u *)&g_1424f7aa0;
    }
    v8 = (struct s_1403b9410_1 *)sub_1403ada40();
    v9 = (struct s_140ed8a50_35 *)sub_1403b9410(v7, v8, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    v9->f0x164_64 = 0x3f800000;
    v9->f0x16c_32 = 0x3f800000;
    v9->f0x170_32 = 0x3f800000;
    v9->f0x150_32 = v9->f0x150_32 | 5;
    sub_140591aa0(v9, a2->f0x20_32, a2->f0x24_32, 2, 0, 0);
    *(ptr_u *)(a2->f0x0_64 + 104) = v9;
    v10 = *(ptr_u *)&g_1424f7a50;
    if (v10 == NULL) {
        *(uint64_u *)&g_1424f7a50 = sub_14058f990(u"Engine");
        sub_140593970();
        v10 = *(ptr_u *)&g_1424f7a50;
    }
    v11 = (struct s_1403b9410_1 *)sub_1403ada40();
    v12 = (struct s_140ed8a50_36 *)sub_1403b9410(v10, v11, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    sub_140592250(v12, v9);
    v13 = v12->f0x60_32 & 0xfffffffe;
    v12->f0xe2_8 = 16;
    v12->f0xe4_8 = 12;
    v12->f0x60_32 = v13 | 0x198;
    v12->f0xe8_32 = 0;
    *(ptr_u *)(a2->f0x0_64 + 96) = v12;
    return;
}
