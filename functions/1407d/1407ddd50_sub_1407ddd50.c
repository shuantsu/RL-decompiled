/* sub_1407ddd50 @ 0x1407ddd50
 * 565 bytes, 29 blocks, 150 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407ddd9f (indirect)
 *   0x1407dddad sub_1406c8860
 *   0x1407dddd2 sub_1403b9410
 *   0x1407ddddf sub_1406c8860
 *   0x1407dde13 sub_1407d5330
 *   0x1407dde23 sub_1406c8860
 *   0x1407dde48 sub_1403b9410
 *   0x1407dde55 sub_1406c8860
 *   0x1407dde89 sub_1407d5330
 *   0x1407ddeb4 sub_1406c4e20
 *   0x1407ddebf sub_1403ab670
 *   0x1407ddeda (indirect)
 *   0x1407ddee6 sub_1407e21a0
 *   0x1407ddeee sub_1407e2740
 *   0x1407ddef6 sub_1407e2d80
 *   0x1407ddf06 sub_1407e1940
 *   0x1407ddf1a sub_140324820
 *   0x1407ddf30 sub_140324820
 *   0x1407ddf62 sub_140324820
 *   0x1407ddf78 sub_140324820
 * structure: 18 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ca0658 u"Building NavMesh (recast)"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fe0f4 g_1424fe0f4 read 4
 *   0x1424fe0f8 g_1424fe0f8 read 4
 * interface:
 *   signature: i32@rax sub_1407ddd50(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407ddd50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* struct s_1407ddd50_33 * */
    uint64_t f0x3a0_64; /* struct s_1407ddd50_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ddd50_0) == 936, "");

struct s_1407ddd50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint32_t f0x450_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ddd50_32) == 1108, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1407ddd50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1407ddd50_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ddd50_33) == 88, "");

struct s_1407ddd50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1407ddd50_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ddd50_34) == 136, "");

struct s_1407ddd50_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1407ddd50_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ddd50_35) == 88, "");

struct s_1407ddd50_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1407ddd50_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ddd50_36) == 136, "");

struct s_1403ab670_0; /* likely: accessed elsewhere (types.h) */

struct s_1403ab670_1; /* likely: accessed elsewhere (types.h) */

// 0x1407ddd50 sub_1407ddd50 (565 bytes)
// likely: the result (heuristic)
int32_t sub_1407ddd50(struct s_1407ddd50_0 *a1)
{
    uint32_t v1;
    void *v2, *v14;
    uint64_t v3, v5, v7, v9, v12, v13, v15, v16;
    struct s_1407ddd50_33 *v4;
    struct s_1407ddd50_34 *v6;
    struct s_1407ddd50_35 *v8;
    struct s_1407ddd50_36 *v10;
    struct s_1403ab670_0 *v11;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint8_t local_10[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (*(int32_u *)(*(uint64_u *)&g_1424fb810 + 1104) > -1) {
        v1 = 0;
        return v1;
    }
    v2 = *(ptr_u *)&g_1423b8e70;
    VCALL(v2, 8)(v2, *(uint32_u *)&g_1424fe0f8, *(uint32_u *)&g_1424fe0f4, u"Building NavMesh (recast)") /* likely */;
    v3 = *(uint64_u *)&g_1423b8e68;
    shadow_1 = 0;
    v4 = (struct s_1407ddd50_33 *)sub_1403b9410(sub_1406c8860(), a1, 0, 0, 0, v3, 0, 0);
    if (v4 != NULL) {
        v5 = sub_1406c8860();
        if (v5 != 0) {
            v6 = (struct s_1407ddd50_34 *)v4->f0x50_64;
            if (v6 == NULL) {
                v4 = NULL;
            } else {
                while ((uint64_t)v6 != v5) {
                    v6 = (struct s_1407ddd50_34 *)v6->f0x80_64;
                    if (v6 == NULL) {
                        v4 = NULL;
                        break;
                    }
                }
            }
        }
    }
    a1->f0x398_64 = (uint64_t)v4;
    sub_1407d5330(v4, a1);
    v7 = *(uint64_u *)&g_1423b8e68;
    shadow_1 = 0;
    v8 = (struct s_1407ddd50_35 *)sub_1403b9410(sub_1406c8860(), a1, 0, 0, 0, v7, 0, 0);
    if (v8 != NULL) {
        v9 = sub_1406c8860();
        if (v9 != 0) {
            v10 = (struct s_1407ddd50_36 *)v8->f0x50_64;
            if (v10 == NULL) {
                v8 = NULL;
            } else {
                while ((uint64_t)v10 != v9) {
                    v10 = (struct s_1407ddd50_36 *)v10->f0x80_64;
                    if (v10 == NULL) {
                        v8 = NULL;
                        break;
                    }
                }
            }
        }
    }
    a1->f0x3a0_64 = (uint64_t)v8;
    sub_1407d5330(v8, a1);
    local_18 = 0;
    *(uint64_u *)local_10 = 0;
    local_28 = 0;
    local_20 = 0;
    v11 = *(ptr_u *)&g_1424fb810;
    if (v11 == NULL) {
        v12 = 0;
        v13 = 0;
    } else {
        v14 = (void *)sub_1403ab670(v11, sub_1406c4e20());
        if (v14 != NULL) {
            VCALL(v14, 2)(v14, a1, &local_18, &local_28) /* likely */;
        }
        if (*(int32_u *)local_10 >= 1) {
            sub_1407e21a0(a1);
            sub_1407e2740(a1);
            sub_1407e2d80(a1);
            v1 = (uint32_t)sub_1407e1940(a1, &local_18, &local_28);
            local_20 = 0;
            v15 = local_28;
            if (v15 != 0) {
                sub_140324820(v15) /* likely */;
                local_28 = 0;
            }
            *(uint64_u *)local_10 = 0;
            v16 = local_18;
            if (v16 == 0) {
                return v1;
            }
            sub_140324820(v16) /* likely */;
            return v1;
        }
        v12 = local_28;
        v13 = local_18;
    }
    local_20 = 0;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
        local_28 = 0;
        v13 = local_18;
    }
    *(uint64_u *)local_10 = 0;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
    }
    return 1;
}
