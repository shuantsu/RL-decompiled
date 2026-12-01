/* sub_140f671d0 @ 0x140f671d0
 * 821 bytes, 43 blocks, 188 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f67275 sub_1402edba0
 *   0x140f6728e sub_140ec11f0
 *   0x140f672d1 sub_1402f0a70
 *   0x140f67307 sub_14053a3a0
 *   0x140f67313 sub_14053dba0
 *   0x140f67361 sub_140afc070
 *   0x140f6736d sub_140afe170
 *   0x140f673df (indirect)
 *   0x140f67445 sub_1402f0a70
 *   0x140f6745a sub_1402edba0
 *   0x140f6748f sub_140ec03d0
 * structure: 27 ifs, 0 switches, 6 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f66d8 g_1424f66d8 read|write 8
 *   0x142508d60 g_142508d60 read|write 8
 * interface:
 *   signature: void sub_140f671d0(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read rdx, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f671d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f671d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    union { uint32_t f0x80_32; float f0x80_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f671d0_0) == 132, "");

struct s_140ec11f0_1; /* likely: accessed elsewhere (types.h) */

struct s_140f671d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f671d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f671d0_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140f671d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f671d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f671d0_33) == 136, "");

struct s_140ec03d0_1; /* likely: accessed elsewhere (types.h) */

