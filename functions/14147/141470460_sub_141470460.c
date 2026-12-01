/* sub_141470460 @ 0x141470460
 * 809 bytes, 35 blocks, 197 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414704ba (indirect)
 *   0x1414704cf (indirect)
 *   0x1414704e5 (indirect)
 *   0x1414704f6 (indirect)
 *   0x14147050c (indirect)
 *   0x141470520 (indirect)
 *   0x141470537 sub_1413742b0
 *   0x141470544 sub_1413742b0
 *   0x141470581 sub_1413f1f50
 *   0x14147058e sub_14144e740
 *   0x14147059c sub_14135f700
 *   0x1414705aa sub_14135f720
 *   0x1414705ce (indirect)
 *   0x1414705f1 (indirect)
 *   0x141470605 sub_1413f1f50
 *   0x141470612 sub_14144e740
 *   0x141470620 sub_14135f700
 *   0x14147062e sub_14135f720
 *   0x141470652 (indirect)
 *   0x141470674 (indirect)
 *   0x1414706a0 sub_141494800
 *   0x1414706c1 sub_14144fc00
 *   0x1414706d3 sub_14135f720
 *   0x1414706e7 sub_14135f700
 *   0x1414706f6 sub_14135f720
 *   0x14147071b (indirect)
 *   0x14147073e (indirect)
 * structure: 19 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142015fbc "a:link"
 * globals:
 *   0x142015fb8 g_142015fb8 arg
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141470460(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141470460_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_141470460_33 * */
    uint8_t _pad_0xe8[32];
    uint64_t f0x108_64; /* struct s_141470460_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141470460_0) == 272, "");

struct s_141470460_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141470460_32) == 20, "");

struct s_1413f1f50_2; /* likely: accessed elsewhere (types.h) */

struct s_1413f1f50_1; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_141470460_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14144fc80_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141470460_33) == 24, "");

struct s_14144fc80_0; /* likely: accessed elsewhere (types.h) */

struct class_142015120; /* likely: a class, its layout is in types.h */

