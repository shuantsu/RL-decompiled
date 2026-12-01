/* sub_14159d540 @ 0x14159d540
 * 356 bytes, 11 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14159d593 sub_1413cce30
 *   0x14159d617 (indirect)
 *   0x14159d622 sub_14157ac90
 *   0x14159d641 sub_141650600
 *   0x14159d648 sub_141650390
 *   0x14159d67e sub_141650600
 *   0x14159d685 sub_141650390
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P1/P8(b) a callee-saved register reloaded from its save slot holds its entry value; P5 4 loads from read-only memory folded
 * interface:
 *   signature: void sub_14159d540(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rdi, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14159d540_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159d540_2) == 80, "");

struct s_14159d540_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14159d540_33 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_1413cce30_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159d540_0) == 104, "");

struct s_1413cce30_0; /* likely: accessed elsewhere (types.h) */

struct s_14159d540_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159d540_32) == 8, "");

struct s_14159d540_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14159d540_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159d540_33) == 136, "");

struct s_14159d540_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[896];
    uint64_t f0x380_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159d540_34) == 904, "");

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

// 0x14159d540 sub_14159d540 (356 bytes)
// likely: that there is no result (heuristic)
void sub_14159d540(struct s_14159d540_0 *a1, void *a2, struct s_14159d540_2 *a3)
{
    uint64_t rdi; // = rdi at entry
    struct s_1413cce30_0 *v1;
    uint128_t v2;
    struct s_14159d540_32 *v3;
    float v4, v5;
    struct s_14159d540_33 *v6;
    void *v7;
    uint32_t v8, v11;
    uint64_t v9, v10;
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_8;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_0_4; // in the caller's frame: entry sp + 12
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    local_8 = rdi;
    v1 = (struct s_1413cce30_0 *)a1->f0x60_64;
    v2 = (uint128_t)as_u64(a3->f0x48_f64 * 20.0);
    shadow_0 = v_fconvert64to32x2((uint128_t)as_u64(a3->f0x40_f64 * 20.0));
    shadow_0_4 = v_fconvert64to32x2(v2);
    v3 = (struct s_14159d540_32 *)sub_1413cce30(v1, shadow_2, &shadow_0);
    v4 = v3->f0x4_f32;
    v5 = v3->f0x0_f32 * 0.05f;
    local_40 = 0;
    local_20 = 0;
    local_68 = 0;
    local_60 = 0;
    v6 = (struct s_14159d540_33 *)a1->f0x28_64;
    local_48 = 4;
    local_28 = 4;
    local_38 = v_fconvert32to64x2((uint64_t)as_u32(v5));
    local_18 = v_fconvert32to64x2((uint64_t)as_u32(v4 * 0.05f));
    v7 = *(ptr_u *)(v6->f0x80_64 + 896);
    VCALL(v7, 12)(v7, &local_68, 2, &local_48, 1) /* likely */;
    sub_14157ac90(a2, local_58);
    v8 = local_68;
    if ((uint8_t)(v8 & 0x1f) >= 10) {
        if (((uint8_t)(v8 >> 9) & 1) == 0) {
            sub_141650390(&local_68);
        } else {
            sub_141650600(&local_68);
        }
    }
    v9 = (uint64_t)&local_8;
    v10 = 2;
    do {
        v9 = v9 - 32;
        v11 = *(uint32_u *)v9;
        if ((uint8_t)(v11 & 0x1f) < 10) goto continue_b9;
        if (((uint8_t)(v11 >> 9) & 1) == 0) {
            sub_141650390(v9);
        } else {
            sub_141650600(v9);
        }
    continue_b9:
        v10 = v10 - 1;
    } while (v10 != 0);
    return;
}
