/* sub_140ab53e0 @ 0x140ab53e0
 * 659 bytes, 18 blocks, 149 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ab543e sub_140a5acf0
 *   0x140ab5485 sub_140ab5250
 *   0x140ab548d sub_140a87060
 *   0x140ab54c0 sub_1409c0660
 *   0x140ab54d7 sub_140598e20
 *   0x140ab550e sub_1409c0720
 *   0x140ab55d9 sub_1405778a0
 *   0x140ab5627 (indirect)
 *   0x140ab5656 sub_140a3d920
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140ab53e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ab53e0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[72];
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab53e0_3) == 280, "");

struct s_140ab53e0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    union { uint32_t f0x80_32; float f0x80_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab53e0_2) == 132, "");

struct s_140ab53e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140ab53e0_33 * */
    uint8_t _pad_0x20[88];
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    uint8_t _pad_0x80[4924];
    union { uint32_t f0x13bc_32; float f0x13bc_f32; };
    union { uint32_t f0x13c0_32; float f0x13c0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab53e0_1) == 5060, "");

struct s_140ab53e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_140ab5250_0 * */
    uint64_t f0x38_64; /* struct s_140ab53e0_32 * */
    uint64_t f0x40_64; /* struct s_140598e20_0 * */
    uint64_t f0x48_64; /* struct s_140574680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab53e0_0) == 80, "");

struct s_140ab5250_0; /* likely: accessed elsewhere (types.h) */

struct s_140574680_0; /* likely: accessed elsewhere (types.h) */

struct s_140598e20_0; /* likely: accessed elsewhere (types.h) */

struct s_140ab53e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[808];
    uint16_t f0x390_16;
    uint16_t f0x392_16;
    uint16_t f0x394_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab53e0_32) == 918, "");

struct s_140ab53e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    union { uint32_t f0x288_32; float f0x288_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab53e0_33) == 652, "");

// 0x140ab53e0 sub_140ab53e0 (659 bytes)
// likely: that there is no result (heuristic)
void sub_140ab53e0(struct s_140ab53e0_0 *a1, struct s_140ab53e0_1 *a2, struct s_140ab53e0_2 *a3, struct s_140ab53e0_3 *a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    uint64_t v1, v3, v4, v5;
    int32_t v2;
    struct s_140574680_0 *v6;
    struct s_140ab53e0_32 *v7;
    float v8, v9, v12, v13, v14, v15, v16;
    uint32_t v10, v18;
    struct s_140ab53e0_33 *v11;
    uint16_t v17;
    void *v19;
    uint8_t local_88[16];
    uint8_t local_78[64];

    v1 = a4->f0xc0_64;
    v2 = a5;
    v3 = a4->f0x110_64;
    if (v3 == 0) {
        if ((uint32_t)sub_140a5acf0(a3, local_78, (void *)a2 + 5052) != 1) {
            v3 = (int64_t)v2 * 192 + ((v1 == 0 ? (uint64_t)a4 : 0) | v1);
        } else {
            v3 = (uint64_t)local_78;
        }
    }
    sub_140ab5250(a1->f0x30_64, a3, a4, (uint32_t)v2, a2, v3);
    v4 = sub_140a87060(a2);
    v5 = a1->f0x40_64;
    a5 = v4;
    if (v5 != 0) {
        v6 = (struct s_140574680_0 *)a1->f0x48_64;
        if (v6 != NULL) {
            sub_1409c0660((void *)v6 + 280, v6, a3, a4, v2, a2);
            sub_140598e20(a1->f0x40_64, a3, a4, (uint32_t)v2, a2);
        }
    }
    v7 = (struct s_140ab53e0_32 *)a1->f0x38_64;
    v8 = a3->f0x80_f32;
    sub_1409c0720((void *)v7 + 280, v7, a3, a4, v2, a2, a6);
    v9 = a2->f0x13c0_f32;
    if (f32_unordered(v9, 0.0f) || f32_lessgreater(v9, 0.0f)) {
        v10 = a5;
        v11 = (struct s_140ab53e0_33 *)a2->f0x18_64;
        v12 = a2->f0x7c_f32 / a2->f0x78_f32;
        *(uint64_u *)&local_88[8] = 0;
        v13 = 1.0f / (v9 * 0.0125f);
        v14 = v11->f0x288_f32 * 0.5f * a2->f0x13bc_f32;
        v15 = v14 * v8 * v13;
        *(float_u *)local_88 = v15;
        *(uint32_u *)&local_88[4] = (uint128_t)as_u32(v15 * v12) ^ 0x80000000;
        if (v10 != 0) {
            v16 = v13 * v14;
            *(float_u *)&local_88[8] = v16;
            *(uint32_u *)&local_88[12] = insert128(0x3f800000, as_u32(v16 * v12), 0, 32) ^ 0x80000000;
        }
    } else {
        *(uint128_u *)local_88 = 0;
    }
    if ((v7->f0x20_8 & 1) == 0) {
        sub_1405778a0(v7);
    }
    v17 = v7->f0x394_16;
    v18 = v17 > 15 ? 16 : (uint32_t)v17;
    if (v18 != 0) {
        v19 = *(ptr_u *)&g_1424f43b0;
        VCALL(v19, 134)(v19, v7->f0x60_64, v7->f0x390_16, v7->f0x392_16, v18, local_88, 0xffffffff) /* likely */;
    }
    sub_140a3d920(a1, a2, a3, a4, v2, a6, a7) /* likely */;
    return;
}
