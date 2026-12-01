/* class_1420533e0::vf41 @ 0x141628610
 * name: class_1420533e0::vf41 (vtable); C name class_1420533e0__vf41
 * 869 bytes, 50 blocks, 218 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141628679 (indirect)
 *   0x1416286bb sub_1416383b0
 *   0x14162874b sub_141625100
 *   0x141628766 sub_14162f430
 *   0x141628777 sub_14141d0a0
 *   0x141628791 sub_14164ab50
 *   0x1416287bc (indirect)
 *   0x1416287d6 sub_141650390
 *   0x1416287e9 sub_14161bd80
 *   0x141628837 (indirect)
 *   0x141628851 sub_141650390
 *   0x141628893 (indirect)
 *   0x1416288d0 (indirect)
 *   0x1416288de __security_check_cookie
 *   0x141628913 sub_1413c5580
 *   0x141628923 __security_check_cookie
 *   0x141628958 sub_141543270
 *   0x141628968 __security_check_cookie
 * structure: 23 ifs, 1 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142019324 "Object"
 *   0x1420549a0 "Exception in CreateObject(\"%s\"):\n\t"
 * globals:
 *   0x1423a5ef0 g_1423a5ef0 read 1
 *   0x14251f348 g_14251f348 read 8
 * class: class_1420533e0 (slot 41, introduced)
 * vtable slots:
 *   slot 41 of 0x1420533e0 vtable_1420533e0 [code]
 * interface:
 *   signature: void class_1420533e0__vf41(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420533e0; /* likely: a class, its layout is in types.h; fields used here: f0x48_64 */

struct s_1416383b0_1; /* likely: accessed elsewhere (types.h) */

struct s_14161bd80_2; /* likely: accessed elsewhere (types.h) */

struct s_141628610_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
    uint8_t _pad_0xb1[7];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[4];
    uint64_t f0xc0_64; /* pointer */
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[32];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[16];
    uint64_t f0x110_64; /* pointer */
    uint8_t _pad_0x118[144];
    uint64_t f0x1a8_64; /* struct s_14163fa10_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141628610_32) == 432, "");

struct s_141628610_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_14163fa10_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141628610_33) == 56, "");

struct s_14163fa10_2; /* likely: accessed elsewhere (types.h) */

struct s_141628610_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141628610_34) == 28, "");

struct s_141628610_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141628610_35) == 36, "");