// 0x140f671d0 sub_140f671d0 (821 bytes)
// likely: that there is no result (heuristic)
void sub_140f671d0(struct s_140f671d0_0 *a1, float a2, uint64_t a3)
{
    uint64_t v1, v3, v10, v17, v22, v24, v32, v35, v38, v43;
    int32_t v2, v11, v15, v18, v33, v36, v44, v45;
    void *v4, *v5, *v9, *v12, *v13, *v16, *v19, *v20, *v26, *v29, *v31, *v34, *v37, *v39;
    float v6, v7, v8;
    uint128_t v14, v40;
    struct s_140f671d0_32 *v21, *v27;
    uint32_t v23, v41;
    bool v25;
    struct s_140f671d0_33 *v28, *v30;
    struct s_140ec03d0_1 *v42;
    uint64_t local_a8;
    uint32_t local_a0;
    uint64_t local_98;
    uint32_t local_90;
    uint64_t local_88;
    uint32_t local_80;
    uint64_t local_78;
    uint32_t local_70;
    uint64_t local_68;
    uint32_t local_60;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_0 = (uint64_t)a1;
    shadow_2 = 0;
    if ((int32_t)a1->f0x78_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = v1 + a1->f0x70_64;
        v4 = (void *)(v3 + 88);
        if (*(uint64_u *)v4 == 0) goto continue_b40;
        v5 = (void *)(v3 + 96);
        v6 = *(float_u *)v5;
        v7 = v6 + a2;
        if (v6 > v7) {
            v8 = v6;
        } else {
            v8 = f32_min_x86(v7, a1->f0x80_f32);
        }
        *(float_u *)v5 = v8;
        v9 = (void *)(v3 + 48);
        if (*(int32_u *)v9 >= 1) {
            v10 = 0;
            v11 = 0;
            do {
                v12 = (void *)(v3 + 40);
                v13 = *(ptr_u *)(v10 + *(uint64_u *)v12 + 8);
                if (v13 != NULL) {
                    sub_1402edba0(v13, /*out xmm0*/ &v14);
                    sub_140ec11f0(__noarg, *(uint64_u *)v4, *(uint64_u *)(v10 + *(uint64_u *)v12), v14) /* likely */;
                    a3 = __clobbered_r8;
                }
                v15 = v11 + 1;
                v10 = v10 + 16;
                v11 = v15;
            } while (v11 < *(int32_u *)v9);
        }
        v16 = (void *)(v3 + 64);
        if (*(int32_u *)v16 >= 1) {
            v17 = 0;
            v18 = 0;
            do {
                v19 = (void *)(v3 + 56);
                v20 = *(ptr_u *)(v17 + *(uint64_u *)v19 + 8);
                if (v20 == NULL) goto continue_b32;
                sub_1402f0a70(v20, &local_a8, a3, 0);
                v21 = *(ptr_u *)v4;
                v22 = local_a8;
                v23 = local_a0;
                v24 = *(uint64_u *)(v17 + *(uint64_u *)v19);
                v25 = v21 == NULL;
                if (!v25) {
                    v26 = *(ptr_u *)&g_1424f66d8;
                    if (v26 == NULL) {
                        *(uint64_u *)&g_1424f66d8 = sub_14053a3a0(u"Engine");
                        sub_14053dba0();
                        v26 = *(ptr_u *)&g_1424f66d8;
                        if (v26 == NULL) {
                            v27 = v21;
                            goto L_b20;
                        }
                    }
                    v28 = (struct s_140f671d0_33 *)v21->f0x50_64;
                    while (v28 != NULL) {
                        if (v28 == v26) {
                            v27 = v21;
                            goto L_b20;
                        }
                        v28 = (struct s_140f671d0_33 *)v28->f0x80_64;
                    }
                }
                if (v25) {
                    v27 = NULL;
                    v21 = NULL;
                    goto L_b26;
                }
                v27 = NULL;
            L_b20:
                v29 = *(ptr_u *)&g_142508d60;
                if (v29 == NULL) {
                    *(uint64_u *)&g_142508d60 = sub_140afc070(u"Engine");
                    sub_140afe170();
                    v29 = *(ptr_u *)&g_142508d60;
                    if (v29 == NULL) goto L_b26;
                }
                v30 = (struct s_140f671d0_33 *)v21->f0x50_64;
                if (v30 == NULL) {
                    v21 = NULL;
                } else {
                    while (v30 != v29) {
                        v30 = (struct s_140f671d0_33 *)v30->f0x80_64;
                        if (v30 == NULL) {
                            v21 = NULL;
                            break;
                        }
                    }
                }
            L_b26:
                if (v27 == NULL) {
                    if (v21 == NULL) {
                        a3 = __clobbered_r8;
                        goto continue_b32;
                    }
                    local_88 = v22;
                    local_80 = v23;
                    v31 = (void *)v21 + 600;
                    v32 = (uint64_t)&local_88;
                } else {
                    local_98 = v22;
                    local_90 = v23;
                    v31 = (void *)v27 + 600;
                    v32 = (uint64_t)&local_98;
                }
                VCALL(v31, 4)(v31, v24, v32) /* likely */;
                a3 = __clobbered_r8;
            continue_b32:
                v33 = v18 + 1;
                v17 = v17 + 16;
                v18 = v33;
            } while (v18 < *(int32_u *)v16);
            a1 = (struct s_140f671d0_0 *)shadow_0;
            v2 = shadow_2;
        }
        v34 = (void *)(v3 + 80);
        if (*(int32_u *)v34 < 1) goto continue_b40;
        v35 = 0;
        v36 = 0;
        do {
            v37 = (void *)(v3 + 72);
            v38 = v35 + *(uint64_u *)v37;
            v39 = *(ptr_u *)(v38 + 8);
            if (v39 != NULL && *(uint64_u *)(v38 + 16) != 0) {
                sub_1402f0a70(v39, &local_78, a3, 0);
                sub_1402edba0(*(uint64_u *)(v35 + *(uint64_u *)v37 + 16), /*out xmm0*/ &v40);
                v41 = local_70;
                v42 = *(ptr_u *)v4;
                v43 = *(uint64_u *)(v35 + *(uint64_u *)v37);
                local_68 = local_78;
                local_60 = v41;
                sub_140ec03d0(__noarg, v42, v43, &local_68, (uint32_t)v40);
                a3 = __clobbered_r8;
            }
            v44 = v36 + 1;
            v35 = v35 + 24;
            v36 = v44;
        } while (v36 < *(int32_u *)v34);
    continue_b40:
        v45 = v2 + 1;
        shadow_2 = v45;
        v1 = v1 + 104;
        v2 = v45;
    } while (v2 < (int32_t)a1->f0x78_32);
    return;
}
