/* sub_141535420 @ 0x141535420
 * 1107 bytes, 36 blocks, 267 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141535464 sub_1413740e0
 *   0x141535492 sub_141532de0
 *   0x14153549e class_14200f608::class_14200f608 (2)
 *   0x1415354a7 class_14200f608::vf3
 *   0x1415354b0 sub_1405b0510
 *   0x1415354c1 sub_141373d90
 *   0x1415354dd (indirect)
 *   0x1415354ff (indirect)
 *   0x141535511 class_14200f3e8::class_14200f3e8
 *   0x14153552f sub_141533860
 *   0x141535541 sub_141374040
 *   0x14153554f sub_1413c5580
 *   0x14153556b (indirect)
 *   0x141535591 (indirect)
 *   0x1415355a5 sub_141374040
 *   0x1415355be (indirect)
 *   0x1415355e4 (indirect)
 *   0x1415355f3 sub_141532a70
 *   0x141535611 sub_141374040
 *   0x14153562d (indirect)
 *   0x141535653 (indirect)
 *   0x141535667 sub_141374040
 *   0x141535683 (indirect)
 *   0x1415356a9 (indirect)
 *   0x1415356c8 sub_141533150
 *   0x141535788 sub_1414cab80
 *   0x141535799 (indirect)
 *   0x1415357ad (indirect)
 *   0x1415357d2 (indirect)
 *   0x1415357dc (indirect)
 *   0x1415357e1 (indirect)
 *   0x141535806 (indirect)
 *   0x141535810 (indirect)
 *   0x141535858 (indirect)
 *   0x141535865 __security_check_cookie
 * structure: 15 ifs, 1 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14200d284 "true"
 *   0x14200d28c "false"
 * globals:
 *   0x141f45ceb g_141f45ceb arg
 *   0x1420088c8 g_1420088c8 stored
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141535420(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141535420_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_141532a70_1 * */
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141535420_0) == 32, "");

struct s_141535420_2 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141535420_2) == 1, "");

struct s_141535420_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141535420_32) == 36, "");

struct s_141532a70_1; /* likely: accessed elsewhere (types.h) */

struct s_141535420_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141535420_33) == 28, "");

struct s_141535420_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141535420_34) == 16, "");

struct s_141535420_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141535420_35) == 40, "");

struct s_141535420_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141535420_36) == 40, "");

struct s_141535420_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141535420_37) == 40, "");