// 0x141470460 sub_141470460 (809 bytes)
// likely: that there is no result (heuristic)
void sub_141470460(struct s_141470460_0 *a1)
{
    struct s_141470460_32 *v1, *v5, *v6, *v9;
    uint32_t v2, v18, v22, v28, v32, v45, v49;
    uint64_t v3, v4, v13, v34, v35, v36, v39;
    void *v7, *v10, *v12, *v16, *v17, *v19, *v20, *v21, *v23, *v26, *v27, *v29, *v30, *v31, *v33, *v37,
        *v43, *v44, *v46, *v47, *v48, *v50;
    struct s_1413f1f50_2 *v8;
    struct s_1413f1f50_2 *v11;
    struct s_14135f700_0 *v14;
    struct s_14135f720_0 *v15;
    struct s_14135f700_0 *v24;
    struct s_14135f720_0 *v25;
    struct class_142015120 *v38;
    struct s_14135f720_0 *v40;
    struct s_14135f700_0 *v41;
    struct s_14135f720_0 *v42;
    uint32_t local_108;
    uint64_t local_100;
    uint64_t local_f0;
    uint64_t local_e0;
    uint64_t local_d8;
    uint32_t local_d0;
    uint32_t local_cc;
    uint8_t local_c8;
    uint16_t local_c6;
    uint8_t local_b8[8];
    uint64_t local_b0;
    uint64_t local_a0;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_70[8];
    uint64_t local_68;
    uint64_t local_58;
    uint64_t local_48;
    uint64_t local_40;

    v1 = (struct s_141470460_32 *)a1->f0x108_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x10_32;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = (struct s_141470460_32 *)a1->f0x108_64;
        if ((uint8_t)VCALL(v5, 1)(v5) /* likely */ == 0) goto continue_b32;
        v6 = (struct s_141470460_32 *)a1->f0x108_64;
        v7 = (void *)VCALL(v6, 2)(v6) /* likely */;
        v8 = (struct s_1413f1f50_2 *)VCALL(v7, 2)(v7, 0, &g_142015fb8, 0xffffffffffffffff) /* likely */;
        v9 = (struct s_141470460_32 *)a1->f0x108_64;
        v10 = (void *)VCALL(v9, 2)(v9) /* likely */;
        v11 = (struct s_1413f1f50_2 *)VCALL(v10, 2)(v10, 0, "a:link", 0xffffffffffffffff) /* likely */;
        v12 = *(ptr_u *)&g_14251f348;
        v13 = VCALL(v12, 15)(v12, a1) /* likely */;
        local_108 = 1;
        sub_1413742b0(&local_100, v13);
        sub_1413742b0(&local_f0, v13);
        local_e0 = 0;
        local_d8 = 0;
        local_d0 = 0xff000000;
        local_cc = 0;
        local_c8 = 0;
        local_c6 = 0;
        if (v8 != NULL) {
            sub_14144e740(&local_108, sub_1413f1f50(&local_108, local_b8, v8));
            v14 = (struct s_14135f700_0 *)local_88;
            if (v14 != NULL) {
                sub_14135f700(v14);
            }
            v15 = (struct s_14135f720_0 *)local_90;
            if (v15 != NULL) {
                sub_14135f720(v15);
            }
            v16 = (void *)(local_a0 & 0xfffffffffffffffc);
            v17 = v16 + 8;
            v18 = *(uint32_u *)v17;
            *(uint32_u *)v17 = v18 - 1;
            if (v18 == 1) {
                v19 = *(ptr_u *)&g_14251f348;
                VCALL(v19, 12)(v19, v16) /* likely */;
            }
            v20 = (void *)(local_b0 & 0xfffffffffffffffc);
            v21 = v20 + 8;
            v22 = *(uint32_u *)v21;
            *(uint32_u *)v21 = v22 - 1;
            if (v22 == 1) {
                v23 = *(ptr_u *)&g_14251f348;
                VCALL(v23, 12)(v23, v20) /* likely */;
            }
        }
        if (v11 != NULL) {
            sub_14144e740(&local_108, sub_1413f1f50(&local_108, local_70, v11));
            v24 = (struct s_14135f700_0 *)local_40;
            if (v24 != NULL) {
                sub_14135f700(v24);
            }
            v25 = (struct s_14135f720_0 *)local_48;
            if (v25 != NULL) {
                sub_14135f720(v25);
            }
            v26 = (void *)(local_58 & 0xfffffffffffffffc);
            v27 = v26 + 8;
            v28 = *(uint32_u *)v27;
            *(uint32_u *)v27 = v28 - 1;
            if (v28 == 1) {
                v29 = *(ptr_u *)&g_14251f348;
                VCALL(v29, 12)(v29, v26) /* likely */;
            }
            v30 = (void *)(local_68 & 0xfffffffffffffffc);
            v31 = v30 + 8;
            v32 = *(uint32_u *)v31;
            *(uint32_u *)v31 = v32 - 1;
            if (v32 == 1) {
                v33 = *(ptr_u *)&g_14251f348;
                VCALL(v33, 12)(v33, v30) /* likely */;
            }
        }
        v34 = *(uint64_u *)(a1->f0x108_64 + 8) + v3;
        v35 = *(uint64_u *)v34;
        v36 = *(uint64_u *)(v34 + 8) + v35;
        sub_141494800(a1->f0xe0_64, &local_108, v35, v36);
        v37 = *(ptr_u *)(a1->f0x108_64 + 8);
        v38 = (struct class_142015120 *)sub_14144fc00(*(uint64_u *)(a1->f0xe0_64 + 16), v35, v36);
        v39 = (uint64_t)v37 + v3 + 16;
        v40 = *(ptr_u *)v39;
        if (v40 != NULL) {
            sub_14135f720(v40);
        }
        *(ptr_u *)v39 = v38;
        v41 = (struct s_14135f700_0 *)local_d8;
        if (v41 != NULL) {
            sub_14135f700(v41);
        }
        v42 = (struct s_14135f720_0 *)local_e0;
        if (v42 != NULL) {
            sub_14135f720(v42);
        }
        v43 = (void *)(local_f0 & 0xfffffffffffffffc);
        v44 = v43 + 8;
        v45 = *(uint32_u *)v44;
        *(uint32_u *)v44 = v45 - 1;
        if (v45 == 1) {
            v46 = *(ptr_u *)&g_14251f348;
            VCALL(v46, 12)(v46, v43) /* likely */;
        }
        v47 = (void *)(local_100 & 0xfffffffffffffffc);
        v48 = v47 + 8;
        v49 = *(uint32_u *)v48;
        *(uint32_u *)v48 = v49 - 1;
        if (v49 == 1) {
            v50 = *(ptr_u *)&g_14251f348;
            VCALL(v50, 12)(v50, v47) /* likely */;
        }
    continue_b32:
        v3 = v3 + 32;
        v4 = v4 - 1;
    } while (v4 != 0);
    return;
}
