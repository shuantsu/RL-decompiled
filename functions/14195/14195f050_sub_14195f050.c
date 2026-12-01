/* sub_14195f050 @ 0x14195f050
 * source (likely, from 6 reporter calls): D:\depot\ProjectX\BC2\UE3\Development\External\PhysX\LowLevel\common\include\utils\PxcArray.h:438-445
 * 1251 bytes, 50 blocks, 319 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14195f08e sub_141960bd0
 *   0x14195f0eb sub_141960cd0
 *   0x14195f0f6 sub_14195f750
 *   0x14195f141 sub_141958d40
 *   0x14195f156 sub_14195f750
 *   0x14195f170 sub_1419588b0
 *   0x14195f1a2 sub_141958ca0
 *   0x14195f1b8 sub_141959af0
 *   0x14195f208 (indirect)
 *   0x14195f29d sub_14195a530
 *   0x14195f305 sub_1417dc5f0
 *   0x14195f31f memcpy (import)
 *   0x14195f335 sub_1417dc600
 *   0x14195f379 sub_1417dc5f0
 *   0x14195f390 memcpy (import)
 *   0x14195f3a6 sub_1417dc600
 *   0x14195f3dd sub_1417dc5f0
 *   0x14195f3f4 memcpy (import)
 *   0x14195f40a sub_1417dc600
 *   0x14195f487 (indirect)
 *   0x14195f4cb sub_141960bd0
 *   0x14195f504 sub_141958c00
 *   0x14195f516 sub_14195f940
 * tail calls:
 *   sub_141960d20
 *   sub_14195f940
 * structure: 23 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420a3b40 "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\PhysX\\LowLeve..."
 * interface:
 *   signature: void sub_14195f050(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14195f050_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14195f940_2; /* likely: accessed elsewhere (types.h) */

struct s_14195f050_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1288];
    uint32_t f0x508_32;
    uint8_t _pad_0x50c[4];
    uint64_t f0x510_64; /* pointer */
    uint8_t _pad_0x518[8];
    uint32_t f0x520_32;
    uint8_t _pad_0x524[12];
    uint64_t f0x530_64;
    uint8_t _pad_0x538[48];
    uint32_t f0x568_32;
    uint32_t f0x56c_32;
    uint64_t f0x570_64;
    uint64_t f0x578_64;
    uint64_t f0x580_64;
    uint8_t f0x588_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195f050_2) == 1417, "");

struct s_14195f050_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14195f050_1 * */
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64; /* struct s_14195f050_32 * */
    uint8_t _pad_0x38[152];
    uint64_t f0xd0_64; /* pointer */
    uint64_t f0xd8_64; /* struct s_14195f050_33 * */
    uint8_t _pad_0xe0[8];
    uint64_t f0xe8_64; /* pointer */
    uint64_t f0xf0_64; /* struct s_14195f050_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195f050_1) == 248, "");

struct s_14195f050_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195f050_0) == 120, "");

struct s_14195f050_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195f050_32) == 108, "");

struct s_14195a530_3; /* likely: accessed elsewhere (types.h) */

struct s_14195f050_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14195f050_33 * */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195f050_33) == 24, "");

struct s_14195f050_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14195f050_34 * */
    uint64_t f0x10_64; /* struct s_14195f050_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195f050_34) == 24, "");

struct s_14195f050_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14195f050_36 * */
    uint64_t f0x20_64; /* struct s_14195f050_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195f050_35) == 40, "");

struct s_14195f050_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195f050_36) == 32, "");

struct s_14195f050_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195f050_37) == 32, "");

struct s_14195f050_38 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1344];
            uint64_t f0x540_64; /* pointer */
            uint32_t f0x548_32;
            uint32_t f0x54c_32;
            uint64_t f0x550_64;
            uint32_t f0x558_32;
            uint32_t f0x55c_32;
            uint64_t f0x560_64; /* pointer */
            uint32_t f0x568_32;
            uint32_t f0x56c_32;
            uint64_t f0x570_64;
            uint64_t f0x578_64;
            uint32_t f0x580_32;
            uint32_t f0x584_32;
            uint8_t f0x588_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1408];
            uint64_t f0x580_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195f050_38) == 1417, "");

struct s_14195f050_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14195f050_39 * */
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64; /* struct s_141958c00_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195f050_39) == 56, "");

struct s_14195f050_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195f050_40) == 24, "");

struct s_141958c00_0; /* likely: accessed elsewhere (types.h) */