// 0x141628610 class_1420533e0__vf41 (869 bytes)
// likely: that there is no result (heuristic)
void class_1420533e0__vf41(struct class_1420533e0 *this, struct s_14161bd80_2 *a2, void *a3, struct s_1416383b0_1 *a4, uint32_t a5)
{
    uint32_t v1, v16, v18, v22, v25, v28, v29, v30, v32, v35, v37;
    bool v2, v5, v34;
    uint64_t v3, v6, v7, v8, v9, v12, v13, v20, v21, v23;
    void *v4, *v17, *v19, *v24, *v26, *v27, *v36, *v38;
    struct s_141628610_32 *v10, *v14, *v15;
    struct s_14163fa10_2 *v11;
    struct s_141628610_34 *v31;
    struct s_141628610_35 *v33;
    uint32_t local_2a8;
    uint64_t local_2a0;
    uint64_t local_298;
    uint64_t local_290;
    uint8_t local_288[560];

    v1 = a5;
    v2 = v1 < 11;
    if (v2) {
        v3 = (uint64_t)local_288;
    } else {
        v4 = *(ptr_u *)&g_14251f348;
        v3 = VCALL(v4, 14)(v4, this, (uint64_t)v1 << 5, 0) /* likely */;
    }
    v5 = v1 == 0;
    if (v5) {
        v6 = 0;
    } else {
        v7 = v3;
        v8 = v1;
        for (;;) {
            if (v7 == 0) {
                v9 = 0;
            } else {
                *(uint32_u *)v7 = 0;
                *(uint64_u *)(v7 + 8) = 0;
                v9 = v7;
            }
            sub_1416383b0(this, a4, v9);
            v6 = v8 - 1;
            if (v8 != 1) {
                v7 = v7 + 32;
                a4 = (void *)a4 + 48;
                v8 = v6;
            } else {
                break;
            }
        }
    }
    v10 = (struct s_141628610_32 *)this->f0x48_64;
    local_2a8 = v6;
    local_2a0 = v6;
    if (v10->f0xf8_64 == 0 || *(uint8_t *)&g_1423a5ef0 == 0) {
        v11 = (struct s_14163fa10_2 *)v10->f0x1a8_64;
    } else {
        v12 = v10->f0xf8_64 - 1;
        v11 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(v10->f0x110_64 + (v12 >> 6 << 3)) + (uint64_t)((uint32_t)v12 & 0x3f) * 136 + 40) + 48);
    }
    v13 = sub_141625100(v10, a3 != NULL ? (uint64_t)a3 : (uint64_t)"Object", v11, &local_2a8, v1, v3, 0) /* likely */;
    v14 = (struct s_141628610_32 *)this->f0x48_64;
    if (v14->f0xb0_8 != 0) {
        sub_14141d0a0("Exception in CreateObject(\"%s\"):\n\t", a3) /* likely */;
        v15 = (struct s_141628610_32 *)this->f0x48_64;
        v15->f0xb0_8 = 0;
        sub_14164ab50(v15, (void *)v15 + 184);
        v16 = v15->f0xb8_32;
        if ((uint8_t)(v16 & 0x1f) >= 10) {
            if (((uint8_t)(v16 >> 9) & 1) == 0) {
                sub_141650390((void *)v15 + 184);
            } else {
                v17 = (void *)v15->f0xc0_64;
                v18 = *(uint32_u *)v17;
                *(uint32_u *)v17 = v18 - 1;
                if (v18 == 1) {
                    v19 = *(ptr_u *)&g_14251f348;
                    VCALL(v19, 12)(v19, v17) /* likely */;
                }
                v15->f0xb8_32 = v15->f0xb8_32 & 0xfffffde0;
                v15->f0xc0_64 = v6;
                v15->f0xc8_64 = v6;
                v15->f0xd0_64 = v6;
            }
        }
        v15->f0xb8_32 = v15->f0xb8_32 & 0xffffffe0;
    } else if ((uint8_t)v13 != 0) {
        sub_14162f430(v14, 1);
    }
    sub_14161bd80(this, &local_2a8, a2);
    if (!v5) {
        v20 = v3;
        v21 = v1;
        do {
            v22 = *(uint32_u *)v20;
            if ((uint8_t)(v22 & 0x1f) < 10) goto continue_b31;
            if (((uint8_t)(v22 >> 9) & 1) == 0) {
                sub_141650390(v20);
            } else {
                v23 = v20 + 8;
                v24 = *(ptr_u *)v23;
                v25 = *(uint32_u *)v24;
                *(uint32_u *)v24 = v25 - 1;
                if (v25 == 1) {
                    v26 = *(ptr_u *)&g_14251f348;
                    VCALL(v26, 12)(v26, v24) /* likely */;
                }
                *(uint32_u *)v20 = *(uint32_u *)v20 & 0xfffffde0;
                *(uint64_u *)v23 = v6;
                *(uint64_u *)(v20 + 16) = v6;
                *(uint64_u *)(v20 + 24) = v6;
            }
        continue_b31:
            v20 = v20 + 32;
            v21 = v21 - 1;
        } while (v21 != 0);
    }
    if (!v2) {
        v27 = *(ptr_u *)&g_14251f348;
        VCALL(v27, 12)(v27, v3) /* likely */;
    }
    v28 = local_2a8;
    v29 = v28 & 0x1f;
    if (v29 < 10) {
        return;
    }
    if (((uint8_t)(v28 >> 9) & 1) == 0) {
        v30 = v29 - 10;
        if (v30 > 7) {
            return;
        }
        switch ((int64_t)(int32_t)v30) {
        case 0:
            v31 = (struct s_141628610_34 *)local_298;
            v32 = v31->f0x18_32;
            v31->f0x18_32 = v32 - 1;
            if (v32 != 1) {
                return;
            }
            sub_1413c5580(v31);
            return;
        case 1: case 2: case 3: case 4: case 5:
            v33 = (struct s_141628610_35 *)local_298;
            v34 = ((uint8_t)(uint64_t)v33 & 1) == 0;
            break;
        case 6: case 7:
            v33 = (struct s_141628610_35 *)local_290;
            v34 = ((uint8_t)(uint64_t)v33 & 1) == 0;
            break;
        default:
            __unreachable();
        }
        if (v34 && v33 != NULL) {
            v35 = v33->f0x20_32;
            if ((v35 & 0x3fffff) != 0) {
                v33->f0x20_32 = v35 - 1;
                sub_141543270(v33);
            }
        }
    } else {
        v36 = (void *)local_2a0;
        v37 = *(uint32_u *)v36;
        *(uint32_u *)v36 = v37 - 1;
        if (v37 == 1) {
            v38 = *(ptr_u *)&g_14251f348;
            VCALL(v38, 12)(v38, v36) /* likely */;
            return;
        }
    }
    return;
}
