/* sub_14061e970 @ 0x14061e970
 * 723 bytes, 35 blocks, 189 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cb270
 * calls:
 *   0x14061e9ad sub_140617390
 *   0x14061ea85 sub_140324c10
 *   0x14061eaa6 memcpy (import)
 *   0x14061eac0 sub_1403c4d50
 *   0x14061eb13 sub_140324c10
 *   0x14061eb34 memcpy (import)
 *   0x14061eb42 sub_1403ad960
 *   0x14061eba2 sub_1403963c0
 *   0x14061ebb7 sub_140324820
 *   0x14061ebd8 sub_140324820
 *   0x14061ec06 sub_1403963c0
 *   0x14061ec1d sub_140324820
 * structure: 17 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141c3f1a8 u"None"
 *   0x141c3f1b8 u"Yes"
 *   0x141c3f1c0 u" No"
 *   0x141c3f1d0 u"%4i.    %s %6.2f %6.2f  %s   %s"
 *   0x141c3f210 u"Total: %i"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_14061e970(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14061e970_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
    uint8_t _pad_0xf8[56];
    uint64_t f0x130_64;
    uint32_t f0x138_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061e970_0) == 316, "");

struct s_14061e970_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1403ad810_0 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_14061e970_33 * */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061e970_32) == 28, "");

struct s_14061e970_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_14061e970_34 * */
    uint8_t _pad_0x98[256];
    uint32_t f0x198_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061e970_33) == 412, "");

struct s_14061e970_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061e970_34) == 60, "");

