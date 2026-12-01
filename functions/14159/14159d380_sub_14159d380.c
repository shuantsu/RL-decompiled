/* sub_14159d380 @ 0x14159d380
 * 436 bytes, 11 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14159d3e8 sub_1413ccdf0
 *   0x14159d49d (indirect)
 *   0x14159d4a8 sub_14157ac90
 *   0x14159d4c7 sub_141650600
 *   0x14159d4ce sub_141650390
 *   0x14159d4fe sub_141650600
 *   0x14159d505 sub_141650390
 *   0x14159d51a __security_check_cookie
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_14159d380(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14159d380_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159d380_2) == 80, "");

struct s_14159d380_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14159d380_33 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_1413cce30_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159d380_0) == 104, "");

struct s_1413cce30_0; /* likely: accessed elsewhere (types.h) */

struct s_14159d380_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159d380_32) == 12, "");

struct s_14159d380_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14159d380_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159d380_33) == 136, "");

struct s_14159d380_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[928];
    uint64_t f0x3a0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159d380_34) == 936, "");

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

// 0x14159d380 sub_14159d380 (436 bytes)
// likely: that there is no result (heuristic)
void sub_14159d380(struct s_14159d380_0 *a1, void *a2, struct s_14159d380_2 *a3)
{
    struct s_1413cce30_0 *v1;
    uint128_t v2;
    struct s_14159d380_32 *v3;
    float v4, v5, v6;
    struct s_14159d380_33 *v7;
    void *v8;
    uint32_t v9, v12;
    uint64_t v10, v11;
    uint8_t local_e8[48];
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_90[24];
    uint32_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint32_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_18;

    local_18 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_e8;
    v1 = (struct s_1413cce30_0 *)a1->f0x60_64;
    v2 = (uint128_t)as_u64(a3->f0x48_f64 * 20.0);
    local_b8 = v_fconvert64to32x2((uint128_t)as_u64(a3->f0x40_f64 * 20.0));
    local_b4 = v_fconvert64to32x2(v2);
    v3 = (struct s_14159d380_32 *)sub_1413ccdf0(v1, local_90, &local_b8);
    v4 = v3->f0x0_f32;
    v5 = v3->f0x4_f32;
    v6 = v3->f0x8_f32;
    local_70 = 0;
    local_50 = 0;
    local_30 = 0;
    local_b0 = 0;
    local_a8 = 0;
    v7 = (struct s_14159d380_33 *)a1->f0x28_64;
    local_78 = 4;
    local_58 = 4;
    local_38 = 4;
    local_68 = v_fconvert32to64x2((uint64_t)as_u32(v4 * 0.05f));
    local_48 = v_fconvert32to64x2((uint64_t)as_u32(v5 * 0.05f));
    local_28 = v_fconvert32to64x2((uint64_t)as_u32(v6 * 0.05f));
    v8 = *(ptr_u *)(v7->f0x80_64 + 928);
    VCALL(v8, 12)(v8, &local_b0, 3, &local_78, 1) /* likely */;
    sub_14157ac90(a2, local_a0);
    v9 = local_b0;
    if ((uint8_t)(v9 & 0x1f) >= 10) {
        if (((uint8_t)(v9 >> 9) & 1) == 0) {
            sub_141650390(&local_b0);
        } else {
            sub_141650600(&local_b0);
        }
    }
    v10 = (uint64_t)&local_18;
    v11 = 3;
    do {
        v10 = v10 - 32;
        v12 = *(uint32_u *)v10;
        if ((uint8_t)(v12 & 0x1f) < 10) goto continue_b9;
        if (((uint8_t)(v12 >> 9) & 1) == 0) {
            sub_141650390(v10);
        } else {
            sub_141650600(v10);
        }
    continue_b9:
        v11 = v11 - 1;
    } while (v11 != 0);
    __security_check_cookie(local_18 ^ (uint64_t)local_e8) /* likely */;
    return;
}
