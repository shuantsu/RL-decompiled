/* sub_140e88480 @ 0x140e88480
 * 369 bytes, 9 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e884b8 (indirect)
 *   0x140e884e3 (indirect)
 *   0x140e8851b sub_14094d1d0
 *   0x140e88532 sub_14094d1d0
 *   0x140e8854e sub_14094d1d0
 *   0x140e88563 sub_14094d1d0
 *   0x140e885d9 sub_140f315a0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_140e88480(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e88480_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e88480_1) == 48, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140e88480_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2584];
    uint64_t f0xa18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e88480_32) == 2592, "");

struct s_140e88480_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2584];
    uint64_t f0xa18_64; /* struct s_140e88480_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e88480_33) == 2592, "");

struct s_140e88480_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    union { uint32_t f0x108_32; float f0x108_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e88480_34) == 268, "");

struct s_140e88480_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2584];
    uint64_t f0xa18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e88480_35) == 2592, "");

// 0x140e88480 sub_140e88480 (369 bytes)
// likely: that there is no result (heuristic)
void sub_140e88480(uint64_t a1, struct s_140e88480_1 *a2)
{
    void *v1, *v4, *v5, *v13;
    uint64_t v2, v3, v6;
    struct s_14094d1d0_0 *v7;
    uint32_t v8;
    float v9, v12, v15, v16;
    struct s_140e88480_34 *v10;
    struct s_140e88480_35 *v11;
    uint128_t v14;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint8_t local_38[16];
    uint8_t local_28[16];

    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &local_58) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = v4 + 1;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 == 65) {
        v6 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v6, a2, 0) /* likely */;
    }
    v7 = *(ptr_u *)&g_1424ffc98;
    v8 = local_54;
    v9 = as_f32(local_50);
    local_48 = local_58;
    local_44 = v8;
    local_40 = as_u32(v9);
    if (v7 == NULL) {
        return;
    }
    if (sub_14094d1d0(v7, 0) == 0) {
        return;
    }
    if (*(uint64_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 2584) != 0) {
        v10 = *(ptr_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 2584);
        v11 = (struct s_140e88480_35 *)sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0);
        v12 = v10->f0x108_f32;
        v13 = (void *)v11->f0xa18_64;
        v14 = *(uint128_u *)(v13 + 288);
        *(uint128_u *)local_38 = *(uint128_u *)(v13 + 272);
        *(uint128_u *)local_28 = v14;
        if (v12 > 0.0f && v12 > v9) {
            v15 = 1.0f - v9 / v12;
            v16 = *(float_u *)&local_28[4] * v15;
            *(float_u *)&local_38[4] = *(float_u *)&local_38[4] * v15;
            *(float_u *)&local_28[4] = v16;
            sub_140f315a0(a1, &local_48, local_38);
        }
    }
    return;
}
