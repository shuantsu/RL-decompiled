/* sub_140f69fb0 @ 0x140f69fb0
 * 696 bytes, 33 blocks, 153 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f6a046 sub_14053a3a0
 *   0x140f6a052 sub_14053dba0
 *   0x140f6a0d5 sub_1402edba0
 *   0x140f6a0f0 (indirect)
 *   0x140f6a12d sub_1402f0a70
 *   0x140f6a15e (indirect)
 *   0x140f6a1a5 sub_1402f0a70
 *   0x140f6a1ba sub_1402edba0
 *   0x140f6a208 (indirect)
 * tail calls:
 *   sub_140f671d0
 * structure: 19 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f66d8 g_1424f66d8 read|write 8
 * interface:
 *   signature: void sub_140f69fb0(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8)  [parameters at least these (a tail call or code the analysis does not follow may also read rdx, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f69fb0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f69fb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[984];
    uint64_t f0x3d8_64; /* pointer */
    uint32_t f0x3e0_32;
    uint8_t _pad_0x3e4[28];
    uint64_t f0x400_64; /* struct s_140f671d0_0 * */
    uint8_t _pad_0x408[60];
    union { uint32_t f0x444_32; float f0x444_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f69fb0_0) == 1096, "");

struct s_140f671d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f69fb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f69fb0_33 * */
    uint8_t _pad_0x58[512];
    uint64_t f0x258_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f69fb0_32) == 608, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140f69fb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f69fb0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f69fb0_33) == 136, "");

// 0x140f69fb0 sub_140f69fb0 (696 bytes)
// likely: that there is no result (heuristic)
void sub_140f69fb0(struct s_140f69fb0_0 *a1, uint128_t a2, uint64_t a3)
{
    struct s_140f671d0_0 *v1;
    uint64_t v2, v4, v13, v19, v24, v26, v29, v32, v40;
    int32_t v3, v14, v17, v20, v27, v30, v41, v42;
    struct s_140f69fb0_32 *v5;
    void *v6, *v8, *v12, *v15, *v16, *v18, *v21, *v22, *v23, *v25, *v28, *v31, *v33, *v35, *v37, *v39;
    struct s_140f69fb0_33 *v7;
    float v9, v10, v11;
    uint128_t v34;
    uint32_t v36, v38;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = (struct s_140f671d0_0 *)a1->f0x400_64;
    if (v1 != NULL) {
        sub_140f671d0(v1, a2, a3); return;
    }
    if ((int32_t)a1->f0x3e0_32 < 1) {
        return;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = v2 + a1->f0x3d8_64;
        v5 = *(ptr_u *)(v4 + 88);
        if (v5 == NULL) goto continue_b30;
        if (*(uint64_u *)&g_1424f66d8 == 0) {
            *(uint64_u *)&g_1424f66d8 = sub_14053a3a0(u"Engine");
            sub_14053dba0();
            a3 = __clobbered_r8;
        }
        v6 = *(ptr_u *)&g_1424f66d8;
        if (v6 != NULL) {
            v7 = (struct s_140f69fb0_33 *)v5->f0x50_64;
            if (v7 == NULL) goto continue_b30;
            while (v7 != v6) {
                v7 = (struct s_140f69fb0_33 *)v7->f0x80_64;
                if (v7 == NULL) goto continue_b30;
            }
        }
        v8 = (void *)(v4 + 96);
        v9 = *(float_u *)v8;
        v10 = v9 + as_f32((uint32_t)a2);
        if (v9 > v10) {
            v11 = v9;
        } else {
            v11 = f32_min_x86(v10, a1->f0x444_f32);
        }
        *(float_u *)v8 = v11;
        v12 = (void *)(v4 + 48);
        if (*(int32_u *)v12 >= 1) {
            v13 = 0;
            v14 = 0;
            do {
                v15 = (void *)(v4 + 40);
                v16 = *(ptr_u *)(v13 + *(uint64_u *)v15 + 8);
                if (v16 != NULL) {
                    sub_1402edba0(v16);
                    VCALL(&v5->f0x258_64, 3)((void *)v5 + 600, *(uint64_u *)(v13 + *(uint64_u *)v15)) /* likely */;
                    a3 = __clobbered_r8;
                }
                v17 = v14 + 1;
                v13 = v13 + 16;
                v14 = v17;
            } while (v14 < *(int32_u *)v12);
        }
        v18 = (void *)(v4 + 64);
        if (*(int32_u *)v18 >= 1) {
            v19 = 0;
            v20 = 0;
            do {
                v21 = (void *)(v4 + 56);
                v22 = *(ptr_u *)(v19 + *(uint64_u *)v21 + 8);
                if (v22 != NULL) {
                    sub_1402f0a70(v22, &local_58, a3, 0);
                    v23 = *(ptr_u *)v21;
                    v24 = local_58;
                    local_40 = local_50;
                    v25 = (void *)v5->f0x258_64;
                    v26 = *(uint64_u *)(v23 + v19);
                    local_48 = v24;
                    VTCALL(v25, 4)((void *)v5 + 600, v26, &local_48) /* likely */;
                    a3 = __clobbered_r8;
                }
                v27 = v20 + 1;
                v19 = v19 + 16;
                v20 = v27;
            } while (v20 < *(int32_u *)v18);
        }
        v28 = (void *)(v4 + 80);
        if (*(int32_u *)v28 < 1) goto continue_b30;
        v29 = 0;
        v30 = 0;
        do {
            v31 = (void *)(v4 + 72);
            v32 = v29 + *(uint64_u *)v31;
            v33 = *(ptr_u *)(v32 + 8);
            if (v33 != NULL && *(uint64_u *)(v32 + 16) != 0) {
                sub_1402f0a70(v33, &local_68, a3, 0);
                sub_1402edba0(*(uint64_u *)(v29 + *(uint64_u *)v31 + 16), /*out xmm0*/ &v34);
                v35 = (void *)a1->f0x3d8_64;
                v36 = local_64;
                local_38 = local_68;
                v37 = *(ptr_u *)(v35 + v2 + 72);
                v38 = local_60;
                v39 = (void *)v5->f0x258_64;
                local_34 = v36;
                v40 = *(uint64_u *)(v37 + v29);
                local_30 = v38;
                local_2c = v34;
                VTCALL(v39, 5)((void *)v5 + 600, v40, &local_38) /* likely */;
                a3 = __clobbered_r8;
            }
            v41 = v30 + 1;
            v29 = v29 + 24;
            v30 = v41;
        } while (v30 < *(int32_u *)v28);
    continue_b30:
        v42 = v3 + 1;
        v2 = v2 + 104;
        v3 = v42;
    } while (v3 < (int32_t)a1->f0x3e0_32);
    return;
}
