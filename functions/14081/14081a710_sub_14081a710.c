/* sub_14081a710 @ 0x14081a710
 * 637 bytes, 14 blocks, 146 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14081a7b1 sub_14094d270
 *   0x14081a839 (indirect)
 *   0x14081a910 sub_14081a310
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i32@rax sub_14081a710(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14081a710_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081a710_2) == 12, "");

struct s_14081a710_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[1080];
    uint64_t f0x440_64; /* struct s_14081a710_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081a710_0) == 1096, "");

struct s_14081a710_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081a710_1) == 12, "");

struct s_14081a710_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[604];
    union { uint32_t f0x25c_32; float f0x25c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081a710_32) == 608, "");

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

struct s_14080c130_1; /* likely: accessed elsewhere (types.h) */

// 0x14081a710 sub_14081a710 (637 bytes)
// likely: the result (heuristic)
int32_t sub_14081a710(struct s_14081a710_0 *a1, struct s_14081a710_1 *a2, struct s_14081a710_2 *a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1, v5, v14;
    struct s_14081a710_32 *v2;
    struct s_14094d270_0 *v3;
    float v4, v9, v10, v11, v12, v13;
    struct s_14080c130_1 *v6;
    uint32_t v7, v8, v15;
    int32_t v16;
    uint32_t local_108;
    uint8_t local_f8[8];
    uint32_t local_f0;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint64_t local_d8;
    uint32_t local_d0;

    v1 = a3->f0x0_64;
    local_f0 = a3->f0x8_32;
    v2 = (struct s_14081a710_32 *)a1->f0x440_64;
    v3 = *(ptr_u *)&g_1424ffc98;
    *(uint64_u *)local_f8 = v1;
    v4 = f32_max_x86(200.0f, v2->f0x25c_f32);
    v5 = sub_14094d270(v3);
    v6 = (struct s_14080c130_1 *)a5;
    v7 = 0;
    v8 = (uint32_t)v5 != 0 ? (uint32_t)100 : 0x2710;
    for (;;) {
        v9 = a2->f0x0_f32 - *(float_u *)local_f8;
        v10 = a2->f0x4_f32 - *(float_u *)&local_f8[4];
        v11 = a2->f0x8_f32 - as_f32(local_f0);
        if ((uint32_t)VCALL(a1, 212)(a1, local_f8, a2, v6, 0) /* likely */ != 0) {
            v7 = 1;
            break;
        }
        v12 = v9 * v9 + v10 * v10 + v11 * v11;
        if (!(v4 * v4 > v12)) {
            if (f32_unordered(v12, 1.0f) || f32_lessgreater(v12, 1.0f)) {
                if (!(1e-8f > v12)) {
                    v13 = 1.0f / f32_sqrt(v12);
                    v9 = v13 * v9;
                    v10 = v13 * v10;
                    v11 = v13 * v11;
                } else {
                    v9 = 0.0f;
                    v10 = 0.0f;
                    v11 = 0.0f;
                }
            }
            local_e8 = as_u32(v9 * v4);
            local_e4 = as_u32(v10 * v4);
            local_e0 = as_u32(v11 * v4);
            local_108 = 0x40833333;
            v14 = (uint64_t)&local_e8;
        } else {
            local_d0 = as_u32(v11);
            local_d8 = ((uint64_t)as_u32(v10) << 32) | as_u32(v9);
            local_108 = 0x41033333;
            v14 = (uint64_t)&local_d8;
        }
        v15 = (uint32_t)sub_14081a310(a1, v14, local_f8, v6, local_108);
        v7 = v15 == 5 ? 1 : v7;
        v16 = v8 - 1;
        if ((v16 > -1 ? (v15 != 5 ? v15 : 0) : 0) == 0) break;
        v8 = v16;
    }
    return v7 != 0 ? a4 | 2 : 0;
}
