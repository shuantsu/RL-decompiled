/* sub_1408a1230 @ 0x1408a1230
 * 608 bytes, 26 blocks, 158 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408a128f (indirect)
 *   0x1408a12bd (indirect)
 *   0x1408a12d9 (indirect)
 *   0x1408a131a (indirect)
 *   0x1408a1323 sub_1406ce640
 *   0x1408a1336 sub_14094bd70
 *   0x1408a1361 sub_140872ac0
 *   0x1408a13d7 (indirect)
 *   0x1408a1433 sub_140324820
 *   0x1408a146a __security_check_cookie
 * structure: 12 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_1408a1230(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408a1230_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1408a1230_33 * */
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_1408a1230_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a1230_1) == 48, "");

struct s_1408a1230_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a1230_32) == 2, "");

struct s_14094bd70_0; /* likely: accessed elsewhere (types.h) */

struct s_140872ac0_0; /* likely: accessed elsewhere (types.h) */

struct s_1408a1230_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a1230_33) == 160, "");

// 0x1408a1230 sub_1408a1230 (608 bytes)
// likely: that there is no result (heuristic)
void sub_1408a1230(uint64_t a1, struct s_1408a1230_1 *a2)
{
    struct s_1408a1230_32 *v1, *v3, *v8, *v10, *v12, *v14, *v20, *v23;
    uint64_t v2, v4, v6, v7, v11, v13, v18, v19, v24;
    void *v5, *v17;
    struct s_140872ac0_0 *v9;
    int32_t v15, v16;
    uint8_t v21, v22, v25, v26;
    uint64_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[8];
    uint64_t local_c0;
    uint8_t local_b8[128];

    local_d8 = 0;
    v1 = (struct s_1408a1230_32 *)a2->f0x28_64;
    v2 = v1->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v1->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_d8) /* likely */;
    local_c0 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v3 = (struct s_1408a1230_32 *)a2->f0x28_64;
    v4 = v3->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v3->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_c0) /* likely */;
    v5 = *(ptr_u *)&g_1423b0dd8;
    if (v5 != NULL) {
        VCALL(v5, 52)(v5, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v6 = *(uint64_u *)&g_1423b0dd0;
    v7 = v6 != 0 ? v6 : (uint64_t)&local_c0;
    v8 = (struct s_1408a1230_32 *)a2->f0x28_64;
    a2->f0x28_64 = (uint64_t)&v8->f0x1_8;
    if (v8->f0x1_8 == 65) {
        a2->f0x28_64 = (uint64_t)v8 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    if (local_d8 == 0) {
        local_d8 = sub_1406ce640();
    }
    v9 = (struct s_140872ac0_0 *)sub_14094bd70(*(uint64_u *)&g_1424ffc98, 0);
    if (v9 == NULL) {
        v10 = (struct s_1408a1230_32 *)a2->f0x28_64;
        v11 = v10->f0x0_16;
        a2->f0x28_64 = (uint64_t)v10 + 2;
        a2->f0x28_64 = v11 + (*(uint64_u *)(a2->f0x18_64 + 152) + 1);
        return;
    }
    local_d0 = 0;
    *(uint64_u *)local_c8 = 0;
    sub_140872ac0(v9, local_d8, &local_d0, 1);
    v12 = (struct s_1408a1230_32 *)a2->f0x28_64;
    v13 = v12->f0x0_16;
    v14 = (void *)v12 + 2;
    a2->f0x28_64 = (uint64_t)v14;
    v15 = 0;
    v16 = *(uint32_u *)local_c8;
    v17 = (void *)local_d0;
    v18 = 0;
    for (;;) {
        *(uint64_u *)v7 = 0;
        do {
            if (v15 < v16) goto continue_1408a1395;
            a2->f0x28_64 = *(uint64_u *)(a2->f0x18_64 + 152) + 1 + v13;
        L_b21:
            *(uint64_u *)local_c8 = 0;
            if (v17 != NULL) {
                sub_140324820(v17) /* likely */;
            }
            return;
        continue_1408a1395:
            v19 = *(uint64_u *)(v17 + (v18 << 3));
            *(uint64_u *)v7 = v19;
            v15 = v15 + 1;
            v18 = v18 + 1;
        } while (v19 == 0);
        v20 = (struct s_1408a1230_32 *)a2->f0x28_64;
        v21 = v20->f0x0_8;
        if (v21 == 48) {
            v22 = v21;
        } else {
            v22 = v21;
            v23 = v20;
            while (v22 != 49) {
                v24 = v20->f0x0_8;
                a2->f0x28_64 = (uint64_t)&v20->f0x1_8;
                ((fn_t)*(uint64_u *)(g_1423de7b0 + (v24 << 3)))(a2->f0x20_64, a2, local_b8) /* likely */;
                v20 = (struct s_1408a1230_32 *)a2->f0x28_64;
                v25 = v20->f0x0_8;
                if (v25 == 48) {
                    v23 = v20;
                    v22 = v25;
                    break;
                }
                v22 = v25;
                v23 = v20;
            }
            v20 = v23;
            v16 = *(uint32_u *)local_c8;
            v17 = (void *)local_d0;
        }
        v26 = v20->f0x0_8;
        a2->f0x28_64 = (uint64_t)&v20->f0x1_8;
        if (v26 == 49) {
            a2->f0x28_64 = (uint64_t)v14;
        }
        if (v22 == 48) goto L_b21;
    }
}
