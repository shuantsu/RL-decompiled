/* sub_1409842e0 @ 0x1409842e0
 * 678 bytes, 22 blocks, 155 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14098431f sub_14096daa0
 *   0x14098433c (indirect)
 *   0x140984350 (indirect)
 *   0x14098435e powf (import)
 *   0x1409843a2 (indirect)
 *   0x1409843f1 (indirect)
 *   0x140984400 (indirect)
 *   0x140984455 (indirect)
 *   0x140984497 (indirect)
 *   0x14098453a (indirect)
 *   0x14098454b (indirect)
 *   0x140984553 (indirect)
 *   0x140984564 sub_1402c5860
 * structure: 10 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1409842e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404161a0_1 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_1409842e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1409842e0_33 * */
    uint8_t _pad_0x68[32];
    uint64_t f0x88_64; /* pointer */
    uint64_t f0x90_64; /* pointer */
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[64];
    union { uint32_t f0xdc_32; float f0xdc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409842e0_0) == 224, "");

struct s_1409842e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t _pad_0x6c[108];
    union { uint32_t f0xd8_32; float f0xd8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409842e0_1) == 220, "");

struct s_1409842e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[16];
    union { uint32_t f0x94_32; float f0x94_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409842e0_32) == 152, "");

struct s_1409842e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409842e0_33) == 129, "");

struct s_1409842e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* pointer */
    uint8_t _pad_0xd8[48];
    uint8_t f0x108_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409842e0_34) == 265, "");

// 0x1409842e0 sub_1409842e0 (678 bytes)
// likely: the result (heuristic)
uint64_t sub_1409842e0(struct s_1409842e0_0 *a1, struct s_1409842e0_1 *a2)
{
    void *v1, *v3, *v11, *v19, *v24, *v30;
    struct s_1409842e0_32 *v2;
    uint128_t v4, v5, v7, v32;
    float v6, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v20, v21;
    struct s_1409842e0_33 *v22;
    int32_t v23;
    uint8_t v25;
    uint64_t v26, v28, v31;
    int64_t v27;
    struct s_1409842e0_34 *v29;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint8_t local_58[16];
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0

    v1 = (void *)a1->f0x88_64;
    if (v1 == NULL) {
        return (uint64_t)ret_addr;
    }
    v2 = (struct s_1409842e0_32 *)sub_14096daa0(a1);
    v3 = *(ptr_u *)v1;
    VTCALL(v3, 51)(v1, v2->f0x80_32, v3) /* likely */;
    v4 = VCALL(v1, 46)(v1) /* likely */;
    v5 = powf(__noarg, 0.75f) /* likely */;
    v6 = a2->f0xd8_f32 * a1->f0xdc_f32;
    if (0.01f > v6) {
        v7 = 0x3c23d70a;
    } else {
        v7 = (uint128_t)as_u32(f32_min_x86(v6, 100.0f));
    }
    v8 = as_f32((uint32_t)v7) * as_f32((uint32_t)v5);
    v9 = v8 / as_f32((uint32_t)v4);
    VCALL(v1, 48)(v1, &local_78) /* likely */;
    v10 = v2->f0x94_f32;
    v11 = *(ptr_u *)v1;
    v12 = v9 * as_f32(local_74) * v10;
    v13 = v9 * as_f32(local_70) * v10;
    local_68 = as_u32(v9 * as_f32(local_78) * v10);
    local_64 = as_u32(v12);
    local_60 = as_u32(v13);
    VTCALL(v11, 47)(v1, &local_68, insert128(v7, as_u32(v12), 0, 32), v10) /* likely */;
    VCALL(v1, 45)(v1, insert128(v7, as_u32(v8), 0, 32)) /* likely */;
    v14 = a2->f0x60_f32;
    if (!f32_unordered(v14, 0.0f) && !f32_lessgreater(v14, 0.0f)) {
        v15 = a2->f0x64_f32;
        if (!f32_unordered(v15, 0.0f) && !f32_lessgreater(v15, 0.0f)) {
            v16 = a2->f0x68_f32;
            if (!f32_unordered(v16, 0.0f) && !f32_lessgreater(v16, 0.0f)) goto L_b10;
        }
    }
    v17 = a2->f0x64_f32 * 0.02f;
    v18 = a2->f0x68_f32 * 0.02f;
    VCALL(v1, 40)(v1, &local_68) /* likely */;
    v19 = *(ptr_u *)v1;
    v20 = as_f32(local_60) + v18;
    *(float_u *)&local_58[4] = v17 + as_f32(local_64);
    v21 = v14 * 0.02f + as_f32(local_68);
    *(float_u *)&local_58[8] = v20;
    *(float_u *)local_58 = v21;
    VTCALL(v19, 31)(v1, local_58) /* likely */;
L_b10:
    v22 = (struct s_1409842e0_33 *)a1->f0x60_64;
    if (v22 == NULL) {
        return (uint64_t)v22;
    }
    v23 = a1->f0x98_32;
    if (v23 < 1) {
        return (uint64_t)v22;
    }
    v24 = (void *)a1->f0x90_64;
    v25 = v22->f0x80_8;
    v22 = (struct s_1409842e0_33 *)v24;
    v26 = 0;
    v27 = 0;
    while (*(uint32_u *)v22 != v25) {
        v27 = v27 + 1;
        v22 = (void *)v22 + 16;
        if (v27 >= v23) {
            return (uint64_t)v22;
        }
        v26 = (uint32_t)v26 + 1;
    }
    v28 = (int32_t)v26;
    v22 = (struct s_1409842e0_33 *)(v28 << 1);
    v29 = *(ptr_u *)(v24 + (v28 << 4) + 8);
    if (v29 != NULL && (v29->f0x108_8 & 2) != 0) {
        v30 = (void *)v29->f0xd0_64;
        *(uint128_u *)local_58 = 0;
        v31 = *(uint64_u *)(*(uint64_u *)v30 + 64);
        v32 = VCALL(v1, 46)(v1, v26, (int64_t)v23, v25) /* likely */;
        ((fn_t)v31)(v30, v32, local_58) /* likely */;
        v22 = (struct s_1409842e0_33 *)sub_1402c5860(v29, VCALL(v1, 46)(v1) /* likely */, local_58);
    }
    return (uint64_t)v22;
}
