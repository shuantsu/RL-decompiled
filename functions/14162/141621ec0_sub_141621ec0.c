/* sub_141621ec0 @ 0x141621ec0
 * 1095 bytes, 37 blocks, 250 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141621f31 sub_141625d40
 *   0x141621f50 sub_1413c5580
 *   0x141621f6f sub_1413c4ca0
 *   0x141621f8e sub_1413c4ca0
 *   0x141621fa5 sub_1413741b0
 *   0x141621fc2 class_14200f718::class_14200f718
 *   0x141621fd2 sub_1413b0060
 *   0x141621fe0 sub_141381120
 *   0x141621fe9 sub_1413aeba0
 *   0x141621ff2 class_14200f718::~class_14200f718
 *   0x141622013 sub_141373f70
 *   0x14162203c sub_1413c4fb0
 *   0x14162206a (indirect)
 *   0x141622090 (indirect)
 *   0x1416220ad sub_1413c4ca0
 *   0x1416220cc sub_1413c4ca0
 *   0x1416220fc sub_1413c4ca0
 *   0x141622114 (indirect)
 *   0x141622124 sub_1413c47d0
 *   0x141622136 sub_1413c4810
 *   0x141622146 sub_1413c5580
 *   0x141622156 sub_1413c5580
 *   0x14162216a sub_1413c5580
 *   0x14162219f sub_1413c4ca0
 *   0x1416221b7 (indirect)
 *   0x1416221c7 sub_1413c47d0
 *   0x1416221d9 sub_1413c4810
 *   0x1416221e9 sub_1413c5580
 *   0x1416221f9 sub_1413c5580
 *   0x14162220d sub_1413c5580
 *   0x14162222f sub_141622350
 *   0x141622259 sub_1413c4ca0
 *   0x14162228d sub_1413c4b20
 *   0x14162229a sub_1413c4ac0
 *   0x1416222b5 sub_1413c5580
 *   0x1416222d1 sub_1413c4ca0
 *   0x1416222f6 __security_check_cookie
 * structure: 15 ifs, 1 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142028310 "[class "
 *   0x142029130 "{0}"
 *   0x14202abb8 "function Function() {}"
 *   0x142051ac8 "[object "
 *   0x142051f58 "thunk"
 *   0x142051f60 "thunk function"
 *   0x142051f70 "VTable ind: "
 *   0x142051f80 "VTableIndClosure"
 *   0x142051f98 "ThunkClosure"
 * globals:
 *   0x142016b68 g_142016b68 arg
 *   0x142028318 g_142028318 arg
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_141621ec0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141621ec0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[12];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64; /* struct s_141621ec0_35 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141621ec0_1) == 24, "");

struct s_141621ec0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141621ec0_33 * */
    uint8_t _pad_0x18[480];
    uint64_t f0x1f8_64; /* struct s_141621ec0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141621ec0_2) == 512, "");

struct s_141621ec0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141621ec0_32) == 92, "");

struct s_141621ec0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141621ec0_33) == 28, "");

struct s_141621ec0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141621ec0_34) == 28, "");

struct class_14200f718; /* likely: a class, its layout is in types.h */

struct s_141621ec0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* struct s_141621ec0_45 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141621ec0_35) == 64, "");

struct s_141621ec0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141621ec0_36) == 28, "");

struct s_141621ec0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141621ec0_37) == 28, "");

struct s_141621ec0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141621ec0_38) == 28, "");

struct s_141621ec0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141621ec0_39) == 28, "");

struct s_141621ec0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141621ec0_40) == 28, "");

struct s_141621ec0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141621ec0_41) == 28, "");

struct s_141621ec0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141621ec0_42) == 28, "");

struct s_141621ec0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141621ec0_43) == 28, "");

struct s_141621ec0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141621ec0_44) == 28, "");

struct s_141621ec0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141621ec0_45) == 36, "");

struct s_141621ec0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141621ec0_46) == 28, "");

