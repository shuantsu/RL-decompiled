/* sub_14146b8f0 @ 0x14146b8f0
 * 461 bytes, 9 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14146b99a (indirect)
 *   0x14146ba20 sub_1413646c0
 *   0x14146ba99 sub_141493940
 *   0x14146baa5 __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_14146b8f0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14146b8f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_14146b8f0_32 * */
    uint8_t _pad_0x28[184];
    uint64_t f0xe0_64; /* struct s_141493940_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146b8f0_0) == 232, "");

struct s_14146b8f0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146b8f0_2) == 8, "");

struct s_141493940_3; /* likely: accessed elsewhere (types.h) */

struct s_14146b8f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146b8f0_32) == 24, "");

struct s_14146b8f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146b8f0_33) == 64, "");

struct s_141493940_0; /* likely: accessed elsewhere (types.h) */

// 0x14146b8f0 sub_14146b8f0 (461 bytes)
// likely: the result (heuristic)
int32_t sub_14146b8f0(struct s_14146b8f0_0 *a1, uint32_t a2, struct s_14146b8f0_2 *a3, struct s_141493940_3 *a4)
{
    struct s_14146b8f0_32 *v1;
    void *v2, *v6;
    struct s_14146b8f0_33 *v3;
    float v4, v5, v15, v16;
    uint32_t v7, v8, v9, v10, v11, v12, v13, v14;
    uint64_t v17;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_88[16];
    uint8_t local_78[16];

    v1 = (struct s_14146b8f0_32 *)a1->f0x20_64;
    v2 = (void *)v1->f0x10_64;
    if (v2 != NULL) {
        if (a2 < 6) {
            v3 = v2 + 4712 + (uint64_t)a2 * 80;
        } else {
            v3 = NULL;
        }
        v4 = v3->f0x38_f32;
        v5 = v3->f0x3c_f32;
        v6 = (void *)a1->f0x0_64;
        *(uint64_u *)local_88 = 0x3f800000;
        *(uint64_u *)&local_88[8] = 0;
        *(uint64_u *)local_78 = 0x3f80000000000000;
        *(uint64_u *)&local_78[8] = 0;
        VTCALL(v6, 61)(a1, local_88, v2) /* likely */;
        v7 = *(uint32_u *)&local_88[8];
        v8 = *(uint32_u *)&local_88[12];
        v9 = *(uint32_u *)local_78;
        v10 = *(uint32_u *)&local_78[4];
        v11 = *(uint32_u *)&local_78[8];
        v12 = *(uint32_u *)&local_78[12];
        v13 = *(uint32_u *)local_88;
        v14 = *(uint32_u *)&local_88[4];
        local_c0 = v7;
        local_bc = v8;
        local_b8 = v9;
        local_b4 = v10;
        local_b0 = v11;
        local_ac = v12;
        local_a0 = v7;
        local_9c = v8;
        local_98 = v9;
        local_94 = v10;
        local_90 = v11;
        local_8c = v12;
        local_c8 = v13;
        local_c4 = v14;
        local_a8 = v13;
        local_a4 = v14;
        sub_1413646c0(&local_c8, &local_a8);
        v15 = as_f32(local_c4) * v5 + as_f32(local_c8) * v4 + as_f32(local_bc);
        v16 = as_f32(local_b4) * v5 + as_f32(local_b8) * v4 + as_f32(local_ac);
        if (a3 != NULL) {
            a3->f0x0_f32 = v15;
            a3->f0x4_f32 = v16;
        }
        v17 = sub_141493940(a1->f0xe0_64, v15, v16, a4);
    } else {
        v17 = ((uint64_t)v1 & 0xffffffffffffff00) | 0;
    }
    return v17;
}
