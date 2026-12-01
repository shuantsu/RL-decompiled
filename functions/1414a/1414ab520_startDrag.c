/* startDrag @ 0x1414ab520
 * name: startDrag (registration table, likely)
 * registered (likely) as "startDrag" in the table at 0x142017830 (20 entries)
 * 814 bytes, 34 blocks, 212 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414ab553 (indirect)
 *   0x1414ab5e7 sub_141532a70
 *   0x1414ab65b sub_141532de0
 *   0x1414ab6bc sub_141532de0
 *   0x1414ab712 sub_141532de0
 *   0x1414ab764 sub_141532de0
 *   0x1414ab7d7 sub_141389720
 *   0x1414ab7e9 sub_14138edc0
 *   0x1414ab816 class_142011a40::vf104
 *   0x1414ab828 sub_1413d1a30
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void startDrag(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414ab520_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414ab520_32 * */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414ab520_33 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ab520_0) == 64, "");

struct s_1414ab520_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_1414ab520_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ab520_32) == 32, "");

struct s_1414ab520_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[172];
    uint64_t f0xe0_64; /* struct s_1414ab520_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ab520_33) == 232, "");

struct s_1414ab520_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1414ab520_35 * */
    uint8_t _pad_0x28[144];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ab520_34) == 188, "");

struct s_141532a70_0; /* likely: accessed elsewhere (types.h) */

struct s_141532de0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414ab520_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ab520_35) == 24, "");

