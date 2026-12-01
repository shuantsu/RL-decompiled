/* sub_1415a1c40 @ 0x1415a1c40
 * 463 bytes, 21 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415a1c6c sub_1413cc480
 *   0x1415a1c9e sub_1413cc480
 *   0x1415a1d4c (indirect)
 *   0x1415a1d56 sub_14157ac90
 *   0x1415a1d73 sub_141650600
 *   0x1415a1d7a sub_141650390
 *   0x1415a1dae sub_141650600
 *   0x1415a1db5 sub_141650390
 *   0x1415a1dee sub_141543270
 *   0x1415a1dff __security_check_cookie
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_1415a1c40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415a1c40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415a1c40_33 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_1413cc2a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a1c40_0) == 104, "");

struct s_1413cc2a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415a1c40_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a1c40_32) == 16, "");

struct s_1415a1c40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415a1c40_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a1c40_33) == 136, "");

struct s_1415a1c40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[904];
    uint64_t f0x388_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a1c40_34) == 912, "");

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

struct s_1415a1c40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a1c40_35) == 36, "");

// 0x1415a1c40 sub_1415a1c40 (463 bytes)
// likely: the result (heuristic)
uint64_t sub_1415a1c40(struct s_1415a1c40_0 *a1, void *a2)
{
    struct s_1415a1c40_32 *v1;
    float v2, v3;
    struct s_1415a1c40_33 *v4;
    void *v5;
    uint32_t v6, v9, v10, v12;
    uint64_t v7, v8;
    struct s_1415a1c40_35 *v11;
    uint8_t local_108[48];
    uint32_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint32_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_28;

    local_28 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_108;
    v1 = (struct s_1415a1c40_32 *)sub_1413cc480(a1->f0x60_64, &local_b8);
    if (!(v1->f0x0_f32 >= v1->f0x8_f32)) {
        if (!(v1->f0x4_f32 >= v1->f0xc_f32)) {
            sub_1413cc480(a1->f0x60_64, &local_b8);
            v2 = as_f32(local_b8);
            v3 = as_f32(local_b4);
            local_a0 = 0;
            local_80 = 0;
            local_60 = 0;
            local_40 = 0;
            local_d8 = 0;
            local_d0 = 0;
            v4 = (struct s_1415a1c40_33 *)a1->f0x28_64;
            local_a8 = 4;
            local_88 = 4;
            local_98 = v_fconvert32to64x2((uint64_t)as_u32(v2 * 0.05f));
            local_68 = 4;
            local_48 = 4;
            local_78 = v_fconvert32to64x2((uint64_t)as_u32(v3 * 0.05f));
            local_58 = v_fconvert32to64x2((uint64_t)as_u32((as_f32(local_b0) - v2) * 0.05f));
            local_38 = v_fconvert32to64x2((uint64_t)as_u32((as_f32(local_ac) - v3) * 0.05f));
            v5 = *(ptr_u *)(v4->f0x80_64 + 904);
            VCALL(v5, 12)(v5, &local_d8, 4, &local_a8, 1) /* likely */;
            sub_14157ac90(a2, local_c8);
            v6 = local_d8;
            if ((uint8_t)(v6 & 0x1f) >= 10) {
                if (((uint8_t)(v6 >> 9) & 1) == 0) {
                    sub_141650390(&local_d8);
                } else {
                    sub_141650600(&local_d8);
                }
            }
            v7 = (uint64_t)&local_28;
            v8 = 4;
            do {
                v7 = v7 - 32;
                v9 = *(uint32_u *)v7;
                v10 = v9 & 0x1f;
                if ((uint8_t)v10 < 10) {
                    v1 = (struct s_1415a1c40_32 *)(uint64_t)v10;
                    goto continue_b11;
                }
                if (((uint8_t)(v9 >> 9) & 1) == 0) {
                    v1 = (struct s_1415a1c40_32 *)sub_141650390(v7);
                } else {
                    v1 = (struct s_1415a1c40_32 *)sub_141650600(v7);
                }
            continue_b11:
                v8 = v8 - 1;
            } while (v8 != 0);
            __security_check_cookie(local_28 ^ (uint64_t)local_108) /* likely */;
            return (uint64_t)v1;
        }
    }
    v11 = *(ptr_u *)a2;
    if (v11 == NULL) {
        __security_check_cookie(local_28 ^ (uint64_t)local_108) /* likely */;
        return (uint64_t)v1;
    }
    if (((uint8_t)(uint64_t)v11 & 1) == 0) {
        v12 = v11->f0x20_32;
        if ((v12 & 0x3fffff) != 0) {
            v11->f0x20_32 = v12 - 1;
            sub_141543270(v11);
        }
    } else {
        *(ptr_u *)a2 = (void *)v11 - 1;
    }
    *(uint64_u *)a2 = 0;
    v1 = NULL;
    __security_check_cookie(local_28 ^ (uint64_t)local_108) /* likely */;
    return (uint64_t)v1;
}
