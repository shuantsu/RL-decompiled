/* sub_14197c120 @ 0x14197c120
 * source (likely, from 2 reporter calls): D:\depot\ProjectX\BC2\UE3\Development\External\PhysX\LowLevel\common\include\utils\PxcArray.h:438-445
 * 705 bytes, 25 blocks, 161 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14197c23d sub_141979ef0
 *   0x14197c266 (indirect)
 *   0x14197c339 sub_1417dc5f0
 *   0x14197c353 memcpy (import)
 *   0x14197c369 sub_1417dc600
 * structure: 12 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x1420a3b40 "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\PhysX\\LowLeve..."
 * interface:
 *   signature: i32@rax sub_14197c120(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141979ef0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14197c120_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1];
    uint8_t f0x1_8;
    uint8_t _pad_0x2[6];
    uint64_t f0x8_64; /* struct s_14197c120_36 * */
    uint64_t f0x10_64; /* struct s_14197c120_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197c120_0) == 24, "");

struct s_14197c120_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14197c120_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197c120_1) == 40, "");

struct s_14197c120_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint64_t f0x4_64;
    uint8_t _pad_0xc[132];
    union { uint32_t f0x90_32; float f0x90_f32; };
    uint64_t f0x94_64;
    uint8_t _pad_0x9c[132];
    union { uint32_t f0x120_32; float f0x120_f32; };
    uint64_t f0x124_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197c120_32) == 300, "");

struct s_14197c120_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint64_t f0x4_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197c120_33) == 12, "");

struct s_14197c120_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[92];
    union { uint32_t f0x64_32; float f0x64_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197c120_34) == 104, "");

struct s_14197c120_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[4];
    union { uint32_t f0x6c_32; float f0x6c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197c120_35) == 112, "");

struct s_14197c120_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[4];
    union { uint32_t f0x6c_32; float f0x6c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197c120_36) == 112, "");

struct s_14197c120_37 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14197c120_37) == 81, "");

// 0x14197c120 sub_14197c120 (705 bytes)
// likely: the result (heuristic)
int32_t sub_14197c120(struct s_14197c120_0 *a1, struct s_14197c120_1 *a2)
{
    uint8_t v1;
    uint64_t v2, v5, v8, v10, v19, v20, v21, v28, v29, v30;
    uint32_t v3, v13, v22, v23, v24, v25, v26, v27;
    struct s_14197c120_32 *v4;
    void *v6, *v12;
    struct s_14197c120_33 *v7;
    struct s_14197c120_34 *v9;
    float v11, v16, v18, v31;
    struct s_14197c120_35 *v14;
    struct s_14197c120_36 *v15;
    struct s_14197c120_37 *v17;
    uint8_t local_58[16];
    uint8_t local_48[8];

    v1 = a1->f0x1_8;
    v2 = (uint64_t)v1 + 1;
    if ((uint32_t)v2 < 4) {
        v3 = 0;
    } else {
        v3 = v2 & 0xfffffffffffffffc;
        v4 = (void *)a1 + 256;
        v5 = v2 >> 2;
        do {
            v6 = (void *)v4 - 144;
            *(float_u *)v6 = f32_max_x86(*(float_u *)v6, 0.0f);
            *(uint64_u *)((void *)v4 - 140) = 0;
            v4->f0x0_f32 = f32_max_x86(v4->f0x0_f32, 0.0f);
            v4->f0x4_64 = 0;
            v4->f0x90_f32 = f32_max_x86(v4->f0x90_f32, 0.0f);
            v4->f0x94_64 = 0;
            v4->f0x120_f32 = f32_max_x86(v4->f0x120_f32, 0.0f);
            v4->f0x124_64 = 0;
            v4 = (void *)v4 + 576;
            v5 = v5 - 1;
        } while (v5 != 0);
        if (v3 > v1) goto L_14197c23d;
    }
    v7 = (void *)a1 + 112 + (uint64_t)v3 * 144;
    v8 = v1 - v3 + 1;
    do {
        v7->f0x0_f32 = f32_max_x86(v7->f0x0_f32, 0.0f);
        v7->f0x4_64 = 0;
        v7 = (void *)v7 + 144;
        v8 = v8 - 1;
    } while (v8 != 0);
L_14197c23d:
    sub_141979ef0(a1);
    v9 = (void *)a1 + 24;
    v10 = 0;
    v11 = 0.0f;
    do {
        v12 = (void *)v9->f0x0_64;
        if (v12 != NULL) {
            VCALL(v12, 1)(v12, (void *)a1 + v10 * 144) /* likely */;
            v11 = v11 + v9->f0x64_f32;
        }
        v13 = (uint32_t)v10 + 1;
        v9 = (void *)v9 + 144;
        v10 = v13;
    } while (v13 <= v1);
    v14 = (struct s_14197c120_35 *)a1->f0x10_64;
    v15 = (struct s_14197c120_36 *)a1->f0x8_64;
    if (!f32_lessgreater(v11, 0.0f)) {
        return (uint32_t)(v2 * 9) << 4;
    }
    v16 = v15->f0x6c_f32;
    if (v16 >= 3.4028235e38f && !(3.4028235e38f > v14->f0x6c_f32)) {
        return (uint32_t)(v2 * 9) << 4;
    }
    v17 = (struct s_14197c120_37 *)a2->f0x20_64;
    v18 = f32_min_x86(v14->f0x6c_f32, v16);
    v19 = v14->f0x60_64;
    v20 = v15->f0x60_64;
    v21 = v17->f0x38_64;
    if (v21 != v20 || v17->f0x40_64 != v19) {
        if (v17->f0x50_8 == 0) {
            v22 = v17->f0x48_32;
            v23 = v17->f0x4c_32;
            v24 = v17->f0x34_32;
            *(uint64_u *)local_58 = v21;
            *(uint64_u *)&local_58[8] = v17->f0x40_64;
            v25 = v17->f0x30_32;
            *(uint32_u *)local_48 = v22;
            *(uint32_u *)&local_48[4] = v23;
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
            v29 = *(uint64_u *)local_48;
            v30 = v17->f0x28_64 + (uint64_t)v26 * 24;
            *(uint128_u *)v30 = *(uint128_u *)local_58;
            *(uint64_u *)(v30 + 16) = v29;
            v17->f0x34_32 = v17->f0x34_32 + 1;
        }
        v17->f0x38_64 = v20;
        v17->f0x40_64 = v19;
        v17->f0x50_8 = 0;
        v31 = v11;
    } else {
        v31 = v11 + v17->f0x48_f32;
    }
    v17->f0x4c_f32 = v18;
    v17->f0x48_f32 = v31;
    return (uint32_t)(v2 * 9) << 4;
}
