/* sub_1415dc590 @ 0x1415dc590
 * 1115 bytes, 40 blocks, 276 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415dc5f0 class_14200f608::class_14200f608 (2)
 *   0x1415dc5f9 class_14200f608::vf3
 *   0x1415dc602 sub_1405b0510
 *   0x1415dc613 sub_141373d90
 *   0x1415dc62d (indirect)
 *   0x1415dc650 (indirect)
 *   0x1415dc662 class_14200f3e8::class_14200f3e8
 *   0x1415dc675 class_14200f578::class_14200f578 (4)
 *   0x1415dc67f class_14200f578::vf3
 *   0x1415dc689 class_14200f578::vf5
 *   0x1415dc69a sub_141373d90
 *   0x1415dc6b4 (indirect)
 *   0x1415dc6d7 (indirect)
 *   0x1415dc6ea class_14200f3e8::class_14200f3e8
 *   0x1415dc6fc class_14200f578::class_14200f578 (4)
 *   0x1415dc705 class_14200f578::vf3
 *   0x1415dc70e class_14200f578::vf5
 *   0x1415dc71f sub_141373d90
 *   0x1415dc739 (indirect)
 *   0x1415dc75c (indirect)
 *   0x1415dc76e class_14200f3e8::class_14200f3e8
 *   0x1415dc787 sub_141374040
 *   0x1415dc795 sub_1413c5580
 *   0x1415dc7af (indirect)
 *   0x1415dc7c8 sub_141374040
 *   0x1415dc7df (indirect)
 *   0x1415dc805 sub_141374040
 *   0x1415dc81f (indirect)
 *   0x1415dc843 sub_141374040
 *   0x1415dc85d (indirect)
 *   0x1415dc884 (indirect)
 *   0x1415dc95e sub_1414cab80
 *   0x1415dc989 (indirect)
 *   0x1415dc994 sub_1415dca20
 *   0x1415dc9a0 (indirect)
 *   0x1415dc9af (indirect)
 *   0x1415dc9ba sub_1415dca20
 *   0x1415dc9c6 (indirect)
 *   0x1415dc9db __security_check_cookie
 * structure: 14 ifs, 1 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14200d284 "true"
 *   0x14200d28c "false"
 * globals:
 *   0x141f45ceb g_141f45ceb arg
 *   0x1420088c8 g_1420088c8 stored
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1415dc590(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415dc590_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1415dc590_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[12];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[16];
            uint64_t f0x10_64; /* struct s_1415dc590_32 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dc590_2) == 24, "");

struct s_1415dc590_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dc590_0) == 24, "");

struct s_1415dc590_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dc590_32) == 28, "");

struct s_1415dc590_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dc590_33) == 16, "");

struct s_1415dc590_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415dc590_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dc590_34) == 48, "");

struct s_1415dc590_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dc590_35) == 124, "");

// 0x1415dc590 sub_1415dc590 (1115 bytes)
// likely: that there is no result (heuristic)
void sub_1415dc590(struct s_1415dc590_0 *a1, uint64_t a2, struct s_1415dc590_2 *a3)
{
    uint32_t v1, v8, v13, v18, v22, v40;
    void *v2, *v4, *v5, *v6, *v7, *v9, *v10, *v11, *v12, *v14, *v15, *v16, *v17, *v19, *v21, *v23, *v25,
        *v31, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v41;
    uint64_t v3, v24, v26, v30;
    struct s_1415dc590_32 *v20;
    int64_t v27, v29;
    struct s_1415dc590_33 *v28;
    struct s_1415dc590_35 *v32;
    uint64_t local_2f8;
    uint64_t local_2f0;
    uint64_t local_2e8;
    uint64_t local_2e0;
    uint64_t local_2d8;
    uint64_t local_2d0;
    uint64_t local_2c8;
    uint64_t local_2c0;
    uint64_t local_2b8;
    uint64_t local_2b0;
    uint8_t local_2a8[24];
    uint64_t local_290;
    uint8_t local_248[24];
    uint64_t local_230;
    uint8_t local_1e8[24];
    uint64_t local_1d0;

    v1 = a3->f0x0_32 & 0x1f;
    if (v1 > 12) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        sub_141374040(&local_2d0, &g_141f45ceb);
        v2 = (void *)a1->f0x10_64;
        VCALL(v2, 4)(v2, a2, &local_2d0, 0) /* likely */;
        v3 = local_2d0;
        break;
    case 1:
        sub_141374040(&local_2c8, a3->f0x10_8 != 0 ? (uint64_t)"true" : (uint64_t)"false");
        v4 = (void *)a1->f0x10_64;
        VCALL(v4, 4)(v4, a2, &local_2c8, 2) /* likely */;
        v3 = local_2c8;
        break;
    case 2:
        class_14200f578__ctor_4((struct class_14200f578 *)local_2a8, a3->f0x10_32);
        class_14200f578__vf3((struct class_14200f578 *)local_2a8);
        sub_141373d90(&local_2e8, &local_290, class_14200f578__vf5((struct class_14200f578 *)local_2a8));
        v5 = (void *)a1->f0x10_64;
        VCALL(v5, 4)(v5, a2, &local_2e8, 3) /* likely */;
        v6 = (void *)(local_2e8 & 0xfffffffffffffffc);
        v7 = v6 + 8;
        v8 = *(uint32_u *)v7;
        *(uint32_u *)v7 = v8 - 1;
        if (v8 == 1) {
            v9 = *(ptr_u *)&g_14251f348;
            VCALL(v9, 12)(v9, v6) /* likely */;
        }
        local_290 = (uint64_t)&g_1420088c8;
        class_14200f3e8__ctor((struct class_14200f3e8 *)local_2a8);
        return;
    case 3:
        class_14200f578__ctor_4((struct class_14200f578 *)local_248, a3->f0x10_32);
        class_14200f578__vf3((struct class_14200f578 *)local_248);
        sub_141373d90(&local_2e0, &local_230, class_14200f578__vf5((struct class_14200f578 *)local_248));
        v10 = (void *)a1->f0x10_64;
        VCALL(v10, 4)(v10, a2, &local_2e0, 3) /* likely */;
        v11 = (void *)(local_2e0 & 0xfffffffffffffffc);
        v12 = v11 + 8;
        v13 = *(uint32_u *)v12;
        *(uint32_u *)v12 = v13 - 1;
        if (v13 == 1) {
            v14 = *(ptr_u *)&g_14251f348;
            VCALL(v14, 12)(v14, v11) /* likely */;
        }
        local_230 = (uint64_t)&g_1420088c8;
        class_14200f3e8__ctor((struct class_14200f3e8 *)local_248);
        return;
    case 4:
        class_14200f608__ctor_2((struct class_14200f608 *)local_1e8, a3->f0x10_64);
        class_14200f608__vf3((struct class_14200f608 *)local_1e8);
        sub_141373d90(&local_2f0, &local_1d0, sub_1405b0510(local_1e8));
        v15 = (void *)a1->f0x10_64;
        VCALL(v15, 4)(v15, a2, &local_2f0, 5) /* likely */;
        v16 = (void *)(local_2f0 & 0xfffffffffffffffc);
        v17 = v16 + 8;
        v18 = *(uint32_u *)v17;
        *(uint32_u *)v17 = v18 - 1;
        if (v18 == 1) {
            v19 = *(ptr_u *)&g_14251f348;
            VCALL(v19, 12)(v19, v16) /* likely */;
        }
        local_1d0 = (uint64_t)&g_1420088c8;
        class_14200f3e8__ctor((struct class_14200f3e8 *)local_1e8);
        return;
    case 5: case 6: case 7: case 8: case 9: case 11:
        return;
    case 10:
        v20 = (struct s_1415dc590_32 *)a3->f0x10_64;
        v21 = (void *)v20->f0x0_64;
        v20->f0x18_32 = v20->f0x18_32 + 1;
        sub_141374040(&local_2d8, v21);
        v22 = v20->f0x18_32;
        v20->f0x18_32 = v22 - 1;
        if (v22 == 1) {
            sub_1413c5580(v20);
        }
        v23 = (void *)a1->f0x10_64;
        VCALL(v23, 4)(v23, a2, &local_2d8, 6) /* likely */;
        v3 = local_2d8;
        break;
    case 12:
        v24 = a3->f0x10_64;
        if (v24 != 0) {
            v25 = (void *)a1->f0x0_64;
            local_2f8 = v24;
            if (v25 != NULL) {
                v26 = *(uint64_u *)(v25 + 8);
                v27 = v26 & v24;
                v28 = v25 + ((v27 + ((v27 + 1) << 1)) << 3);
                if (v28->f0x0_64 != -2 && (v28->f0x8_64 & v26) == (uint64_t)v27) {
                    v29 = v27;
                    for (;;) {
                        v30 = v28->f0x8_64;
                        if ((v26 & v30) == (uint64_t)v27 && v30 == v24) {
                            if (v29 < 0) break;
                            v31 = v25 + (v29 + 1) * 24;
                            goto L_b31;
                        }
                        v29 = v28->f0x0_64;
                        if (v29 == -1) break;
                        v28 = v25 + ((v29 + ((v29 + 1) << 1)) << 3);
                    }
                }
            }
            v31 = NULL;
        L_b31:
            if ((v31 == NULL ? 0 : (uint64_t)v31 + 8) != 0) {
                return;
            }
            local_2b8 = (uint64_t)&local_2f8;
            local_2b0 = (uint64_t)&local_2f8;
            sub_1414cab80(a1, a1, &local_2b8, v24);
            v32 = *(ptr_u *)(local_2f8 + 40);
            if (v32->f0x78_32 != 7 || (~(v32->f0x70_8 >> 5) & 1) == 0) {
                v33 = (void *)a1->f0x10_64;
                VCALL(v33, 2)(v33, a2) /* likely */;
                sub_1415dca20(a1, local_2f8) /* likely */;
                v34 = (void *)a1->f0x10_64;
                VCALL(v34, 5)(v34) /* likely */;
                return;
            }
            v35 = (void *)a1->f0x10_64;
            VCALL(v35, 3)(v35, a2) /* likely */;
            sub_1415dca20(a1, local_2f8) /* likely */;
            v36 = (void *)a1->f0x10_64;
            VCALL(v36, 6)(v36) /* likely */;
            return;
        }
        sub_141374040(&local_2c0, &g_141f45ceb);
        v37 = (void *)a1->f0x10_64;
        VCALL(v37, 4)(v37, a2, &local_2c0, 1) /* likely */;
        v3 = local_2c0;
        break;
    default:
        __unreachable();
    }
    v38 = (void *)(v3 & 0xfffffffffffffffc);
    v39 = v38 + 8;
    v40 = *(uint32_u *)v39;
    *(uint32_u *)v39 = v40 - 1;
    if (v40 == 1) {
        v41 = *(ptr_u *)&g_14251f348;
        VCALL(v41, 12)(v41, v38) /* likely */;
    }
    return;
}