// 0x14195f050 sub_14195f050 (1251 bytes)
// likely: that there is no result (heuristic)
void sub_14195f050(struct s_14195f050_0 *a1, struct s_14195f050_1 *a2, struct s_14195f050_2 *a3, struct s_14195f940_2 *a4)
{
    uint32_t v1, v4, v5, v9, v10, v14, v29, v31, v33, v35, v36, v38, v39, v40, v44, v45, v46;
    void *v2, *v6, *v11, *v12, *v16, *v41, *v43;
    struct s_14195f050_1 *v3, *v7, *v21;
    uint64_t v8, v17, v23, v24, v27, v32, v34, v37, v47, v48;
    struct s_14195a530_3 *v13;
    struct s_14195f050_33 *v15;
    struct s_14195f050_34 *v18, *v19;
    struct s_14195f050_35 *v20, *v22;
    struct s_14195f050_36 *v25;
    struct s_14195f050_37 *v26;
    struct s_14195f050_38 *v28;
    struct s_14195f050_39 *v30;
    struct s_14195f050_40 *v42;
    struct s_14195f940_2 *v49;
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[16];
    uint8_t local_40[8];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_2 = (uint64_t)a3;
    local_60 = (uint64_t)a2;
    if (a2 == NULL) {
        if (a3->f0x568_32 <= (uint32_t)(uint64_t)a2) {
            sub_141960bd0((void *)a3 + 1376, a2);
        }
        a3->f0x588_8 = 1;
        a3->f0x56c_32 = 0;
        a3->f0x570_64 = 0;
        a3->f0x578_64 = 0;
        a3->f0x580_64 = 0;
        sub_141960d20((void *)a3 + 1336, 0); return;
    }
    if (a2->f0x18_64 == 0 && a2->f0xd0_64 == (uint64_t)&a2->f0xd0_64 && a2->f0xe8_64 == (uint64_t)&a2->f0xe8_64) {
        sub_141960cd0((void *)a3 + 1336, 0, 0);
        sub_14195f750(a1, a2);
        sub_14195f940(a1, a2, a4); return;
    }
    v1 = a2->f0x28_32 + 1;
    v2 = (void *)a3 + 1280;
    local_58 = (uint64_t)v2;
    sub_141958d40(v2, v1);
    v3 = a2;
    v4 = 0;
    do {
        sub_14195f750(a1, v3);
        v5 = a3->f0x508_32;
        v6 = (void *)((uint64_t)v5 * 120 + a3->f0x510_64);
        a3->f0x508_32 = v5 + 1;
        sub_1419588b0(v6, v3);
        v7 = (struct s_14195f050_1 *)v3->f0x18_64;
        v8 = v3->f0x30_64 + 104;
        v9 = *(uint32_u *)v8 > v4 ? *(uint32_u *)v8 : v4;
        v3 = v7;
        v4 = v9;
    } while (v3 != NULL);
    v10 = a3->f0x508_32;
    local_68 = v9;
    v11 = (void *)((uint64_t)v10 * 120 + a3->f0x510_64);
    a3->f0x508_32 = v10 + 1;
    sub_141958ca0(v11);
    v12 = (void *)a3 + 1304;
    sub_141959af0(v12, a2->f0x28_32, v11);
    shadow_1 = 0;
    v13 = (struct s_14195a530_3 *)shadow_2;
    v14 = 0;
    do {
        v15 = (struct s_14195f050_33 *)a2->f0xd8_64;
        while ((void *)v15 != &a2->f0xd0_64) {
            v16 = (void *)v15->f0x10_64;
            v17 = VCALL(v16, 1)(v16, v12, a1->f0x68_32, &shadow_1) /* likely */;
            v15 = (struct s_14195f050_33 *)v15->f0x8_64;
            v14 = v14 + (uint32_t)v17;
        }
        v18 = (struct s_14195f050_34 *)a2->f0xf0_64;
        if ((void *)v18 == &a2->f0xe8_64) goto continue_b27;
        do {
            v19 = (struct s_14195f050_34 *)v18->f0x8_64;
            v20 = (struct s_14195f050_35 *)v18->f0x10_64;
            if ((void *)v19 == &a2->f0xe8_64) {
                v21 = (struct s_14195f050_1 *)a2->f0x18_64;
                if (v21 == NULL) {
                    v19 = v18;
                } else {
                    v19 = (struct s_14195f050_34 *)v21->f0xf0_64;
                }
            }
            v22 = (struct s_14195f050_35 *)v19->f0x10_64;
            if (v22 == NULL) {
                v23 = 0;
                v24 = 0;
                goto continue_b26;
            }
            v25 = (struct s_14195f050_36 *)v22->f0x18_64;
            if (v25 == NULL) {
                v24 = 0;
            } else {
                v24 = v25->f0x18_64;
            }
            v26 = (struct s_14195f050_37 *)v22->f0x20_64;
            if (v26 == NULL) {
                v23 = 0;
            } else {
                v23 = v26->f0x18_64;
            }
        continue_b26:
            v27 = sub_14195a530(v20, v12, __noarg, v13, v24, v23);
            shadow_1 = shadow_1 + 1;
            v14 = v14 + (uint32_t)v27;
            v18 = (struct s_14195f050_34 *)v18->f0x8_64;
        } while ((void *)v18 != &a2->f0xe8_64);
    continue_b27:
        a2 = (struct s_14195f050_1 *)a2->f0x18_64;
    } while (a2 != NULL);
    v28 = (struct s_14195f050_38 *)shadow_2;
    v29 = shadow_1;
    v30 = (struct s_14195f050_39 *)local_60;
    v31 = v28->f0x568_32;
    if (v14 >= v31 && v31 < v14) {
        v32 = sub_1417dc5f0((uint64_t)v14 * 24, "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\PhysX\\LowLevel\\common\\include\\utils\\PxcArray.h", 438) /* likely */;
        memcpy(v32, v28->f0x560_64, (uint64_t)v28->f0x56c_32 * 24) /* likely */;
        sub_1417dc600();
        v28->f0x560_64 = v32;
        v28->f0x568_32 = v14;
    }
    v28->f0x56c_32 = 0;
    v28->f0x570_64 = 0;
    v28->f0x578_64 = 0;
    v28->f0x580_64 = 0;
    v28->f0x588_8 = 1;
    v33 = v28->f0x558_32;
    if (v29 >= v33 && v33 < v29) {
        v34 = sub_1417dc5f0((uint64_t)v29 << 5, "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\PhysX\\LowLevel\\common\\include\\utils\\PxcArray.h", 438) /* likely */;
        memcpy(v34, v28->f0x550_64, (uint64_t)v28->f0x55c_32 << 5) /* likely */;
        sub_1417dc600();
        v28->f0x550_64 = v34;
        v28->f0x558_32 = v29;
    }
    v28->f0x55c_32 = 0;
    v35 = ((uint64_t)v29 << 1) + 1;
    v28->f0x54c_32 = 0;
    v36 = v28->f0x548_32;
    if (v35 >= v36 && v36 < v35) {
        v37 = sub_1417dc5f0((uint64_t)v35 << 2, "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\PhysX\\LowLevel\\common\\include\\utils\\PxcArray.h", 438) /* likely */;
        memcpy(v37, v28->f0x540_64, (uint64_t)v28->f0x54c_32 << 2) /* likely */;
        sub_1417dc600();
        v28->f0x540_64 = v37;
        v28->f0x548_32 = v35;
    }
    v28->f0x54c_32 = v35;
    if (v28->f0x54c_32 != 0) {
        v38 = 0;
        do {
            v39 = v38 + 1;
            *(uint32_u *)(v28->f0x540_64 + ((uint64_t)v38 << 2)) = 0xffffffff;
            v38 = v39;
        } while (v38 < v28->f0x54c_32);
    }
    v40 = a3->f0x520_32;
    if (v40 != 0) {
        v41 = (void *)a1->f0x70_64;
        v42 = (struct s_14195f050_40 *)local_58;
        v43 = *(ptr_u *)v41;
        VTCALL(v43, 1)(v41, v43, local_68, v42->f0x10_64, v42->f0x8_32, a3->f0x530_64, v40, (void *)v28 + 1336) /* likely */;
        if (v28->f0x588_8 == 0) {
            v44 = v28->f0x580_32;
            v45 = v28->f0x584_32;
            v46 = v28->f0x568_32;
            *(uint64_u *)local_50 = v28->f0x570_64;
            *(uint64_u *)&local_50[8] = v28->f0x578_64;
            *(uint32_u *)local_40 = v44;
            *(uint32_u *)&local_40[4] = v45;
            if (v46 <= v28->f0x56c_32) {
                sub_141960bd0((void *)v28 + 1376, (uint32_t)(((uint64_t)v46 << 1) + 1));
            }
            v47 = *(uint64_u *)local_40;
            v48 = v28->f0x560_64 + (uint64_t)v28->f0x56c_32 * 24;
            *(uint128_u *)v48 = *(uint128_u *)local_50;
            *(uint64_u *)(v48 + 16) = v47;
            v28->f0x56c_32 = v28->f0x56c_32 + 1;
        }
    }
    v49 = (struct s_14195f940_2 *)shadow_3;
    do {
        sub_141958c00(v30->f0x30_64);
        v30->f0x30_64 = 0;
        sub_14195f940(a1, v30, v49);
        v30 = (struct s_14195f050_39 *)v30->f0x18_64;
    } while (v30 != NULL);
    return;
}
