/* sub_1407c0df0 @ 0x1407c0df0
 * 428 bytes, 16 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407c0e3a sub_1405b88a0
 *   0x1407c0e46 sub_1405bc010
 *   0x1407c0e61 sub_1403ada40
 *   0x1407c0e8f sub_1403b9410
 *   0x1407c0f02 sqrt (import)
 *   0x1407c0f32 sub_1402d7bd0
 *   0x1407c0f5a sub_140324c10
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424f7cf8 g_1424f7cf8 read|write 8
 * interface:
 *   signature: void sub_1407c0df0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407c0df0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c0df0_1) == 156, "");

struct s_1407c0df0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1403b9410_1 * */
    uint8_t _pad_0x48[72];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[532];
    uint64_t f0x2b0_64; /* pointer */
    uint32_t f0x2b8_32;
    uint32_t f0x2bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c0df0_0) == 704, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_1407c0df0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[12];
    uint64_t f0x78_64; /* struct s_1407c0df0_0 * */
    uint64_t f0x80_64; /* struct s_1407c0df0_1 * */
    uint8_t _pad_0x88[16];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c0df0_32) == 160, "");

// 0x1407c0df0 sub_1407c0df0 (428 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void sub_1407c0df0(struct s_1407c0df0_0 *a1, struct s_1407c0df0_1 *a2, uint64_t a3)
{
    struct s_1403b9410_0 *v1;
    struct s_1403b9410_1 *v2;
    struct s_1407c0df0_32 *v3;
    float v4, v5, v6, v7;
    uint128_t v8, v9;
    int32_t v10, v11, v12;
    uint64_t v13, v14;

    if (a1 == NULL || a2 == NULL || (void *)a1 == a2) {
        return;
    }
    v1 = *(ptr_u *)&g_1424f7cf8;
    if (v1 == NULL) {
        *(uint64_u *)&g_1424f7cf8 = sub_1405b88a0(u"Engine");
        sub_1405bc010();
        v1 = *(ptr_u *)&g_1424f7cf8;
    }
    v2 = (struct s_1403b9410_1 *)a1->f0x40_64;
    if ((uint64_t)v2 == 0xffffffffffffffff) {
        v2 = (struct s_1403b9410_1 *)sub_1403ada40();
    }
    v3 = (struct s_1407c0df0_32 *)sub_1403b9410(v1, v2, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    v3->f0x98_64 = 0;
    v3->f0x78_64 = (uint64_t)a1;
    v4 = a1->f0x94_f32 - a2->f0x94_f32;
    v5 = a1->f0x90_f32 - a2->f0x90_f32;
    v6 = a1->f0x98_f32 - a2->f0x98_f32;
    v3->f0x80_64 = (uint64_t)a2;
    v7 = v4 * v4 + v5 * v5 + v6 * v6;
    v8 = v_fconvert32to64x2((uint64_t)as_u32(v7));
    if (0.0 > as_f64((uint64_t)v8)) {
        v9 = sqrt(v8, v8, v7) /* likely */;
    } else {
        v9 = v_fsqrt64x2(v8);
    }
    v3->f0x68_32 = f32_to_i32_trunc((float)as_f64((uint64_t)v9));
    v10 = a1->f0x2b8_32;
    v11 = a1->f0x2bc_32;
    v12 = v10 + 1;
    a1->f0x2b8_32 = v12;
    if (v12 > v11) {
        v13 = sub_1402d7bd0((uint32_t)v12, (uint32_t)v11, 8);
        a1->f0x2bc_32 = v13;
        v14 = a1->f0x2b0_64;
        if (v14 != 0 || (int32_t)v13 >= 1) {
            a1->f0x2b0_64 = sub_140324c10(v14, (uint32_t)(v13 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(a1->f0x2b0_64 + ((int64_t)v10 << 3)) = v3;
    return;
}
