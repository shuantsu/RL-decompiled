/* sub_140edecc0 @ 0x140edecc0
 * 516 bytes, 24 blocks, 133 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eded05 sub_1403a6150
 *   0x140eded69 sub_140398300
 *   0x140eded81 sub_140324820
 *   0x140ededd0 sub_1403a6150
 *   0x140edee54 sub_140398300
 *   0x140edee6c sub_140324820
 *   0x140edeea0 sub_140324820
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141ef0cd0 u"%d %d %d"
 * interface:
 *   signature: i32@rax sub_140edecc0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140edecc0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edecc0_3) == 16, "");

struct s_140edecc0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edecc0_2) == 12, "");

struct s_140edecc0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edecc0_1) == 60, "");

struct s_140edecc0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edecc0_32) == 8, "");

// 0x140edecc0 sub_140edecc0 (516 bytes)
// likely: the result (heuristic)
int32_t sub_140edecc0(uint64_t a1, struct s_140edecc0_1 *a2, struct s_140edecc0_2 *a3, struct s_140edecc0_3 *a4)
{
    struct s_140edecc0_32 *v1, *v2;
    float v3, v4, v5, v8, v9, v10;
    uint64_t v6, v7, v11;
    uint8_t local_48[8];
    uint64_t local_40;
    uint8_t local_38[8];
    uint64_t local_30;
    uint8_t local_28[8];
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = (void *)a2 + 72;
    if (a2->f0x38_32 == -1) {
        v2 = (struct s_140edecc0_32 *)sub_1403a6150(shadow_1, u"<uninitialized>", 1);
    } else {
        v2 = v1;
    }
    if (v2->f0x0_64 != 87) {
        if (a2->f0x38_32 == -1) {
            v1 = (struct s_140edecc0_32 *)sub_1403a6150(local_48, u"<uninitialized>", 1);
        }
        if (v1->f0x0_64 != 88) {
            return 0;
        }
        v3 = (float)(int32_t)a3->f0x8_32 * 0.0054931655f;
        v4 = (float)(int32_t)a3->f0x4_32 * 0.0054931655f;
        v5 = (float)(int32_t)a3->f0x0_32 * 0.0054931655f;
        sub_140398300(&local_30, u"%d %d %d", (uint32_t)((int32_t)f32_to_i32_nearest(v5 + v5 + 0.5f) >> 1), (uint32_t)((int32_t)f32_to_i32_nearest(v4 + v4 + 0.5f) >> 1), (int32_t)f32_to_i32_nearest(v3 + v3 + 0.5f) >> 1) /* likely */;
        if ((void *)a4 == &local_30) {
            v6 = local_30;
        } else {
            v7 = a4->f0x0_64;
            if (v7 != 0) {
                sub_140324820(v7) /* likely */;
            }
            a4->f0x0_64 = local_30;
            local_30 = 0;
            a4->f0x8_32 = *(uint32_u *)local_28;
            a4->f0xc_32 = *(uint32_u *)&local_28[4];
            v6 = 0;
        }
        *(uint64_u *)local_28 = 0;
    } else {
        v8 = as_f32(a3->f0x8_32);
        v9 = as_f32(a3->f0x4_32);
        v10 = as_f32(a3->f0x0_32);
        sub_140398300(&local_40, u"%d %d %d", (uint32_t)((int32_t)f32_to_i32_nearest(v10 + v10 + 0.5f) >> 1), (uint32_t)((int32_t)f32_to_i32_nearest(v9 + v9 + 0.5f) >> 1), (int32_t)f32_to_i32_nearest(v8 + v8 + 0.5f) >> 1) /* likely */;
        if ((void *)a4 == &local_40) {
            v6 = local_40;
        } else {
            v11 = a4->f0x0_64;
            if (v11 != 0) {
                sub_140324820(v11) /* likely */;
            }
            a4->f0x0_64 = local_40;
            local_40 = 0;
            a4->f0x8_32 = *(uint32_u *)local_38;
            a4->f0xc_32 = *(uint32_u *)&local_38[4];
            v6 = 0;
        }
        *(uint64_u *)local_38 = 0;
    }
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    return 1;
}