// 0x141535420 sub_141535420 (1107 bytes)
// likely: that there is no result (heuristic)
void sub_141535420(struct s_141535420_0 *a1, void *a2, struct s_141535420_2 *a3)
{
    struct s_141535420_32 *v1;
    uint8_t v2;
    void *v3, *v4, *v5, *v7, *v8, *v9, *v10, *v12, *v13, *v14, *v15, *v17, *v19, *v20, *v21, *v23, *v26,
        *v27, *v28, *v30, *v32, *v38, *v39, *v41, *v42, *v43, *v44, *v45, *v46, *v47, *v48, *v50;
    uint32_t v6, v11, v16, v22, v25, v29, v49;
    uint128_t v18;
    struct s_141535420_33 *v24;
    uint64_t v31, v33, v37, v40;
    int64_t v34, v36;
    struct s_141535420_34 *v35;
    uint64_t local_238;
    uint64_t local_230;
    uint64_t local_228;
    uint64_t local_220;
    uint64_t local_218;
    uint64_t local_210;
    uint64_t local_208;
    uint64_t local_200;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint8_t local_1e8[24];
    uint64_t local_1d0;

    v1 = *(ptr_u *)a2;
    sub_1413740e0(&local_238, v1->f0x0_64, v1->f0x20_32);
    v2 = a3->f0x0_8;
    if (v2 <= 6) {
        switch ((uint64_t)v2) {
        case 0:
            sub_141374040(&local_218, &g_141f45ceb);
            v3 = (void *)a1->f0x18_64;
            VCALL(v3, 4)(v3, &local_238, &local_218, 0) /* likely */;
            v4 = (void *)(local_218 & 0xfffffffffffffffc);
            v5 = v4 + 8;
            v6 = *(uint32_u *)v5;
            *(uint32_u *)v5 = v6 - 1;
            if (v6 == 1) {
                v7 = *(ptr_u *)&g_14251f348;
                VCALL(v7, 12)(v7, v4) /* likely */;
            }
            break;
        case 1:
            sub_141374040(&local_208, &g_141f45ceb);
            v8 = (void *)a1->f0x18_64;
            VCALL(v8, 4)(v8, &local_238, &local_208, 1) /* likely */;
            v9 = (void *)(local_208 & 0xfffffffffffffffc);
            v10 = v9 + 8;
            v11 = *(uint32_u *)v10;
            *(uint32_u *)v10 = v11 - 1;
            if (v11 == 1) {
                v12 = *(ptr_u *)&g_14251f348;
                VCALL(v12, 12)(v12, v9) /* likely */;
            }
            break;
        case 2:
            sub_141374040(&local_210, (uint8_t)sub_141532a70(a3, a1->f0x10_64) != 0 ? (uint64_t)"true" : (uint64_t)"false");
            v13 = (void *)a1->f0x18_64;
            VCALL(v13, 4)(v13, &local_238, &local_210, 2) /* likely */;
            v14 = (void *)(local_210 & 0xfffffffffffffffc);
            v15 = v14 + 8;
            v16 = *(uint32_u *)v15;
            *(uint32_u *)v15 = v16 - 1;
            if (v16 == 1) {
                v17 = *(ptr_u *)&g_14251f348;
                VCALL(v17, 12)(v17, v14) /* likely */;
            }
            break;
        case 3: case 4:
            sub_141532de0(a3, a1->f0x10_64, /*out xmm0*/ &v18);
            class_14200f608__ctor_2((struct class_14200f608 *)local_1e8, v18);
            class_14200f608__vf3((struct class_14200f608 *)local_1e8);
            sub_141373d90(&local_228, &local_1d0, sub_1405b0510(local_1e8));
            v19 = (void *)a1->f0x18_64;
            VCALL(v19, 4)(v19, &local_238, &local_228, 5) /* likely */;
            v20 = (void *)(local_228 & 0xfffffffffffffffc);
            v21 = v20 + 8;
            v22 = *(uint32_u *)v21;
            *(uint32_u *)v21 = v22 - 1;
            if (v22 == 1) {
                v23 = *(ptr_u *)&g_14251f348;
                VCALL(v23, 12)(v23, v20) /* likely */;
            }
            local_1d0 = (uint64_t)&g_1420088c8;
            class_14200f3e8__ctor((struct class_14200f3e8 *)local_1e8);
            break;
        case 5:
            sub_141533860(a3, &local_200, a1->f0x10_64, 0xffffffff, 0);
            v24 = (struct s_141535420_33 *)local_200;
            sub_141374040(&local_220, v24->f0x0_64);
            v25 = v24->f0x18_32;
            v24->f0x18_32 = v25 - 1;
            if (v25 == 1) {
                sub_1413c5580(v24);
            }
            v26 = (void *)a1->f0x18_64;
            VCALL(v26, 4)(v26, &local_238, &local_220, 6) /* likely */;
            v27 = (void *)(local_220 & 0xfffffffffffffffc);
            v28 = v27 + 8;
            v29 = *(uint32_u *)v28;
            *(uint32_u *)v28 = v29 - 1;
            if (v29 == 1) {
                v30 = *(ptr_u *)&g_14251f348;
                VCALL(v30, 12)(v30, v27) /* likely */;
            }
            break;
        case 6:
            v31 = sub_141533150(a3, a1->f0x10_64);
            v32 = (void *)a1->f0x8_64;
            local_230 = v31;
            if (v32 != NULL) {
                v33 = *(uint64_u *)(v32 + 8);
                v34 = v33 & v31;
                v35 = v32 + ((v34 + ((v34 + 1) << 1)) << 3);
                if (v35->f0x0_64 != -2 && (v35->f0x8_64 & v33) == (uint64_t)v34) {
                    v36 = v34;
                    for (;;) {
                        v37 = v35->f0x8_64;
                        if ((v33 & v37) == (uint64_t)v34 && v37 == v31) {
                            if (v36 < 0) break;
                            v38 = v32 + (v36 + 1) * 24;
                            goto L_b26;
                        }
                        v36 = v35->f0x0_64;
                        if (v36 == -1) break;
                        v35 = v32 + ((v36 + ((v36 + 1) << 1)) << 3);
                    }
                }
            }
            v38 = NULL;
        L_b26:
            if ((v38 == NULL ? 0 : (uint64_t)v38 + 8) == 0) {
                local_1f8 = (uint64_t)&local_230;
                local_1f0 = (uint64_t)&local_230;
                sub_1414cab80((void *)a1 + 8, (void *)a1 + 8, &local_1f8, v31);
                v39 = (void *)(local_230 + 32);
                v40 = VCALL(v39, 2)(v39) /* likely */;
                v41 = (void *)a1->f0x18_64;
                v42 = *(ptr_u *)v41;
                if ((uint32_t)v40 != 7) {
                    VTCALL(v42, 2)(v41, &local_238) /* likely */;
                    v43 = (void *)(local_230 + 32);
                    VCALL(v43, 8)(v43, a1->f0x10_64 + 232, a1, 0, 0) /* likely */;
                    v44 = (void *)a1->f0x18_64;
                    VCALL(v44, 5)(v44) /* likely */;
                } else {
                    VTCALL(v42, 3)(v41, &local_238) /* likely */;
                    v45 = (void *)(local_230 + 32);
                    VCALL(v45, 8)(v45, a1->f0x10_64 + 232, a1, 0, 0) /* likely */;
                    v46 = (void *)a1->f0x18_64;
                    VCALL(v46, 6)(v46) /* likely */;
                }
            }
            break;
        default:
            __unreachable();
        }
    }
    v47 = (void *)(local_238 & 0xfffffffffffffffc);
    v48 = v47 + 8;
    v49 = *(uint32_u *)v48;
    *(uint32_u *)v48 = v49 - 1;
    if (v49 == 1) {
        v50 = *(ptr_u *)&g_14251f348;
        VCALL(v50, 12)(v50, v47) /* likely */;
    }
    return;
}
