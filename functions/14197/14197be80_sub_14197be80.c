/* sub_14197be80 @ 0x14197be80
 * source (likely, from 2 reporter calls): D:\depot\ProjectX\BC2\UE3\Development\External\PhysX\LowLevel\common\include\utils\PxcArray.h:438-445
 * 659 bytes, 25 blocks, 155 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14197bf76 sub_141979b40
 *   0x14197bf98 (indirect)
 *   0x14197c06b sub_1417dc5f0
 *   0x14197c085 memcpy (import)
 *   0x14197c09b sub_1417dc600
 * structure: 12 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x1420a3b40 "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\PhysX\\LowLeve..."
 * interface:
 *   signature: i32@rax sub_14197be80(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141979b40_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14197be80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1];
    uint8_t f0x1_8;
    uint8_t _pad_0x2[6];
    uint64_t f0x8_64; /* struct s_14197be80_34 * */
    uint64_t f0x10_64; /* struct s_14197be80_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197be80_0) == 24, "");

struct s_14197be80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14197be80_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197be80_1) == 40, "");

struct s_14197be80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[92];
    union { uint32_t f0x64_32; float f0x64_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197be80_32) == 104, "");

struct s_14197be80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[4];
    union { uint32_t f0x6c_32; float f0x6c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197be80_33) == 112, "");

struct s_14197be80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[4];
    union { uint32_t f0x6c_32; float f0x6c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197be80_34) == 112, "");

struct s_14197be80_35 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14197be80_35) == 81, "");

// 0x14197be80 sub_14197be80 (659 bytes)
// likely: the result (heuristic)
int32_t sub_14197be80(struct s_14197be80_0 *a1, struct s_14197be80_1 *a2)
{
    uint8_t v1;
    uint64_t v2, v5, v10, v12, v21, v22, v23, v30, v31, v32;
    uint32_t v3, v15, v24, v25, v26, v27, v28, v29;
    void *v4, *v6, *v7, *v8, *v9, *v14;
    struct s_14197be80_32 *v11;
    float v13, v18, v20, v33;
    struct s_14197be80_33 *v16;
    struct s_14197be80_34 *v17;
    struct s_14197be80_35 *v19;
    uint8_t local_58[16];
    uint8_t local_48[8];

    v1 = a1->f0x1_8;
    v2 = (uint64_t)v1 + 1;
    if ((uint32_t)v2 < 4) {
        v3 = 0;
    } else {
        v3 = v2 & 0xfffffffffffffffc;
        v4 = (void *)a1 + 332;
        v5 = v2 >> 2;
        do {
            v6 = v4 - 288;
            *(float_u *)v6 = f32_max_x86(*(float_u *)v6, 0.0f);
            v7 = v4 - 144;
            *(float_u *)v7 = f32_max_x86(*(float_u *)v7, 0.0f);
            *(float_u *)v4 = f32_max_x86(*(float_u *)v4, 0.0f);
            v8 = v4 + 144;
            *(float_u *)v8 = f32_max_x86(*(float_u *)v8, 0.0f);
            v4 = v4 + 576;
            v5 = v5 - 1;
        } while (v5 != 0);
        if (v3 > v1) goto L_14197bf76;
    }
    v9 = (void *)a1 + 44 + (uint64_t)v3 * 144;
    v10 = v1 - v3 + 1;
    do {
        *(float_u *)v9 = f32_max_x86(*(float_u *)v9, 0.0f);
        v9 = v9 + 144;
        v10 = v10 - 1;
    } while (v10 != 0);
L_14197bf76:
    sub_141979b40(a1, a2);
    v11 = (void *)a1 + 24;
    v12 = 0;
    v13 = 0.0f;
    do {
        v14 = (void *)v11->f0x0_64;
        if (v14 != NULL) {
            VCALL(v14, 1)(v14, (void *)a1 + v12 * 144) /* likely */;
            v13 = v13 + v11->f0x64_f32;
        }
        v15 = (uint32_t)v12 + 1;
        v11 = (void *)v11 + 144;
        v12 = v15;
    } while (v15 <= v1);
    v16 = (struct s_14197be80_33 *)a1->f0x10_64;
    v17 = (struct s_14197be80_34 *)a1->f0x8_64;
    if (!f32_lessgreater(v13, 0.0f)) {
        return (uint32_t)(v2 * 9) << 4;
    }
    v18 = v17->f0x6c_f32;
    if (v18 >= 3.4028235e38f && !(3.4028235e38f > v16->f0x6c_f32)) {
        return (uint32_t)(v2 * 9) << 4;
    }
    v19 = (struct s_14197be80_35 *)a2->f0x20_64;
    v20 = f32_min_x86(v16->f0x6c_f32, v18);
    v21 = v16->f0x60_64;
    v22 = v17->f0x60_64;
    v23 = v19->f0x38_64;
    if (v23 != v22 || v19->f0x40_64 != v21) {
        if (v19->f0x50_8 == 0) {
            v24 = v19->f0x48_32;
            v25 = v19->f0x4c_32;
            v26 = v19->f0x34_32;
            *(uint64_u *)local_58 = v23;
            *(uint64_u *)&local_58[8] = v19->f0x40_64;
            v27 = v19->f0x30_32;
            *(uint32_u *)local_48 = v24;
            *(uint32_u *)&local_48[4] = v25;
            if (v27 > v26) {
                v28 = v26;
            } else {
                v29 = ((uint64_t)v27 << 1) + 1;
                if (v27 >= v29) {
                    v28 = v26;
                } else {
                    v30 = sub_1417dc5f0((uint64_t)v29 * 24, "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\PhysX\\LowLevel\\common\\include\\utils\\PxcArray.h", 438) /* likely */;
                    memcpy(v30, v19->f0x28_64, (uint64_t)v19->f0x34_32 * 24) /* likely */;
                    sub_1417dc600();
                    v28 = v19->f0x34_32;
                    v19->f0x28_64 = v30;
                    v19->f0x30_32 = v29;
                }
            }
            v31 = *(uint64_u *)local_48;
            v32 = v19->f0x28_64 + (uint64_t)v28 * 24;
            *(uint128_u *)v32 = *(uint128_u *)local_58;
            *(uint64_u *)(v32 + 16) = v31;
            v19->f0x34_32 = v19->f0x34_32 + 1;
        }
        v19->f0x38_64 = v22;
        v19->f0x40_64 = v21;
        v19->f0x50_8 = 0;
        v33 = v13;
    } else {
        v33 = v13 + v19->f0x48_f32;
    }
    v19->f0x4c_f32 = v20;
    v19->f0x48_f32 = v33;
    return (uint32_t)(v2 * 9) << 4;
}
