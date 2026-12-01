/* sub_141218840 @ 0x141218840
 * source (likely, from 4 reporter calls): crypto\evp\pmeth_lib.c:425-1516
 * 483 bytes, 35 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14121884f __chkstk
 *   0x141218871 (indirect)
 *   0x1412188c5 (indirect)
 *   0x1412188cc sub_14120b110
 *   0x141218910 sub_141217bd0
 *   0x141218929 (indirect)
 *   0x141218930 sub_141223070
 *   0x141218949 (indirect)
 *   0x141218950 sub_14122ba30
 *   0x141218969 (indirect)
 *   0x141218973 sub_14120a0e0
 *   0x141218991 sub_1411e1720
 *   0x1412189a7 sub_1411e1720
 *   0x1412189b8 sub_1412179d0
 *   0x1412189ce sub_1411e1720
 *   0x1412189da sub_1411fa4c0
 *   0x1412189e6 sub_1411fa4c0
 *   0x1412189f2 ENGINE_finish
 *   0x1412189fe sub_141214310
 *   0x141218a13 sub_1411e1720
 * structure: 20 ifs, 0 switches, 0 loops, 8 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f84708 "crypto\\evp\\pmeth_lib.c"
 * interface:
 *   signature: void sub_141218840(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f3dd0_0 (likely: the first parameter of 89 functions, structs.tsv)
 */
struct s_141218840_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_1412179d0_0 * */
    uint64_t f0x28_64; /* struct s_141218840_32 * */
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[48];
    uint64_t f0x78_64; /* pointer */
    uint64_t f0x80_64; /* struct s_141228be0_0 * */
    uint64_t f0x88_64; /* struct s_1411fa4c0_0 * */
    uint64_t f0x90_64; /* struct s_1411fa4c0_0 * */
    uint8_t _pad_0x98[16];
    uint64_t f0xa8_64; /* struct s_141214310_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141218840_0) == 176, "");

struct s_141218840_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[72];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141218840_32) == 176, "");

struct s_1412179d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411fa4c0_0; /* likely: accessed elsewhere (types.h) */

struct s_141228be0_0; /* likely: accessed elsewhere (types.h) */

struct s_141214310_0; /* likely: accessed elsewhere (types.h) */

// 0x141218840 sub_141218840 (483 bytes)
// likely: that there is no result (heuristic)
void sub_141218840(struct s_141218840_0 *a1)
{
    void *v1;
    uint64_t v2, v5, v7, v9, v11, v13;
    uint32_t v3, v4;
    struct s_141218840_32 *v6, *v8, *v10, *v14;
    struct s_1412179d0_0 *v12, *v15;

    if (a1 == NULL) {
        return;
    }
    __chkstk();
    v1 = (void *)a1->f0x78_64;
    if (v1 != NULL) {
        v2 = *(uint64_u *)(v1 + 24);
        if (v2 != 0) {
            ((fn_t)v2)(a1) /* likely */;
        }
    }
    v3 = a1->f0x0_32;
    v4 = v3 - 16;
    if (v4 <= 48) {
        if (((uint64_t)0x1000000010001 >> ((uint64_t)v4 & 0x3f)) & 1) goto L_b27;
    }
    if (v3 != 128 && v3 != 256) {
        if (v3 == 2048) {
            v5 = a1->f0x30_64;
            if (v5 != 0) {
                v6 = (struct s_141218840_32 *)a1->f0x28_64;
                if (v6 != NULL) {
                    ((fn_t)v6->f0x50_64)(v5) /* likely */;
                }
            }
            sub_14120b110(a1->f0x28_64);
            goto L_b31;
        }
        if (((v3 - 4096) & 0xffffefff) == 0) {
            v7 = a1->f0x30_64;
            if (v7 != 0) {
                v8 = (struct s_141218840_32 *)a1->f0x28_64;
                if (v8 != NULL) {
                    ((fn_t)v8->f0x58_64)(v7) /* likely */;
                }
            }
            sub_14122ba30(a1->f0x28_64);
            goto L_b31;
        }
        if (((v3 - 512) & 0xfffffdff) == 0) {
            v9 = a1->f0x30_64;
            if (v9 != 0) {
                v10 = (struct s_141218840_32 *)a1->f0x28_64;
                if (v10 != NULL) {
                    ((fn_t)v10->f0x58_64)(v9) /* likely */;
                }
            }
            sub_141223070(a1->f0x28_64);
            goto L_b31;
        }
        if (((v3 - 2) & 0xfffffffd) != 0) goto L_b32;
        v11 = a1->f0x28_64;
        if (v11 == 0) goto L_b32;
        v12 = (struct s_1412179d0_0 *)a1->f0x20_64;
        if (v12 == NULL) goto L_b32;
        sub_141217bd0(v12, v11) /* likely */;
        goto L_b32;
    }
L_b27:
    v13 = a1->f0x30_64;
    if (v13 != 0) {
        v14 = (struct s_141218840_32 *)a1->f0x28_64;
        if (v14 != NULL) {
            ((fn_t)v14->f0xa8_64)(v13) /* likely */;
        }
    }
    sub_14120a0e0(a1->f0x28_64);
L_b31:
    a1->f0x28_64 = 0;
    a1->f0x30_64 = 0;
L_b32:
    sub_1411e1720();
    sub_1411e1720();
    v15 = (struct s_1412179d0_0 *)a1->f0x20_64;
    a1->f0x40_64 = 0;
    a1->f0x38_64 = 0;
    sub_1412179d0(v15);
    sub_1411e1720();
    sub_1411fa4c0(a1->f0x88_64);
    sub_1411fa4c0(a1->f0x90_64);
    ENGINE_finish(a1->f0x80_64);
    sub_141214310(a1->f0xa8_64);
    sub_1411e1720();
    return;
}
