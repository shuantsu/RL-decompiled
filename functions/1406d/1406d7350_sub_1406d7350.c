/* sub_1406d7350 @ 0x1406d7350
 * 603 bytes, 20 blocks, 146 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406d7396 sub_1402d7bd0
 *   0x1406d73ba sub_140324c10
 *   0x1406d73fd sub_1402d3fe0
 *   0x1406d7409 sub_14032c870
 *   0x1406d7439 GetOutermost
 *   0x1406d7465 sub_140324c10
 *   0x1406d7488 memcpy (import)
 *   0x1406d74b7 sub_140324c10
 *   0x1406d74da memcpy (import)
 *   0x1406d74ea sub_1403c4d50
 *   0x1406d74fa sub_1406ec9d0
 *   0x1406d750f sub_140324820
 *   0x1406d753c sub_140324c10
 *   0x1406d757e sub_1406ec9d0
 *   0x1406d758c sub_140324820
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i64@rax sub_1406d7350(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1406d7350_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14032c870_1; /* likely: accessed elsewhere (types.h) */

struct s_1402d3fe0_1; /* likely: accessed elsewhere (types.h) */

struct s_1406d7350_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2848];
    uint64_t f0xb20_64; /* pointer */
    uint32_t f0xb28_32;
    uint32_t f0xb2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d7350_0) == 2864, "");

struct s_14032c870_0; /* likely: accessed elsewhere (types.h) */

struct s_1406d7350_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_1403ac990_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d7350_32) == 144, "");

struct s_1403ac990_0; /* likely: accessed elsewhere (types.h) */

struct s_1406d7350_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d7350_33) == 60, "");

struct s_1406d7350_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d7350_34) == 30, "");

// 0x1406d7350 sub_1406d7350 (603 bytes)
// likely: the result (heuristic)
uint64_t sub_1406d7350(struct s_1406d7350_0 *a1, uint32_t a2, struct s_1402d3fe0_1 *a3, struct s_14032c870_1 *a4, uint32_t a5)
{
    int32_t v1, v2, v3, v4, v13, v15;
    uint64_t v5, v6, v7, v8, v12, v14, v16;
    struct s_14032c870_0 *v9;
    struct s_1403ac990_0 *v10;
    struct s_1406d7350_33 *v11;
    struct s_1406d7350_34 *v17;
    uint64_t local_28;
    uint8_t local_20[8];

    v1 = a1->f0xb28_32;
    v2 = v1 + 1;
    a1->f0xb28_32 = v2;
    v3 = a1->f0xb2c_32;
    if (v2 > v3) {
        v4 = (uint32_t)sub_1402d7bd0((uint32_t)v2, (uint32_t)v3, 56);
        a1->f0xb2c_32 = v4;
        v5 = a1->f0xb20_64;
        if (v5 != 0 || v4 >= 1) {
            a1->f0xb20_64 = sub_140324c10(v5, (uint32_t)(v4 * 56), 8) /* likely */;
        }
    }
    v6 = (int64_t)v1 * 56;
    v7 = v6 + a1->f0xb20_64;
    *(uint128_u *)v7 = 0;
    *(uint128_u *)(v7 + 16) = 0;
    *(uint128_u *)(v7 + 32) = 0;
    *(uint64_u *)(v7 + 48) = 0;
    v8 = a1->f0xb20_64 + v6;
    *(uint8_t *)v8 = a2;
    sub_1402d3fe0(v8 + 8, a3);
    v9 = (struct s_14032c870_0 *)sub_14032c870(v8 + 24, a4);
    if (a5 != 0) {
        v9 = *(ptr_u *)&g_1424ffc98;
        if (v9 != NULL) {
            v10 = *(ptr_u *)((void *)v9 + 136);
            if (v10 != NULL) {
                v11 = (struct s_1406d7350_33 *)GetOutermost(v10);
                if (v11 != NULL) {
                    if (v11->f0x38_32 != -1) {
                        sub_1403c4d50((void *)v11 + 72, &local_28);
                    } else {
                        local_28 = 0;
                        *(uint32_u *)local_20 = 16;
                        *(uint32_u *)&local_20[4] = 16;
                        v12 = sub_140324c10(0, 32, 8) /* likely */;
                        local_28 = v12;
                        v13 = *(uint32_u *)local_20;
                        if (v13 != 0) {
                            memcpy(v12, u"<uninitialized>", (int64_t)v13 << 1) /* likely */;
                        }
                    }
                } else {
                    local_28 = 0;
                    *(uint32_u *)local_20 = 5;
                    *(uint32_u *)&local_20[4] = 5;
                    v14 = sub_140324c10(0, 10, 8) /* likely */;
                    local_28 = v14;
                    v15 = *(uint32_u *)local_20;
                    if (v15 != 0) {
                        memcpy(v14, u"None", (int64_t)v15 << 1) /* likely */;
                    }
                }
                v9 = (struct s_14032c870_0 *)sub_1406ec9d0(a1, a2, &local_28);
                *(uint64_u *)local_20 = 0;
                v16 = local_28;
                if (v16 != 0) {
                    v9 = (struct s_14032c870_0 *)sub_140324820(v16) /* likely */;
                }
            }
        }
    }
    if (a2 == 3) {
        local_28 = 0;
        *(uint32_u *)local_20 = 15;
        *(uint32_u *)&local_20[4] = 15;
        v17 = (struct s_1406d7350_34 *)sub_140324c10(0, 30, 8) /* likely */;
        local_28 = (uint64_t)v17;
        *(uint64_u *)v17 = 0x54005f005f005f;
        *(uint64_u *)((void *)v17 + 8) = 0x4f004c00490041;
        v17->f0x10_64 = 0x5f0059004c004e;
        v17->f0x18_32 = 0x5f005f;
        v17->f0x1c_16 = 0;
        v9 = (struct s_14032c870_0 *)sub_1406ec9d0(a1, a2, &local_28);
        if (v17 != NULL) {
            v9 = (struct s_14032c870_0 *)sub_140324820(v17) /* likely */;
        }
    }
    return (uint64_t)v9;
}
