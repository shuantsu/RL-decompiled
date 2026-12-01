/* sub_1407e47c0 @ 0x1407e47c0
 * 665 bytes, 12 blocks, 143 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407e48ee (indirect)
 *   0x1407e4908 (indirect)
 *   0x1407e4919 sub_140386530
 * structure: 5 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1407e47c0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407e47c0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e47c0_3) == 12, "");

struct s_1407e47c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1407e47c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e47c0_0) == 16, "");

struct s_1407e47c0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e47c0_1) == 12, "");

struct s_1407e47c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[700];
    uint32_t f0x2bc_32;
    uint8_t _pad_0x2c0[96];
    union { uint32_t f0x320_32; float f0x320_f32; };
    union { uint32_t f0x324_32; float f0x324_f32; };
    union { uint32_t f0x328_32; float f0x328_f32; };
    uint8_t _pad_0x32c[4];
    union { uint32_t f0x330_32; float f0x330_f32; };
    union { uint32_t f0x334_32; float f0x334_f32; };
    union { uint32_t f0x338_32; float f0x338_f32; };
    uint8_t _pad_0x33c[4];
    union { uint32_t f0x340_32; float f0x340_f32; };
    union { uint32_t f0x344_32; float f0x344_f32; };
    union { uint32_t f0x348_32; float f0x348_f32; };
    uint8_t _pad_0x34c[4];
    union { uint32_t f0x350_32; float f0x350_f32; };
    union { uint32_t f0x354_32; float f0x354_f32; };
    union { uint32_t f0x358_32; float f0x358_f32; };
    uint8_t _pad_0x35c[4];
    union { uint32_t f0x360_32; float f0x360_f32; };
    union { uint32_t f0x364_32; float f0x364_f32; };
    union { uint32_t f0x368_32; float f0x368_f32; };
    uint8_t _pad_0x36c[4];
    union { uint32_t f0x370_32; float f0x370_f32; };
    union { uint32_t f0x374_32; float f0x374_f32; };
    union { uint32_t f0x378_32; float f0x378_f32; };
    uint8_t _pad_0x37c[4];
    union { uint32_t f0x380_32; float f0x380_f32; };
    union { uint32_t f0x384_32; float f0x384_f32; };
    union { uint32_t f0x388_32; float f0x388_f32; };
    uint8_t _pad_0x38c[4];
    union { uint32_t f0x390_32; float f0x390_f32; };
    union { uint32_t f0x394_32; float f0x394_f32; };
    union { uint32_t f0x398_32; float f0x398_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e47c0_32) == 924, "");

struct s_140386530_2; /* likely: accessed elsewhere (types.h) */

struct s_140386530_1; /* likely: accessed elsewhere (types.h) */

// 0x1407e47c0 sub_1407e47c0 (665 bytes)
// likely: that there is no result (heuristic)
void sub_1407e47c0(struct s_1407e47c0_0 *a1, struct s_1407e47c0_1 *a2, uint32_t a3, struct s_1407e47c0_3 *a4)
{
    bool v1;
    struct s_1407e47c0_32 *v2, *v16;
    float v3, v4, v5, v6, v7, v8, v9, v17, v18, v19, v20, v21, v22, v23, v24;
    uint32_t v10, v25, v26, v27;
    uint64_t v11, v14, v15;
    void *v12;
    struct s_140386530_2 *v13;
    uint8_t local_58[8];
    uint32_t local_50;
    uint8_t local_48[8];
    uint32_t local_40;
    uint64_t local_38;
    uint32_t local_30;
    uint8_t local_28[16];

    v1 = a3 == 0;
    if (!v1) {
        v2 = (struct s_1407e47c0_32 *)a1->f0x8_64;
        if (v2->f0x2bc_32 != 0) {
            v3 = a2->f0x0_f32;
            v4 = a2->f0x4_f32;
            v5 = a2->f0x8_f32;
            v6 = v5 * v2->f0x388_f32;
            v7 = v4 * v2->f0x378_f32 + v3 * v2->f0x368_f32;
            v8 = v4 * v2->f0x374_f32 + v3 * v2->f0x364_f32 + v5 * v2->f0x384_f32;
            *(float_u *)local_48 = v4 * v2->f0x370_f32 + v3 * v2->f0x360_f32 + v5 * v2->f0x380_f32 + v2->f0x390_f32;
            v9 = v7 + v6 + v2->f0x398_f32;
            *(float_u *)&local_48[4] = v8 + v2->f0x394_f32;
            local_40 = as_u32(v9);
            goto L_b4;
        }
    }
    v10 = a2->f0x8_32;
    *(uint64_u *)local_48 = a2->f0x0_64;
    local_40 = v10;
L_b4:
    *(uint64_u *)local_58 = 0;
    v11 = *(uint64_u *)local_48;
    local_30 = local_40;
    v12 = (void *)a1->f0x0_64;
    local_38 = v11;
    local_50 = 0;
    v13 = (struct s_140386530_2 *)VTCALL(v12, 11)(a1, local_48, 1, 0) /* likely */;
    sub_140386530(&local_38, VCALL(a1, 11)(a1, local_28, 0, 0) /* likely */, v13, local_58);
    if (a4 == NULL) {
        return;
    }
    if (v1) {
        v14 = *(uint64_u *)local_58;
        local_30 = local_50;
        local_38 = v14;
        v15 = (uint64_t)&local_38;
    } else {
        v16 = (struct s_1407e47c0_32 *)a1->f0x8_64;
        if (v16->f0x2bc_32 != 0) {
            v17 = *(float_u *)&local_58[4];
            v18 = *(float_u *)local_58;
            v19 = as_f32(local_50);
            v20 = v18 * v16->f0x328_f32;
            v21 = v18 * v16->f0x324_f32;
            v22 = v19 * v16->f0x344_f32;
            v23 = v19 * v16->f0x348_f32;
            *(float_u *)local_48 = v17 * v16->f0x330_f32 + v18 * v16->f0x320_f32 + v19 * v16->f0x340_f32 + v16->f0x350_f32;
            v24 = v17 * v16->f0x338_f32 + v20 + v23 + v16->f0x358_f32;
            *(float_u *)&local_48[4] = v17 * v16->f0x334_f32 + v21 + v22 + v16->f0x354_f32;
            local_40 = as_u32(v24);
            v15 = (uint64_t)local_48;
        } else {
            v25 = *(uint32_u *)&local_58[4];
            v26 = local_50;
            *(uint32_u *)local_48 = *(uint32_u *)local_58;
            local_40 = v26;
            *(uint32_u *)&local_48[4] = v25;
            v15 = (uint64_t)local_48;
        }
    }
    v27 = *(uint32_u *)(v15 + 8);
    a4->f0x0_64 = *(uint64_u *)v15;
    a4->f0x8_32 = v27;
    return;
}