// 0x1414ab520 startDrag (814 bytes)
// likely: that there is no result (heuristic)
void startDrag(struct s_1414ab520_0 *a1)
{
    struct s_1414ab520_32 *v1;
    struct s_1414ab520_34 *v2;
    uint8_t v3;
    struct s_1414ab520_33 *v4, *v7, *v12, *v17, *v22;
    uint32_t v5, v8, v9, v13, v18, v23, v28, v29, v30, v32;
    struct s_141532a70_0 *v6;
    struct s_141532de0_0 *v10;
    uint128_t v11, v16, v21, v26;
    float v14, v19, v24, v27;
    struct s_141532de0_0 *v15;
    struct s_141532de0_0 *v20;
    struct s_141532de0_0 *v25;
    uint64_t v31;
    uint8_t local_78[16];
    uint8_t local_68[2];
    uint8_t local_64[8];
    uint8_t local_5c[8];
    uint64_t local_54;
    uint32_t local_4c;

    v1 = (struct s_1414ab520_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 2) {
            v2 = NULL;
        } else {
            v2 = (struct s_1414ab520_34 *)v1->f0x18_64;
        }
    } else {
        v2 = *(ptr_u *)(a1->f0x30_64 + 224);
    }
    if (v2 == NULL) {
        return;
    }
    *(uint16_u *)local_68 = 0;
    *(uint128_u *)local_78 = 0;
    *(uint64_u *)local_64 = 0;
    *(uint64_u *)local_5c = 0;
    local_54 = 0;
    local_4c = 0xffffffff;
    if ((int32_t)a1->f0x38_32 < 1) {
        v3 = 0;
    } else {
        v4 = (struct s_1414ab520_33 *)a1->f0x30_64;
        v5 = a1->f0x3c_32;
        if (v5 > (v4->f0x30_32 << 5) - 32 + (uint32_t)((v4->f0x8_64 - v4->f0x10_64) >> 5)) {
            v6 = NULL;
        } else {
            v6 = (struct s_141532a70_0 *)(((uint64_t)(v5 & 0x1f) << 5) + *(uint64_u *)(v4->f0x28_64 + ((uint64_t)v5 >> 5 << 3)));
        }
        v3 = (uint8_t)sub_141532a70(v6, v4);
        if ((int32_t)a1->f0x38_32 >= 5) {
            v7 = (struct s_1414ab520_33 *)a1->f0x30_64;
            v8 = a1->f0x3c_32;
            *(uint8_t *)&local_68[1] = 1;
            v9 = v8 - 1;
            if (v9 > (v7->f0x30_32 << 5) - 32 + (uint32_t)((v7->f0x8_64 - v7->f0x10_64) >> 5)) {
                v10 = NULL;
            } else {
                v10 = (struct s_141532de0_0 *)(((uint64_t)(v9 & 0x1f) << 5) + *(uint64_u *)(v7->f0x28_64 + ((uint64_t)v9 >> 5 << 3)));
            }
            sub_141532de0(v10, v7, /*out xmm0*/ &v11);
            v12 = (struct s_1414ab520_33 *)a1->f0x30_64;
            v13 = a1->f0x3c_32 - 2;
            v14 = (float)as_f64((uint64_t)v11) * 20.0f;
            if (v13 > (v12->f0x30_32 << 5) - 32 + (uint32_t)((v12->f0x8_64 - v12->f0x10_64) >> 5)) {
                v15 = NULL;
            } else {
                v15 = (struct s_141532de0_0 *)(((uint64_t)(v13 & 0x1f) << 5) + *(uint64_u *)(v12->f0x28_64 + ((uint64_t)v13 >> 5 << 3)));
            }
            sub_141532de0(v15, v12, /*out xmm0*/ &v16);
            v17 = (struct s_1414ab520_33 *)a1->f0x30_64;
            v18 = a1->f0x3c_32 - 3;
            v19 = (float)as_f64((uint64_t)v16) * 20.0f;
            if (v18 > (v17->f0x30_32 << 5) - 32 + (uint32_t)((v17->f0x8_64 - v17->f0x10_64) >> 5)) {
                v20 = NULL;
            } else {
                v20 = (struct s_141532de0_0 *)(((uint64_t)(v18 & 0x1f) << 5) + *(uint64_u *)(v17->f0x28_64 + ((uint64_t)v18 >> 5 << 3)));
            }
            sub_141532de0(v20, v17, /*out xmm0*/ &v21);
            v22 = (struct s_1414ab520_33 *)a1->f0x30_64;
            v23 = a1->f0x3c_32 - 4;
            v24 = (float)as_f64((uint64_t)v21) * 20.0f;
            if (v23 > (v22->f0x30_32 << 5) - 32 + (uint32_t)((v22->f0x8_64 - v22->f0x10_64) >> 5)) {
                v25 = NULL;
            } else {
                v25 = (struct s_141532de0_0 *)(((uint64_t)(v23 & 0x1f) << 5) + *(uint64_u *)(v22->f0x28_64 + ((uint64_t)v23 >> 5 << 3)));
            }
            sub_141532de0(v25, v22, /*out xmm0*/ &v26);
            v27 = (float)as_f64((uint64_t)v26) * 20.0f;
            if (v14 > v24) {
                v28 = as_u32(v24);
                v24 = v14;
                v14 = as_f32(v28);
            }
            if (v19 > v27) {
                v29 = as_u32(v27);
                v27 = v19;
                v19 = as_f32(v29);
            }
            *(float_u *)local_64 = v14;
            *(float_u *)&local_64[4] = v19;
            *(float_u *)local_5c = v24;
            *(float_u *)&local_5c[4] = v27;
        }
    }
    *(ptr_u *)local_78 = v2;
    sub_141389720(local_78, v3, 0);
    sub_14138edc0(*(uint64_u *)(v2->f0x20_64 + 16), local_78);
    v30 = v2->f0xb8_32;
    if (((uint8_t)(v30 >> 21) & 1) == 0 || ((uint8_t)(v30 >> 22) & 1) != 0) {
        v31 = 0;
    } else {
        v31 = ((uint64_t)local_78 & 0xffffffffffffff00) | 1;
    }
    v32 = (uint32_t)class_142011a40__vf104((struct class_142011a40 *)v2, v31);
    if (v32 == -1) {
        v2->f0xb8_32 = v2->f0xb8_32 | 0x400000;
    } else if (v32 == 1) {
        sub_1413d1a30(v2);
    }
    return;
}
