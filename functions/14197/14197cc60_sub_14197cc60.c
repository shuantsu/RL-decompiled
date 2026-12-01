/* sub_14197cc60 @ 0x14197cc60
 * source (likely, from 2 reporter calls): D:\depot\ProjectX\BC2\UE3\Development\External\PhysX\LowLevel\common\include\utils\PxcArray.h:438-445
 * 660 bytes, 33 blocks, 166 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14197ccf2 sub_14197b790
 *   0x14197cd2d (indirect)
 *   0x14197ce0e sub_1417dc5f0
 *   0x14197ce29 memcpy (import)
 *   0x14197ce3f sub_1417dc600
 *   0x14197ceda (indirect)
 * structure: 16 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x1420a3b40 "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\PhysX\\LowLeve..."
 * interface:
 *   signature: i32@rax sub_14197cc60(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14197b790_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14197cc60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint8_t f0x2_8;
    uint8_t f0x3_8;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_14197cc60_34 * */
    uint64_t f0x10_64; /* struct s_14197cc60_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197cc60_0) == 24, "");

struct s_14197cc60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14197cc60_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197cc60_1) == 40, "");

struct s_14197cc60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[12];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t _pad_0x20[12];
    uint32_t f0x2c_32;
    uint64_t f0x30_64; /* pointer */
    uint8_t _pad_0x38[14];
    uint16_t f0x46_16;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197cc60_32) == 88, "");

struct s_14197cc60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[4];
    union { uint32_t f0x6c_32; float f0x6c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197cc60_33) == 112, "");

struct s_14197cc60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[4];
    union { uint32_t f0x6c_32; float f0x6c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197cc60_34) == 112, "");

struct s_14197cc60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197cc60_35) == 81, "");

// 0x14197cc60 sub_14197cc60 (660 bytes)
// likely: the result (heuristic)
int32_t sub_14197cc60(struct s_14197cc60_0 *a1, struct s_14197cc60_1 *a2)
{
    struct s_14197cc60_32 *v1, *v2, *v3, *v11, *v32;
    uint32_t v4, v5, v6, v7, v10, v13, v22, v23, v24, v25, v26, v27, v31, v34;
    float v8, v9, v16, v18;
    void *v12, *v33;
    struct s_14197cc60_33 *v14;
    struct s_14197cc60_34 *v15;
    struct s_14197cc60_35 *v17;
    uint64_t v19, v20, v21, v28, v29, v30;
    uint8_t local_68[16];
    uint8_t local_58[8];

    v1 = (void *)a1 + 56;
    if (a1->f0x2_8 == 0) {
        v2 = v1;
    } else {
        v3 = v1;
        v4 = 0;
        do {
            v5 = v4 + 1;
            v2 = (void *)v3 + 104;
            v3->f0xc_f32 = f32_max_x86(v3->f0xc_f32, 0.0f);
            v3 = v2;
            v4 = v5;
        } while (v4 < a1->f0x2_8);
    }
    if (a1->f0x3_8 != 0) {
        v6 = 0;
        do {
            v7 = v6 + 1;
            v2->f0xc_32 = 0;
            v2 = (void *)v2 + 88;
            v6 = v7;
        } while (v6 < a1->f0x3_8);
    }
    sub_14197b790(a1, a2);
    if (a1->f0x2_8 == 0) {
        v8 = 0.0f;
    } else {
        v9 = 0.0f;
        v10 = 0;
        for (;;) {
            v11 = (void *)v1 + 104;
            v12 = (void *)v1->f0x50_64;
            if (v12 != NULL) {
                VCALL(v12, 0)(v12, v1->f0x2c_32, v1->f0x1c_32) /* likely */;
                v9 = v9 + v1->f0x1c_f32;
            }
            v13 = v10 + 1;
            if (v13 < a1->f0x2_8) {
                v1 = v11;
                v10 = v13;
            } else {
                v8 = v9;
                v1 = v11;
                break;
            }
        }
    }
    v14 = (struct s_14197cc60_33 *)a1->f0x10_64;
    v15 = (struct s_14197cc60_34 *)a1->f0x8_64;
    if (f32_lessgreater(v8, 0.0f)) {
        v16 = v15->f0x6c_f32;
        if (!(v16 >= 3.4028235e38f) || 3.4028235e38f > v14->f0x6c_f32) {
            v17 = (struct s_14197cc60_35 *)a2->f0x20_64;
            v18 = f32_min_x86(v14->f0x6c_f32, v16);
            v19 = v15->f0x60_64;
            v20 = v14->f0x60_64;
            v21 = v17->f0x38_64;
            if (v21 != v19 || v17->f0x40_64 != v20) {
                if (v17->f0x50_8 == 0) {
                    v22 = v17->f0x48_32;
                    v23 = v17->f0x4c_32;
                    v24 = v17->f0x34_32;
                    *(uint64_u *)local_68 = v21;
                    *(uint64_u *)&local_68[8] = v17->f0x40_64;
                    v25 = v17->f0x30_32;
                    *(uint32_u *)local_58 = v22;
                    *(uint32_u *)&local_58[4] = v23;
                    if (v25 > v24) {
                        v26 = v24;
                    } else {
                        v27 = ((uint64_t)v25 << 1) + 1;
                        if (v25 >= v27) {
                            v26 = v24;
                        } else {
                            v28 = sub_1417dc5f0((uint64_t)v27 * 24, "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\PhysX\\LowLevel\\common\\include\\utils\\PxcArray.h", 438) /* likely */;
                            memcpy(v28, v17->f0x28_64, (uint64_t)v17->f0x34_32 * 24) /* likely */;
                            sub_1417dc600();
                            v26 = v17->f0x34_32;
                            v17->f0x28_64 = v28;
                            v17->f0x30_32 = v27;
                        }
                    }
                    v29 = *(uint64_u *)local_58;
                    v30 = v17->f0x28_64 + (uint64_t)v26 * 24;
                    *(uint128_u *)v30 = *(uint128_u *)local_68;
                    *(uint64_u *)(v30 + 16) = v29;
                    v17->f0x34_32 = v17->f0x34_32 + 1;
                }
                v17->f0x38_64 = v19;
                v17->f0x40_64 = v20;
                v17->f0x50_8 = 0;
            } else {
                v8 = v8 + v17->f0x48_f32;
            }
            v17->f0x4c_f32 = v18;
            v17->f0x48_f32 = v8;
        }
    }
    if (a1->f0x3_8 == 0) {
        return (uint64_t)v1 - (uint64_t)a1;
    }
    v31 = 0;
    for (;;) {
        v32 = (void *)v1 + 88;
        v33 = (void *)v1->f0x30_64;
        if (v33 != NULL && v1->f0x46_16 != 0) {
            VCALL(v33, 2)(v33) /* likely */;
        }
        v34 = v31 + 1;
        if (v34 < a1->f0x3_8) {
            v1 = v32;
            v31 = v34;
        } else {
            v1 = v32;
            break;
        }
    }
    return (uint64_t)v1 - (uint64_t)a1;
}
