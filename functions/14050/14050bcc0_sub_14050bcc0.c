/* sub_14050bcc0 @ 0x14050bcc0
 * 424 bytes, 17 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14050bd4d sub_1402d7bd0
 *   0x14050bd6a sub_140324c10
 *   0x14050bd9b (indirect)
 *   0x14050bdb1 sub_1404f2870
 *   0x14050bddd (indirect)
 *   0x14050bde9 sub_1404f2b90
 *   0x14050be05 sub_140324820
 *   0x14050be30 sub_14094ce20
 * tail calls:
 *   sub_1404fe320
 * structure: 9 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_14050bcc0(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14050bcc0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14050bcc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_14050bcc0_33 * */
    uint8_t _pad_0x288[200];
    uint64_t f0x350_64; /* pointer */
    uint32_t f0x358_32;
    uint32_t f0x35c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050bcc0_0) == 864, "");

struct s_14050bcc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050bcc0_32) == 20, "");

struct s_14050bcc0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050bcc0_33) == 8, "");

struct s_14050bcc0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050bcc0_34) == 8, "");

struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

// 0x14050bcc0 sub_14050bcc0 (424 bytes)
// likely: that there is no result (heuristic)
void sub_14050bcc0(struct s_14050bcc0_0 *a1, uint64_t a2, float a3)
{
    int32_t v1, v4, v7, v8, v9, v10;
    void *v2, *v3, *v12, *v16, *v17, *v18;
    int64_t v5;
    struct s_14050bcc0_32 *v6;
    uint64_t v11, v15;
    struct s_14050bcc0_33 *v13;
    struct s_14050bcc0_34 *v14;
    uint8_t local_38[16];
    uint8_t local_28;

    v1 = a1->f0x358_32;
    if (v1 >= 1) {
        v2 = (void *)a1->f0x350_64;
        v3 = v2 + 20;
        v4 = 0;
        v5 = 0;
        while (*(uint64_u *)v3 != a2) {
            v5 = v5 + 1;
            if (v5 >= v1) goto L_b6;
            v3 = v3 + 88;
            v4 = v4 + 1;
        }
        v6 = v2 + (int64_t)v4 * 88;
        if (v6 != NULL) goto L_b16;
    }
L_b6:
    v7 = a1->f0x358_32;
    v8 = v7 + 1;
    a1->f0x358_32 = v8;
    v9 = a1->f0x35c_32;
    if (v8 > v9) {
        v10 = (uint32_t)sub_1402d7bd0((uint32_t)v8, (uint32_t)v9, 88);
        a1->f0x35c_32 = v10;
        v11 = a1->f0x350_64;
        if (v11 != 0 || v10 >= 1) {
            a1->f0x350_64 = sub_140324c10(v11, (uint32_t)(v10 * 88), 8) /* likely */;
        }
    }
    v6 = (struct s_14050bcc0_32 *)((int64_t)v7 * 88 + a1->f0x350_64);
    v12 = (void *)v6 + 64;
    *(uint128_u *)v12 = 0;
    *(uint64_u *)((void *)v6 + 20) = a2;
    v13 = (struct s_14050bcc0_33 *)a1->f0x280_64;
    if (v13 != NULL) {
        VCALL(v13, 87)(v13, a2, local_38) /* likely */;
        *(uint128_u *)((void *)v6 + 48) = *(uint128_u *)local_38;
    }
    v14 = (struct s_14050bcc0_34 *)sub_1404f2870(a1->f0x280_64);
    if (v14 != NULL) {
        *(uint128_u *)local_38 = 0;
        local_28 = 0;
        VCALL(v14, 88)(v14, a2, local_38) /* likely */;
        sub_1404f2b90(v12, local_38);
        *(uint8_t *)((void *)v6 + 80) = local_28;
        *(uint64_u *)&local_38[8] = 0;
        v15 = *(uint64_u *)local_38;
        if (v15 != 0) {
            sub_140324820(v15) /* likely */;
        }
    }
    v16 = (void *)v6 + 28;
    *(uint32_u *)v16 = *(uint32_u *)v16 & 0xfffffffc;
    *(uint32_u *)((void *)v6 + 32) = 0x3f800000;
    v17 = (void *)v6 + 36;
    *(uint32_u *)v17 = *(uint32_u *)v17 & 0xfffffffe;
    *(uint32_u *)((void *)v6 + 40) = 0;
    v18 = (void *)v6 + 44;
    *(uint32_u *)v18 = *(uint32_u *)v18 & 0xfffffffe;
    *(uint64_u *)((void *)v6 + 8) = 0;
    *(uint64_u *)v6 = 0;
L_b16:
    v6->f0x10_f32 = as_f32((uint32_t)sub_14094ce20(*(uint64_u *)&g_1424ffc98)) + a3;
    sub_1404fe320(a1, v6); return;
}
