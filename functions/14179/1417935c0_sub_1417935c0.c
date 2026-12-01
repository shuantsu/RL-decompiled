/* sub_1417935c0 @ 0x1417935c0
 * 431 bytes, 19 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417935f4 (indirect)
 *   0x14179370e sub_141793030
 *   0x14179373f sub_1417935c0
 *   0x14179374f sub_1417935c0
 * structure: 9 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425579fc g_1425579fc read|write 4
 * interface:
 *   signature: void sub_1417935c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141792f70_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1417935c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint32_t f0x14_32;
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[28];
    uint64_t f0x38_64;
    uint8_t f0x40_8;
    uint8_t _pad_0x41[3];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417935c0_1) == 72, "");

struct s_1417935c0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint64_t f0xc_64;
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint8_t _pad_0x20[8];
            uint64_t f0x28_64;
            uint32_t f0x30_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417935c0_0) == 52, "");

// 0x1417935c0 sub_1417935c0 (431 bytes)
// likely: that there is no result (heuristic)
void sub_1417935c0(struct s_1417935c0_0 *a1, struct s_1417935c0_1 *a2)
{
    void *v1, *v7, *v26, *v28;
    uint64_t v2, v3, v6, v11, v12, v13, v15;
    uint32_t v4, v9, v10, v14, v16, v18, v22, v25;
    float v5, v8, v17, v19, v20, v21, v23, v24;
    bool v27, v29;
    uint8_t local_28[8];
    uint32_t local_20;
    uint8_t local_18[8];
    uint32_t local_10;
    uint8_t local_8[8];

    v1 = (void *)a2->f0x0_64;
    v2 = a1->f0x30_32;
    v3 = a1->f0x28_64;
    *(uint32_u *)&g_1425579fc = *(uint32_u *)&g_1425579fc + 1;
    VTCALL(v1, 1)(a2, v3, v2, a1) /* likely */;
    v4 = a2->f0x14_32;
    if (v4 != -1) {
        if (a2->f0x40_8 != 0) {
            *(uint128_u *)((void *)a2 + 40) = *(uint128_u *)a1;
            a2->f0x38_64 = a1->f0x10_64;
            a2->f0x40_8 = 0;
        }
        v5 = a2->f0x10_f32;
        v6 = (uint64_t)v4 << 2;
        v7 = (void *)a2 + v6;
        v8 = *(float_u *)(v7 + 40);
        v9 = a1->f0x8_32;
        v10 = a1->f0x14_32;
        local_10 = v9;
        local_20 = v10;
        v11 = a1->f0x0_64;
        v12 = a1->f0xc_64;
        *(uint64_u *)local_18 = v11;
        *(uint64_u *)local_28 = v12;
        if (v5 >= v8) {
            if (!(v5 > *(float_u *)(v7 + 52))) goto L_b8;
            *(float_u *)(local_8 + v6 - 32) = v5;
            v13 = v11;
            v14 = v9;
            v15 = *(uint64_u *)local_28;
            v16 = local_20;
        } else {
            *(float_u *)(local_8 + v6 - 16) = v5;
            v13 = *(uint64_u *)local_18;
            v14 = local_10;
            v15 = v12;
            v16 = v10;
        }
        a1->f0x0_64 = v13;
        a1->f0x8_32 = v14;
        a1->f0xc_64 = v15;
        a1->f0x14_32 = v16;
    }
L_b8:
    if (a2->f0x18_32 != 0) {
        v17 = a2->f0x18_f32;
        v18 = a1->f0x8_32;
        *(uint64_u *)local_28 = a1->f0x0_64;
        v19 = *(float_u *)&local_28[4];
        v20 = *(float_u *)local_28 - v17;
        local_20 = v18;
        v21 = as_f32(local_20) - v17;
        local_10 = a1->f0x14_32;
        local_20 = as_u32(v21);
        v22 = local_20;
        *(uint64_u *)local_18 = a1->f0xc_64;
        v23 = *(float_u *)local_18 + v17;
        v24 = *(float_u *)&local_18[4] + v17;
        local_10 = as_u32(as_f32(local_10) + v17);
        a1->f0x0_64 = ((uint64_t)as_u32(v19 - v17) << 32) | as_u32(v20);
        a1->f0x8_32 = v22;
        v25 = local_10;
        a1->f0xc_64 = ((uint64_t)as_u32(v24) << 32) | as_u32(v23);
        a1->f0x14_32 = v25;
    }
    sub_141793030(a1, a2);
    v26 = (void *)(a1->f0x18_64 & 0xfffffffffffffffe);
    v27 = v26 == NULL;
    v28 = (void *)(v27 ? 0 : (uint64_t)v26 + 56);
    if (!v27) {
        *(ptr_u *)(v26 + 32) = a1;
    }
    v29 = v28 == NULL;
    if (!v29) {
        *(ptr_u *)(v28 + 32) = a1;
    }
    if (!v27) {
        sub_1417935c0(v26, a2) /* likely */;
    }
    if (!v29) {
        sub_1417935c0(v28, a2) /* likely */;
    }
    a2->f0x44_32 = a2->f0x44_32 + a1->f0x30_32;
    return;
}
