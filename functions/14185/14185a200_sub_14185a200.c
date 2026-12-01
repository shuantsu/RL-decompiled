/* sub_14185a200 @ 0x14185a200
 * 370 bytes, 10 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14185a244 sub_14181c300
 *   0x14185a255 sub_14185a780
 *   0x14185a275 sub_1417f1ec0
 *   0x14185a28d sub_1417f3da0
 *   0x14185a2ac (indirect)
 *   0x14185a33f (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14185a200(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14185a200_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14185a200_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185a200_0) == 16, "");

struct s_14185a200_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[12];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint64_t f0x38_64; /* struct s_14181c300_0 * */
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185a200_2) == 68, "");

struct s_14185a200_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[416];
    uint8_t f0x1a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185a200_32) == 425, "");

struct s_14181c300_0; /* likely: accessed elsewhere (types.h) */

// 0x14185a200 sub_14185a200 (370 bytes)
// likely: the result (heuristic)
int32_t sub_14185a200(struct s_14185a200_0 *a1, uint64_t a2, struct s_14185a200_2 *a3)
{
    struct s_14185a200_32 *v1;
    uint64_t v2, v4;
    uint128_t v3;
    float v5, v6, v7, v8, v10, v11, v12;
    void *v9;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint8_t local_68[12];
    uint8_t local_5c[20];
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_1c;
    uint32_t local_10;

    v1 = (struct s_14185a200_32 *)a1->f0x8_64;
    if ((v1->f0x1a8_8 & 0x40) != 0) {
        return 0;
    }
    v2 = a3->f0x30_64;
    if (v2 != 0) {
        if ((uint32_t)sub_14181c300(a3->f0x38_64, v2, (void *)v1 + 392) /* likely */ == 0) {
            return 0;
        }
    }
    sub_14185a780(v1, local_68);
    if ((uint8_t)sub_1417f1ec0(local_68, local_5c, a3, (void *)a3 + 12, &local_78) != 0) {
        v3 = sub_1417f3da0(a3, &local_78, 0);
        if (!(f32_sqrt(as_f32((uint32_t)v3)) > a3->f0x18_f32)) {
            a3->f0x40_32 = a3->f0x40_32 + 1;
            v4 = VCALL(v1, 8)(v1, &local_78, 0) /* likely */;
            v5 = as_f32(local_78);
            v6 = as_f32(local_74);
            v7 = as_f32(local_70);
            v8 = a3->f0x0_f32 - v5;
            v9 = (void *)a3->f0x20_64;
            v10 = a3->f0x4_f32 - v6;
            local_40 = as_u32(v5);
            v11 = a3->f0x8_f32 - v7;
            local_3c = as_u32(v6);
            v12 = v8 * v8;
            local_48 = v4;
            local_28 = 0;
            local_1c = 0;
            local_38 = as_u32(v7);
            local_10 = 19;
            local_20 = as_u32(f32_sqrt(v10 * v10 + v12 + v11 * v11));
            if ((uint8_t)VCALL(v9, 0)(v9, &local_48, v7, v12) /* likely */ != 0) {
                return 0;
            }
            return 1;
        }
    }
    return 0;
}
