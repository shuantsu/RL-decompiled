/* sub_1407e98b0 @ 0x1407e98b0
 * 1431 bytes, 51 blocks, 329 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407e9910 sub_14078a830
 *   0x1407e9916 sub_140786820
 *   0x1407e9922 sub_1407c5360
 *   0x1407e9937 (indirect)
 *   0x1407e9961 sub_140324c10
 *   0x1407e9984 memcpy (import)
 *   0x1407e99b3 sub_140324c10
 *   0x1407e99d6 memcpy (import)
 *   0x1407e99e6 sub_1403c4d50
 *   0x1407e9a0c sub_1403963c0
 *   0x1407e9a21 sub_140324820
 *   0x1407e9a65 atexit
 *   0x1407e9a92 atexit
 *   0x1407e9ac5 sub_140324c10
 *   0x1407e9ae4 (indirect)
 *   0x1407e9b3e sub_140324c10
 *   0x1407e9b5b (indirect)
 *   0x1407e9c7d atexit
 *   0x1407e9cb0 sub_140324c10
 *   0x1407e9d31 sub_140785140
 *   0x1407e9d5e sub_1403ae8f0
 *   0x1407e9d8b (indirect)
 *   0x1407e9db6 sub_1407e9e50
 *   0x1407e9dd3 (indirect)
 *   0x1407e9de5 sub_1407fd170
 *   0x1407e9ded sub_140791dc0
 * structure: 25 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141ca0240 u"Warning (%s) just tried to register itself with the navmesh,..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424fe838 g_1424fe838 read|write|arg 8
 *   0x1424fe840 g_1424fe840 read|write 4,8
 *   0x1424fe844 g_1424fe844 read|write 4
 *   0x1424fe848 g_1424fe848 read|write 4
 *   0x1424fe850 g_1424fe850 read|write|arg 8
 *   0x1424fe858 g_1424fe858 read|write 4,8
 *   0x1424fe85c g_1424fe85c read|write 4
 *   0x1424fe860 g_1424fe860 read|write|arg|stored 8
 *   0x1424fe868 g_1424fe868 write 4,8
 *   0x1424fe86c g_1424fe86c read|write 4
 * interface:
 *   signature: i32@rax sub_1407e98b0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm9, xmm10, xmm11, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407e98b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e98b0_32) == 60, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1407e98b0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e98b0_33) == 8, "");

// 0x1407e98b0 sub_1407e98b0 (1431 bytes)
// likely: the result (heuristic)
int32_t sub_1407e98b0(void *a1)
{
    uint32_t v1, v2, v5, v6, v16, v32, v44;
    int32_t v3, v14, v17, v33, v39, v41, v42, v46, v48;
    uint64_t v4, v15, v19, v20, v34, v38, v45, v47, v49;
    uint8_t v7;
    float v8, v9, v10, v11, v12, v13, v21, v22, v23, v24, v25, v26, v29, v30, v31, v35, v36, v37;
    void *v18, *v27, *v28;
    struct s_1407e98b0_33 *v40;
    struct s_1407e98b0_32 *v43;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint8_t local_f8[8];
    uint8_t local_f0[8];
    uint8_t local_dc[8];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    sub_14078a830();
    if (sub_1407c5360(sub_140786820() + 8, a1) == 0) {
        v1 = *(uint32_u *)&g_1424fe848;
        if (((uint8_t)v1 & 1) != 0) {
            v2 = v1;
        } else {
            *(uint32_u *)&g_1424fe848 = v1 | 1;
            *(uint64_u *)&g_1424fe838 = 0;
            *(uint64_u *)&g_1424fe840 = 0;
            atexit(sub_141a10170);
            v2 = *(uint32_u *)&g_1424fe848;
        }
        if (((uint8_t)v2 & 2) == 0) {
            *(uint32_u *)&g_1424fe848 = v2 | 2;
            *(uint64_u *)&g_1424fe850 = 0;
            *(uint64_u *)&g_1424fe858 = 0;
            atexit(sub_141a10e40);
        }
        v3 = *(uint32_u *)&g_1424fe85c;
        *(uint32_u *)&g_1424fe858 = 0;
        if (v3 <= -1 && v3 != 0) {
            *(uint32_u *)&g_1424fe85c = 0;
            v4 = *(uint64_u *)&g_1424fe850;
            if (v4 != 0) {
                *(uint64_u *)&g_1424fe850 = sub_140324c10(v4, 0, 8) /* likely */;
            }
        }
        shadow_1 = 0;
        if ((int32_t)VCALL(a1, 4)(a1) /* likely */ < 1) {
            v5 = 1;
        } else {
            v6 = 0;
            v7 = 0;
            v8 = 0.0f;
            v9 = 0.0f;
            v10 = 0.0f;
            v11 = 0.0f;
            v12 = 0.0f;
            v13 = 0.0f;
            v5 = 1;
            for (;;) {
                v14 = *(uint32_u *)&g_1424fe844;
                *(uint32_u *)&g_1424fe840 = 0;
                if (v14 <= -1 && v14 != 0) {
                    *(uint32_u *)&g_1424fe844 = 0;
                    v15 = *(uint64_u *)&g_1424fe838;
                    if (v15 != 0) {
                        *(uint64_u *)&g_1424fe838 = sub_140324c10(v15, 0, 8) /* likely */;
                    }
                }
                if ((uint32_t)VCALL(a1, 3)(a1, &g_1424fe838, v6) /* likely */ == 0) {
                    v16 = 0;
                    sub_140791dc0();
                    return v16;
                }
                v17 = *(uint32_u *)&g_1424fe840;
                if (v17 >= 1) {
                    v18 = (void *)(*(uint64_u *)&g_1424fe838 + 8);
                    v19 = (uint32_t)v17;
                    do {
                        if (v7 == 0) {
                            v20 = *(uint64_u *)(v18 - 8);
                            *(uint64_u *)local_dc = v20;
                            v21 = *(float_u *)&local_dc[4];
                            v22 = *(float_u *)v18;
                            v7 = 1;
                            v23 = as_f32((uint32_t)v20);
                            v24 = as_f32((uint32_t)v20);
                            v25 = v21;
                            v26 = v22;
                        } else {
                            v27 = v18 - 8;
                            v28 = v18 - 4;
                            v23 = f32_min_x86(v11, *(float_u *)v27);
                            v21 = f32_min_x86(v12, *(float_u *)v28);
                            v22 = f32_min_x86(v13, *(float_u *)v18);
                            v24 = f32_max_x86(v8, *(float_u *)v27);
                            v25 = f32_max_x86(v9, *(float_u *)v28);
                            v26 = f32_max_x86(v10, *(float_u *)v18);
                        }
                        v29 = *(float_u *)(v18 - 8) + 0.0f;
                        v30 = *(float_u *)(v18 - 4) + 0.0f;
                        v31 = *(float_u *)v18 + 10.0f;
                        if (v7 == 0) {
                            *(float_u *)local_dc = v29;
                            *(float_u *)&local_dc[4] = v30;
                            v7 = 1;
                            v8 = *(float_u *)local_dc;
                            v9 = v30;
                            v10 = v31;
                            v11 = v29;
                            v12 = v30;
                            v13 = v31;
                        } else {
                            v8 = f32_max_x86(v24, v29);
                            v9 = f32_max_x86(v25, v30);
                            v10 = f32_max_x86(v26, v31);
                            v11 = f32_min_x86(v23, v29);
                            v12 = f32_min_x86(v21, v30);
                            v13 = f32_min_x86(v22, v31);
                        }
                        v18 = v18 + 12;
                        v19 = v19 - 1;
                    } while (v19 != 0);
                }
                v32 = *(uint32_u *)&g_1424fe848;
                if (((uint8_t)v32 & 4) == 0) {
                    *(uint32_u *)&g_1424fe848 = v32 | 4;
                    *(uint64_u *)&g_1424fe860 = 0;
                    *(uint64_u *)&g_1424fe868 = 0;
                    atexit(sub_141a10d50);
                }
                v33 = *(uint32_u *)&g_1424fe86c;
                *(uint32_u *)&g_1424fe868 = 0;
                if (v33 <= -1 && v33 != 0) {
                    *(uint32_u *)&g_1424fe86c = 0;
                    v34 = *(uint64_u *)&g_1424fe860;
                    if (v34 != 0) {
                        *(uint64_u *)&g_1424fe860 = sub_140324c10(v34, 0, 8) /* likely */;
                    }
                }
                v35 = (v8 - v11) * 0.5f;
                v36 = (v9 - v12) * 0.5f;
                v37 = (v10 - v13) * 0.5f;
                local_108 = as_u32(v35);
                local_104 = as_u32(v36);
                local_100 = as_u32(v37);
                *(float_u *)local_f8 = v11 + v35;
                *(float_u *)&local_f8[4] = v12 + v36;
                *(float_u *)local_f0 = v13 + v37;
                sub_140785140(local_f8, &local_108, &g_1424fe850);
                if (*(int32_u *)&g_1424fe858 < 1) goto continue_b48;
                v38 = 0;
                v39 = 0;
                do {
                    v40 = *(ptr_u *)(v38 + *(uint64_u *)&g_1424fe850);
                    if ((uint32_t)sub_1403ae8f0(v40) != 0) {
                        VCALL(v40, 241)(v40, a1, &g_1424fe838, local_f8, &local_108, &g_1424fe860) /* likely */;
                    }
                    v41 = v39 + 1;
                    v38 = v38 + 8;
                    v39 = v41;
                } while (v39 < *(int32_u *)&g_1424fe858);
                v6 = shadow_1;
            continue_b48:
                v5 = (uint32_t)sub_1407e9e50(a1, &g_1424fe838, &g_1424fe860) != 0 ? v5 : 0;
                v42 = v6 + 1;
                shadow_1 = v42;
                if (v42 < (int32_t)VCALL(a1, 4)(a1) /* likely */) {
                    v6 = v42;
                } else {
                    break;
                }
            }
        }
        sub_1407fd170(&g_1424fe850);
        v16 = v5;
    } else {
        v43 = (struct s_1407e98b0_32 *)VCALL(a1, 1)(a1) /* likely */;
        if (v43 != NULL) {
            if (v43->f0x38_32 != -1) {
                sub_1403c4d50((void *)v43 + 72, local_f8);
                v44 = *(uint32_u *)local_f0;
            } else {
                *(uint64_u *)local_f8 = 0;
                *(uint32_u *)local_f0 = 16;
                *(uint32_u *)&local_f0[4] = 16;
                v45 = sub_140324c10(0, 32, 8) /* likely */;
                *(uint64_u *)local_f8 = v45;
                v46 = *(uint32_u *)local_f0;
                if (v46 == 0) {
                    v44 = v46;
                } else {
                    memcpy(v45, u"<uninitialized>", (int64_t)v46 << 1) /* likely */;
                    v44 = *(uint32_u *)local_f0;
                }
            }
        } else {
            *(uint64_u *)local_f8 = 0;
            *(uint32_u *)local_f0 = 5;
            *(uint32_u *)&local_f0[4] = 5;
            v47 = sub_140324c10(0, 10, 8) /* likely */;
            *(uint64_u *)local_f8 = v47;
            v48 = *(uint32_u *)local_f0;
            if (v48 == 0) {
                v44 = v48;
            } else {
                memcpy(v47, u"None", (int64_t)v48 << 1) /* likely */;
                v44 = *(uint32_u *)local_f0;
            }
        }
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Warning (%s) just tried to register itself with the navmesh, but it already was!  You must first unregister before re-registering an object", v44 != 0 ? *(uint64_u *)local_f8 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_f0 = 0;
        v49 = *(uint64_u *)local_f8;
        if (v49 != 0) {
            sub_140324820(v49) /* likely */;
        }
        v16 = 0;
    }
    sub_140791dc0();
    return v16;
}