// 0x141621ec0 sub_141621ec0 (1095 bytes)
// likely: the result (heuristic)
void *sub_141621ec0(void *a1, struct s_141621ec0_1 *a2, struct s_141621ec0_2 *a3)
{
    uint32_t v1, v6, v11, v15, v23, v28, v30, v32, v37, v39, v41;
    struct s_141621ec0_33 *v2, *v4, *v8, *v21;
    struct s_141621ec0_32 *v3;
    struct s_141621ec0_34 *v5;
    uint64_t v7, v19;
    void *v9, *v10, *v12, *v13, *v14, *v16, *v18, *v25, *v34;
    struct s_141621ec0_35 *v17, *v24, *v33;
    struct s_141621ec0_44 *v20;
    struct s_141621ec0_46 *v22;
    struct s_141621ec0_36 *v26;
    struct s_141621ec0_37 *v27;
    struct s_141621ec0_38 *v29;
    struct s_141621ec0_39 *v31;
    struct s_141621ec0_40 *v35;
    struct s_141621ec0_41 *v36;
    struct s_141621ec0_42 *v38;
    struct s_141621ec0_43 *v40;
    uint8_t local_4b8[8];
    uint64_t local_4b0;
    uint32_t local_4a8;
    uint64_t local_4a0;
    uint64_t local_498;
    uint64_t local_490;
    uint64_t local_488;
    uint64_t local_480;
    uint64_t local_478;
    uint64_t local_470;
    uint64_t local_468;
    uint64_t local_460;
    uint32_t local_458;
    uint64_t local_450;
    uint8_t local_438[1024];

    v1 = a2->f0x0_32 & 0x1f;
    if (v1 > 17) {
        v2 = (struct s_141621ec0_33 *)(a3->f0x1f8_64 + 64);
    } else {
        switch ((uint64_t)v1) {
        case 0: case 1: case 2: case 3: case 4: case 10:
            v3 = (struct s_141621ec0_32 *)a3->f0x1f8_64;
            local_4a0 = (uint64_t)v3 + 64;
            v3->f0x58_32 = v3->f0x58_32 + 1;
            sub_141625d40(a2, local_4b8, &local_4a0);
            v4 = (struct s_141621ec0_33 *)local_4a0;
            *(ptr_u *)a1 = v4;
            v4->f0x18_32 = v4->f0x18_32 + 1;
            v5 = (struct s_141621ec0_34 *)local_4a0;
            v6 = v5->f0x18_32;
            v5->f0x18_32 = v6 - 1;
            if (v6 != 1) {
                return a1;
            }
            sub_1413c5580(v5);
            return a1;
        case 5:
            v2 = (struct s_141621ec0_33 *)sub_1413c4ca0(a3->f0x1f8_64, "thunk", 5, 0);
            break;
        case 6:
            v2 = (struct s_141621ec0_33 *)(a3->f0x1f8_64 + 64);
            break;
        case 7:
            local_4a8 = a2->f0x10_32;
            sub_1413741b0(&local_498);
            local_458 = 0;
            local_450 = (uint64_t)&local_498;
            class_14200f718__ctor((struct class_14200f718 *)local_438, &local_458);
            sub_1413b0060(local_438, "{0}");
            sub_141381120(local_438, &local_4a8);
            sub_1413aeba0(local_438);
            class_14200f718__dtor((struct class_14200f718 *)local_438);
            sub_141373f70(&local_490, "VTable ind: ", (local_498 & 0xfffffffffffffffc) + 12, 0);
            v7 = local_490 & 0xfffffffffffffffc;
            v8 = (struct s_141621ec0_33 *)sub_1413c4fb0(a3->f0x1f8_64, v7 + 12, *(uint64_u *)v7 & 0x7fffffffffffffff);
            *(ptr_u *)a1 = v8;
            v8->f0x18_32 = v8->f0x18_32 + 1;
            v9 = (void *)(local_490 & 0xfffffffffffffffc);
            v10 = v9 + 8;
            v11 = *(uint32_u *)v10;
            *(uint32_u *)v10 = v11 - 1;
            if (v11 == 1) {
                v12 = *(ptr_u *)&g_14251f348;
                VCALL(v12, 12)(v12, v9) /* likely */;
            }
            v13 = (void *)(local_498 & 0xfffffffffffffffc);
            v14 = v13 + 8;
            v15 = *(uint32_u *)v14;
            *(uint32_u *)v14 = v15 - 1;
            if (v15 != 1) {
                return a1;
            }
            v16 = *(ptr_u *)&g_14251f348;
            VCALL(v16, 12)(v16, v13) /* likely */;
            return a1;
        case 8:
            v2 = (struct s_141621ec0_33 *)(a3->f0x1f8_64 + 64);
            break;
        case 9:
            v2 = (struct s_141621ec0_33 *)(a3->f0x1f8_64 + 64);
            break;
        case 11:
            v17 = (struct s_141621ec0_35 *)a2->f0x10_64;
            v18 = (void *)sub_141622350((int64_t)(v17->f0x28_64 << 60) >> 60);
            v19 = 0xffffffffffffffff;
            do {
                v19 = v19 + 1;
            } while (*(uint8_t *)(v18 + v19) != 0);
            v20 = (struct s_141621ec0_44 *)sub_1413c4ca0(a3->f0x1f8_64, v18, v19, 0);
            local_4b0 = (uint64_t)v20;
            v20->f0x18_32 = v20->f0x18_32 + 1;
            if (*(uint32_u *)(v17->f0x38_64 + 32) != 0) {
                sub_1413c4b20(&local_4b0, &g_142016b68, 1);
                sub_1413c4ac0(&local_4b0, (void *)v17 + 56);
            }
            v21 = (struct s_141621ec0_33 *)local_4b0;
            *(ptr_u *)a1 = v21;
            v21->f0x18_32 = v21->f0x18_32 + 1;
            v22 = (struct s_141621ec0_46 *)local_4b0;
            v23 = v22->f0x18_32;
            v22->f0x18_32 = v23 - 1;
            if (v23 != 1) {
                return a1;
            }
            sub_1413c5580(v22);
            return a1;
        case 12:
            v24 = (struct s_141621ec0_35 *)a2->f0x10_64;
            if (v24 != NULL) {
                v25 = (void *)v24->f0x28_64;
                v26 = (struct s_141621ec0_36 *)sub_1413c4ca0(a3->f0x1f8_64, "[object ", 8, 0);
                local_488 = (uint64_t)v26;
                v26->f0x18_32 = v26->f0x18_32 + 1;
                sub_1413c4810(sub_1413c47d0(&local_488, &local_478, VCALL(v25, 4)(v25, &local_470) /* likely */), a1, &g_142028318);
                v27 = (struct s_141621ec0_37 *)local_478;
                v28 = v27->f0x18_32;
                v27->f0x18_32 = v28 - 1;
                if (v28 == 1) {
                    sub_1413c5580(v27);
                }
                v29 = (struct s_141621ec0_38 *)local_488;
                v30 = v29->f0x18_32;
                v29->f0x18_32 = v30 - 1;
                if (v30 == 1) {
                    sub_1413c5580(v29);
                }
                v31 = (struct s_141621ec0_39 *)local_470;
                v32 = v31->f0x18_32;
                v31->f0x18_32 = v32 - 1;
                if (v32 != 1) {
                    return a1;
                }
                sub_1413c5580(v31);
                return a1;
            }
            v2 = (struct s_141621ec0_33 *)a3->f0x10_64;
            break;
        case 13:
            v33 = (struct s_141621ec0_35 *)a2->f0x10_64;
            if (v33 != NULL) {
                v34 = (void *)v33->f0x28_64;
                v35 = (struct s_141621ec0_40 *)sub_1413c4ca0(a3->f0x1f8_64, "[class ", 7, 0);
                local_480 = (uint64_t)v35;
                v35->f0x18_32 = v35->f0x18_32 + 1;
                sub_1413c4810(sub_1413c47d0(&local_480, &local_468, VCALL(v34, 4)(v34, &local_460) /* likely */), a1, &g_142028318);
                v36 = (struct s_141621ec0_41 *)local_468;
                v37 = v36->f0x18_32;
                v36->f0x18_32 = v37 - 1;
                if (v37 == 1) {
                    sub_1413c5580(v36);
                }
                v38 = (struct s_141621ec0_42 *)local_480;
                v39 = v38->f0x18_32;
                v38->f0x18_32 = v39 - 1;
                if (v39 == 1) {
                    sub_1413c5580(v38);
                }
                v40 = (struct s_141621ec0_43 *)local_460;
                v41 = v40->f0x18_32;
                v40->f0x18_32 = v41 - 1;
                if (v41 != 1) {
                    return a1;
                }
                sub_1413c5580(v40);
                return a1;
            }
            v2 = (struct s_141621ec0_33 *)a3->f0x10_64;
            break;
        case 14:
            v2 = (struct s_141621ec0_33 *)sub_1413c4ca0(a3->f0x1f8_64, "function Function() {}", 22, 0);
            break;
        case 15:
            v2 = (struct s_141621ec0_33 *)sub_1413c4ca0(a3->f0x1f8_64, "thunk function", 14, 0);
            break;
        case 16:
            v2 = (struct s_141621ec0_33 *)sub_1413c4ca0(a3->f0x1f8_64, "ThunkClosure", 12, 0);
            break;
        case 17:
            v2 = (struct s_141621ec0_33 *)sub_1413c4ca0(a3->f0x1f8_64, "VTableIndClosure", 16, 0);
            break;
        default:
            __unreachable();
        }
    }
    *(ptr_u *)a1 = v2;
    v2->f0x18_32 = v2->f0x18_32 + 1;
    return a1;
}