struct s_1403ad810_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14061e970 sub_14061e970 (723 bytes)
// likely: that there is no result (heuristic)
void sub_14061e970(struct s_14061e970_0 *a1, void *a2)
{
    uint64_t v1, v4, v9, v10, v17, v18, v22, v30, v33, v35, v38;
    int32_t v2, v8, v13, v23, v31, v36, v37;
    uint32_t v3, v5, v6, v11, v15, v20, v21, v24, v25, v26, v27, v29, v32, v34;
    struct s_14061e970_32 *v7;
    void *v12, *v14;
    struct s_14061e970_33 *v16;
    struct s_14061e970_34 *v19;
    struct s_1403ad810_0 *v28;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    shadow_2 = 0;
    local_58 = 0;
    *(uint64_u *)local_50 = 0;
    v1 = sub_140617390(a1, &local_58, 0);
    shadow_3 = v1;
    v2 = *(uint32_u *)local_50;
    if ((int32_t)v1 >= v2) {
        v3 = v2;
    } else {
        v4 = (int64_t)(int32_t)v1 << 3;
        v5 = 0;
        v6 = v1;
        do {
            v7 = *(ptr_u *)(local_58 + v4);
            v8 = a1->f0x138_32;
            if (v8 == 0) {
                v9 = 0;
            } else {
                v10 = a1->f0x130_64;
                v11 = *(uint32_u *)(((v10 == 0 ? (uint64_t)a1 + 296 : 0) | v10) + ((((int64_t)v8 - 1) & (int32_t)(uint64_t)v7) << 2));
                if (v11 == -1) {
                    v9 = 0;
                } else {
                    v12 = (void *)a1->f0xf0_64;
                    v13 = v11;
                    for (;;) {
                        v14 = v12 + (int64_t)v13 * 24;
                        if (*(uint64_u *)v14 == (uint64_t)v7) break;
                        v15 = *(uint32_u *)(v14 + 16);
                        if (v15 == -1) {
                            v9 = 0;
                            goto L_b8;
                        }
                        v13 = v15;
                    }
                    if (v14 == NULL) {
                        v9 = 0;
                    } else {
                        v9 = *(uint64_u *)(v14 + 8);
                    }
                }
            }
        L_b8:
            v16 = (struct s_14061e970_33 *)v7->f0x10_64;
            if (v16 == NULL) {
                v17 = 0;
                v18 = (uint64_t)u"None";
            } else {
                v19 = (struct s_14061e970_34 *)v16->f0x90_64;
                v17 = v16->f0x198_32;
                if (v19 == NULL) {
                    v18 = (uint64_t)u"None";
                } else if (v19->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v19 + 72, &local_68);
                    v20 = *(uint32_u *)local_60;
                    v21 = v5 | 0xd;
                    shadow_2 = v21;
                    v5 = v21;
                    v18 = v20 != 0 ? local_68 : (uint64_t)&g_141a682c0;
                } else {
                    local_68 = 0;
                    *(uint32_u *)local_60 = 16;
                    *(uint32_u *)&local_60[4] = 16;
                    v22 = sub_140324c10(0, 32, 8) /* likely */;
                    local_68 = v22;
                    v23 = *(uint32_u *)local_60;
                    if (v23 == 0) {
                        v24 = v23;
                        v25 = v5 | 0xd;
                        shadow_2 = v25;
                        v5 = v25;
                        v18 = v24 != 0 ? local_68 : (uint64_t)&g_141a682c0;
                    } else {
                        memcpy(v22, u"<uninitialized>", (int64_t)v23 << 1) /* likely */;
                        v26 = *(uint32_u *)local_60;
                        v27 = v5 | 0xd;
                        shadow_2 = v27;
                        v5 = v27;
                        v18 = v26 != 0 ? local_68 : (uint64_t)&g_141a682c0;
                    }
                }
            }
            v28 = (struct s_1403ad810_0 *)v7->f0x0_64;
            if (v28 != NULL) {
                sub_1403ad960(v28, &local_78, 0);
                v29 = *(uint32_u *)local_70;
            } else {
                local_78 = (uint64_t)v28;
                *(uint32_u *)local_70 = 5;
                *(uint32_u *)&local_70[4] = 5;
                v30 = sub_140324c10(v28, 10, 8) /* likely */;
                local_78 = v30;
                v31 = *(uint32_u *)local_70;
                if (v31 == 0) {
                    v29 = v31;
                } else {
                    memcpy(v30, u"None", (int64_t)v31 << 1) /* likely */;
                    v29 = *(uint32_u *)local_70;
                }
            }
            v32 = v5 | 2;
            shadow_2 = v32;
            sub_1403963c0(shadow_1, u"%4i.    %s %6.2f %6.2f  %s   %s", v6, v9 != 0 ? (uint64_t)u"Yes" : (uint64_t)u" No", (uint64_t)v_fconvert32to64x2(v17), (uint64_t)v_fconvert32to64x2((uint64_t)v7->f0x18_32), v29 != 0 ? local_78 : (uint64_t)&g_141a682c0, v18) /* likely */;
            *(uint64_u *)local_70 = 0;
            v33 = local_78;
            if (v33 != 0) {
                sub_140324820(v33) /* likely */;
                local_78 = 0;
            }
            if (((uint8_t)v32 & 1) == 0) {
                v5 = v32;
                goto continue_b30;
            }
            v34 = v32 & 0xfffffffe;
            shadow_2 = v34;
            *(uint64_u *)local_60 = 0;
            v35 = local_68;
            if (v35 == 0) {
                v5 = v34;
            } else {
                sub_140324820(v35) /* likely */;
                local_68 = 0;
                v5 = v34;
            }
        continue_b30:
            v36 = v6 + 1;
            v37 = *(uint32_u *)local_50;
            v4 = v4 + 8;
            v6 = v36;
        } while ((int32_t)v6 < v37);
        v3 = v37;
        v1 = shadow_3;
    }
    sub_1403963c0(shadow_1, u"Total: %i", v3 - (uint32_t)v1) /* likely */;
    *(uint64_u *)local_50 = 0;
    v38 = local_58;
    if (v38 != 0) {
        sub_140324820(v38) /* likely */;
    }
    return;
}
