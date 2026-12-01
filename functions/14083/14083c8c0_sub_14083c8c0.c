/* sub_14083c8c0 @ 0x14083c8c0
 * 469 bytes, 22 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14083c9c0 (indirect)
 *   0x14083c9f9 sub_140324c10
 *   0x14083ca1a memcpy (import)
 *   0x14083ca29 sub_1403c4d50
 *   0x14083ca4d sub_1403963c0
 *   0x14083ca60 sub_140324820
 *   0x14083ca7d sub_1408499b0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141ca9690 u"Path Warning!!! Got neg/zero adjusted cost for %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i32@rax sub_14083c8c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14083c8c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[460];
    uint32_t f0x268_32;
    uint8_t _pad_0x26c[132];
    uint32_t f0x2f0_32;
    uint32_t f0x2f4_32;
    uint8_t _pad_0x2f8[24];
    uint64_t f0x310_64; /* struct s_14083c8c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083c8c0_1) == 792, "");

struct s_14083c8c0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083c8c0_2) == 156, "");

struct s_14083c8c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[60];
    uint64_t f0x78_64; /* struct s_14083c8c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083c8c0_32) == 128, "");

struct s_14083c8c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[752];
    uint32_t f0x2f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083c8c0_33) == 756, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14083c8c0 sub_14083c8c0 (469 bytes)
// likely: the result (heuristic)
int32_t sub_14083c8c0(void *a1, struct s_14083c8c0_1 *a2, struct s_14083c8c0_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    float v1, v2, v3, v4, v5, v6;
    uint32_t v7, v10, v13;
    struct s_14083c8c0_32 *v8;
    struct s_14083c8c0_33 *v9;
    int32_t v11, v15;
    uint64_t v12, v14, v16;
    uint8_t local_38[8];
    uint32_t local_30;
    uint64_t local_28;
    uint8_t local_20[8];

    v1 = a3->f0x98_f32 - a2->f0x98_f32;
    v2 = a3->f0x94_f32 - a2->f0x94_f32;
    v3 = a3->f0x90_f32 - a2->f0x90_f32;
    v4 = v3 * v3 + v2 * v2;
    if (f32_unordered(v4, 1.0f) || f32_lessgreater(v4, 1.0f)) {
        if (!(1e-8f > v4)) {
            v5 = 1.0f / f32_sqrt(v4);
            *(float_u *)&local_38[4] = v5 * v2;
            v6 = v3 * v5;
            *(float_u *)local_38 = v6;
        } else {
            *(uint64_u *)local_38 = 0;
        }
        local_30 = 0;
    } else if (f32_unordered(v1, 0.0f) || f32_lessgreater(v1, 0.0f)) {
        *(float_u *)&local_38[4] = v2;
        v7 = as_u32(v3);
        *(uint32_u *)local_38 = v7;
        local_30 = 0;
    } else {
        *(float_u *)local_38 = v3;
        *(float_u *)&local_38[4] = v2;
        local_30 = as_u32(v1);
    }
    v8 = (struct s_14083c8c0_32 *)a5;
    v9 = (struct s_14083c8c0_33 *)v8->f0x78_64;
    v10 = v9->f0x2f0_32 + a4;
    a2->f0x2f0_32 = v10;
    a2->f0x310_64 = (uint64_t)v9;
    v11 = (uint32_t)VCALL(v8, 79)(v8, a6, local_38, a3, v10) /* likely */;
    a2->f0x2f4_32 = v11;
    if (v11 > 0) {
        v12 = sub_1408499b0(a2, a1);
    } else {
        if (v8->f0x38_32 != -1) {
            sub_1403c4d50((void *)v8 + 72, &local_28);
            v13 = *(uint32_u *)local_20;
        } else {
            local_28 = 0;
            *(uint32_u *)local_20 = 16;
            *(uint32_u *)&local_20[4] = 16;
            v14 = sub_140324c10(0, 32, 8) /* likely */;
            local_28 = v14;
            v15 = *(uint32_u *)local_20;
            if (v15 == 0) {
                v13 = v15;
            } else {
                memcpy(v14, u"<uninitialized>", (int64_t)v15 << 1) /* likely */;
                v13 = *(uint32_u *)local_20;
            }
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Path Warning!!! Got neg/zero adjusted cost for %s", v13 != 0 ? local_28 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_20 = 0;
        v16 = local_28;
        if (v16 != 0) {
            sub_140324820(v16) /* likely */;
        }
        a2->f0x268_32 = a2->f0x268_32 | 0x100000;
        v12 = 1;
    }
    return v12;
}
