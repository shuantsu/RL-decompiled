/* sub_14138f2b0 @ 0x14138f2b0
 * 682 bytes, 36 blocks, 184 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14138f33b sub_14138e380
 *   0x14138f394 memmove (import)
 *   0x14138f3ba (indirect)
 *   0x14138f3d2 (indirect)
 *   0x14138f3e3 sub_14135f680
 *   0x14138f3f1 sub_14137b5a0
 *   0x14138f40e (indirect)
 *   0x14138f417 sub_1413f4e60
 *   0x14138f433 sub_14135f680
 *   0x14138f441 sub_14135f700
 *   0x14138f450 (indirect)
 *   0x14138f459 (indirect)
 *   0x14138f485 (indirect)
 *   0x14138f494 (indirect)
 *   0x14138f4a1 (indirect)
 *   0x14138f4ae (indirect)
 *   0x14138f4bb (indirect)
 *   0x14138f501 (indirect)
 *   0x14138f512 sub_14135f720
 * structure: 19 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_14138f2b0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14138f2b0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[40];
            uint64_t f0x30_64; /* struct s_1413f4e60_0 * */
            uint8_t _pad_0x38[16];
            uint64_t f0x48_64; /* struct s_14138f2b0_32 * */
            uint64_t f0x50_64; /* struct s_14138f2b0_2 * */
            uint64_t f0x58_64; /* pointer */
            uint64_t f0x60_64;
            uint8_t _pad_0x68[24];
            uint64_t f0x80_64; /* struct s_14138f2b0_33 * */
            uint8_t _pad_0x88[484];
            union { uint32_t f0x26c_32; float f0x26c_f32; };
            uint8_t _pad_0x270[16592];
            uint8_t f0x4340_8;
            uint8_t _pad_0x4341[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[17216];
            uint32_t f0x4340_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138f2b0_0) == 17220, "");

struct s_14138f2b0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138f2b0_2) == 12, "");

struct s_14138f2b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_14135f680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138f2b0_32) == 40, "");

struct s_1413f4e60_0; /* likely: accessed elsewhere (types.h) */

struct s_14138f2b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14135f680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138f2b0_33) == 40, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

// 0x14138f2b0 sub_14138f2b0 (682 bytes)
// likely: the result (heuristic)
int8_t sub_14138f2b0(struct s_14138f2b0_0 *a1, int32_t a2, struct s_14138f2b0_2 *a3)
{
    uint64_t v1, v2, v6, v7, v8, v10, v11, v12, v13;
    void *v3, *v9, *v21, *v25, *v30;
    uint32_t v4;
    bool v5, v15;
    struct s_14138f2b0_32 *v14, *v16;
    struct s_1413f4e60_0 *v17;
    struct s_14138f2b0_33 *v18;
    struct s_14135f680_0 *v19, *v20;
    uint128_t v22, v29;
    uint8_t v23;
    float v24;
    int32_t v26, v27, v28;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint64_t local_4c;
    uint64_t local_44;
    uint32_t local_3c;
    uint32_t local_38;

    v1 = a1->f0x60_64;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x58_64;
        v2 = 0;
        v4 = 0;
        do {
            if (*(int32_u *)(v3 + (v2 << 4)) < a2) goto continue_14138f2ec;
            if (*(uint32_u *)(v3 + ((uint64_t)v4 << 4)) != (uint32_t)a2) {
                v2 = v4;
                break;
            }
            return 0;
        continue_14138f2ec:
            v2 = v4 + 1;
            v4 = v2;
        } while (v2 < v1);
    }
    a1->f0x4340_32 = a1->f0x4340_32 | 0x100;
    v5 = a3 == NULL;
    if (!v5) {
        a3->f0x8_32 = a3->f0x8_32 + 1;
    }
    v6 = a1->f0x60_64;
    v7 = (uint32_t)v2;
    v8 = v6 + 1;
    sub_14138e380((void *)a1 + 88, (void *)a1 + 88, v8);
    if (v8 > v6) {
        v9 = (void *)((v6 << 4) + a1->f0x58_64);
        for (v10 = 1; v8 != v6; v6 = 1, v9 = (uint64_t)v9 + 16, v10 = v8 - 1) {
            v8 = v10;
            if (v9 != NULL) {
                *(uint64_u *)(v9 + 8) = 0;
            }
        }
    }
    v11 = a1->f0x60_64;
    if (v7 < v11 - 1) {
        v12 = (v7 << 4) + a1->f0x58_64;
        memmove(v12 + 16, v12, ((v11 - v7) << 4) - 16) /* likely */;
    }
    v13 = (v7 << 4) + a1->f0x58_64;
    if (v13 != 0) {
        *(uint32_u *)v13 = a2;
        if (!v5) {
            a3->f0x8_32 = a3->f0x8_32 + 1;
        }
        *(ptr_u *)(v13 + 8) = a3;
    }
    VCALL(a3, 126)(a3, (uint32_t)a2) /* likely */;
    if (a2 == 0) {
        a1->f0x50_64 = (uint64_t)a3;
        v14 = (struct s_14138f2b0_32 *)VCALL(a3, 67)(a3) /* likely */;
        v15 = v14 == NULL;
        if (!v15) {
            sub_14135f680(v14);
        }
        v16 = (struct s_14138f2b0_32 *)a1->f0x48_64;
        if (v16 != NULL) {
            sub_14137b5a0(v16);
        }
        a1->f0x48_64 = (uint64_t)v14;
        if (!v15) {
            v17 = (struct s_1413f4e60_0 *)a1->f0x30_64;
            if (v17 != NULL) {
                sub_1413f4e60(v17, VCALL(v14, 12)(v14) /* likely */);
            }
        }
        v18 = (struct s_14138f2b0_33 *)a1->f0x80_64;
        v19 = *(ptr_u *)(a1->f0x48_64 + 32);
        if (v19 != NULL) {
            sub_14135f680(v19);
        }
        v20 = (struct s_14135f680_0 *)v18->f0x20_64;
        if (v20 != NULL) {
            sub_14135f700(v20);
        }
        v18->f0x20_64 = (uint64_t)v19;
        v21 = (void *)VCALL(a1, 1)(a1) /* likely */;
        v22 = VCALL(v21, 9)(v21) /* likely */;
        v23 = a1->f0x4340_8 & 1;
        v24 = 1.0f / as_f32((uint32_t)v22);
        a1->f0x26c_f32 = v24;
        if (v23 == 0) {
            v25 = (void *)VCALL(a3, 67)(a3, insert128(0x3f800000, as_u32(v24), 0, 32)) /* likely */;
            v26 = f32_to_i32_trunc(as_f32((uint32_t)VCALL(v25, 7)(v25) /* likely */));
            v27 = f32_to_i32_trunc(as_f32((uint32_t)VCALL(v25, 6)(v25) /* likely */));
            v28 = f32_to_i32_trunc(as_f32((uint32_t)VCALL(v25, 7)(v25) /* likely */));
            v29 = VCALL(v25, 6)(v25) /* likely */;
            local_64 = v28;
            local_60 = 0;
            local_58 = v27;
            local_54 = v26;
            local_44 = 0;
            local_4c = 0;
            local_50 = 0;
            local_38 = 0x3f800000;
            local_68 = f32_to_i32_trunc(as_f32((uint32_t)v29));
            v30 = (void *)a1->f0x0_64;
            local_3c = 0x3f800000;
            VTCALL(v30, 12)(a1, &local_68) /* likely */;
        }
    }
    a1->f0x4340_32 = a1->f0x4340_32 | 0x80;
    sub_14135f720(a3);
    return 1;
}
