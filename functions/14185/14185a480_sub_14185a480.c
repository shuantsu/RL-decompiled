/* sub_14185a480 @ 0x14185a480
 * 293 bytes, 8 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14185a4b2 sub_14181c300
 *   0x14185a4c7 sub_14185a780
 *   0x14185a4e7 sub_1417f1ec0
 *   0x14185a4ff sub_1417f3da0
 *   0x14185a55e (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14185a480(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14185a480_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14185a480_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185a480_0) == 16, "");

struct s_14185a480_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[12];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* struct s_14185a480_33 * */
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint64_t f0x38_64; /* struct s_14181c300_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185a480_2) == 64, "");

struct s_14185a480_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[416];
    uint8_t f0x1a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185a480_32) == 425, "");

struct s_14181c300_0; /* likely: accessed elsewhere (types.h) */

struct s_14185a480_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[12];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185a480_33) == 60, "");

// 0x14185a480 sub_14185a480 (293 bytes)
// likely: the result (heuristic)
int32_t sub_14185a480(struct s_14185a480_0 *a1, uint64_t a2, struct s_14185a480_2 *a3)
{
    struct s_14185a480_32 *v1;
    uint64_t v2, v8, v9;
    uint128_t v3;
    float v4, v5, v6, v7;
    struct s_14185a480_33 *v10;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint8_t local_28[12];
    uint8_t local_1c[20];

    v1 = (struct s_14185a480_32 *)a1->f0x8_64;
    if ((v1->f0x1a8_8 & 0x40) != 0) {
        return 0;
    }
    v2 = a3->f0x30_64;
    if (v2 != 0) {
        if ((uint32_t)sub_14181c300(a3->f0x38_64, v2, (void *)v1 + 392) /* likely */ == 0) {
            return 0;
        }
    }
    sub_14185a780(v1, local_28);
    if ((uint8_t)sub_1417f1ec0(local_28, local_1c, a3, (void *)a3 + 12, &local_38) != 0) {
        v3 = sub_1417f3da0(a3, &local_38, 0);
        if (!(f32_sqrt(as_f32((uint32_t)v3)) > a3->f0x18_f32)) {
            v4 = a3->f0x4_f32 - as_f32(local_34);
            v5 = a3->f0x0_f32 - as_f32(local_38);
            v6 = a3->f0x8_f32 - as_f32(local_30);
            v7 = v4 * v4 + v5 * v5 + v6 * v6;
            v8 = a3->f0x20_64 + 40;
            if (!(v7 >= *(float_u *)v8)) {
                *(float_u *)v8 = v7;
                v9 = VCALL(v1, 8)(v1, &local_38, 0) /* likely */;
                *(uint64_u *)a3->f0x20_64 = v9;
                v10 = (struct s_14185a480_33 *)a3->f0x20_64;
                v10->f0x8_32 = local_38;
                v10->f0xc_32 = local_34;
                v10->f0x10_32 = local_30;
                *(uint32_u *)(a3->f0x20_64 + 56) = 19;
            }
        }
    }
    return 0;
}
