/* sub_140c38ff0 @ 0x140c38ff0
 * 567 bytes, 28 blocks, 151 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c39039 sub_140c20710
 *   0x140c39071 sub_1405d3d90
 *   0x140c3908a sub_1402d3fe0
 *   0x140c3909a sub_1402d3fe0
 *   0x140c390a6 sub_1403ec2b0
 *   0x140c390d1 sub_140324c10
 *   0x140c390ee memcpy (import)
 *   0x140c39104 (indirect)
 *   0x140c3910e sub_140c1c240
 *   0x140c39121 sub_1402d4220
 *   0x140c39155 (indirect)
 *   0x140c39168 sub_14038f7b0
 *   0x140c39175 sub_140300940
 *   0x140c39181 (indirect)
 *   0x140c3919f sub_140324820
 *   0x140c391b8 sub_140324820
 *   0x140c391df sub_140396550
 *   0x140c391f0 sub_140c466a0
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d7e130 u"SaveTitleFile() failed due to empty filename"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141d7e12c g_141d7e12c addr|arg
 *   0x1422b1418 g_1422b1418 read 8
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e88 g_1423b8e88 read 8
 * interface:
 *   signature: i32@rax sub_140c38ff0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c20710_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1403ec2b0_1; /* likely: accessed elsewhere (types.h) */

struct s_1402d3fe0_1; /* likely: accessed elsewhere (types.h) */

struct s_140c38ff0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c38ff0_1) == 12, "");

struct s_140c38ff0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c38ff0_0) == 136, "");

struct s_140c38ff0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[39];
            uint64_t f0x38_64;
            uint32_t f0x40_32;
            uint8_t _pad_0x44[4];
            uint8_t f0x48_8;
            uint8_t _pad_0x49[7];
            uint64_t f0x50_64; /* struct s_140c38ff0_33 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint64_t f0x40_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c38ff0_32) == 88, "");

struct s_140c38ff0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c38ff0_33) == 8, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140c38ff0 sub_140c38ff0 (567 bytes)
// likely: the result (heuristic)
int32_t sub_140c38ff0(struct s_140c38ff0_0 *a1, struct s_140c38ff0_1 *a2, struct s_1402d3fe0_1 *a3, struct s_1403ec2b0_1 *a4)
{
    uint32_t v1, v3, v16;
    struct s_140c38ff0_32 *v2;
    int64_t v4;
    void *v5, *v6, *v11;
    uint64_t v7, v8, v14, v15;
    int32_t v9;
    struct s_140c38ff0_33 *v10, *v12, *v13;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint64_t local_30;

    v1 = a2->f0x8_32;
    if ((v1 == 0 ? 0 : v1 - 1) == 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"SaveTitleFile() failed due to empty filename") /* likely */;
        v2 = NULL;
        v3 = 0x80004005;
    } else {
        v2 = (struct s_140c38ff0_32 *)sub_140c20710(a1, a2);
        if (v2 == NULL) {
            v4 = sub_1405d3d90((void *)a1 + 128, 1);
            v2 = (struct s_140c38ff0_32 *)((int64_t)(int32_t)v4 * 88 + a1->f0x80_64);
            v3 = 0x80004005;
        } else if (v2->f0x48_8 != 1) {
            v3 = 0x80004005;
        } else if (v2->f0x10_8 == 3) {
            v3 = v2->f0x10_8 != 2 ? (uint32_t)0x80004005 : 0;
        } else {
            v3 = 997;
        }
        sub_1402d3fe0(v2, a2);
        v2->f0x48_8 = 1;
        v5 = (void *)v2 + 40;
        sub_1402d3fe0(v5, a3);
        v6 = (void *)v2 + 24;
        sub_1403ec2b0(v6, a4);
        v7 = v2->f0x38_64;
        if (v7 != (uint64_t)&g_141d7e12c) {
            v2->f0x40_64 = 0;
            if (v7 != 0) {
                v8 = sub_140324c10(v7, 0, 8) /* likely */;
                v2->f0x38_64 = v8;
            } else {
                v8 = 0;
            }
            v9 = v2->f0x40_32;
            if (v9 != 0) {
                memcpy(v8, &g_141d7e12c, (int64_t)v9 << 1) /* likely */;
            }
        }
        v10 = (struct s_140c38ff0_33 *)v2->f0x50_64;
        if (v10 != NULL) {
            VCALL(v10, 0)(v10, 1) /* likely */;
        }
        sub_140c1c240(a1, &local_38);
        sub_1402d4220(&local_38, &local_48, a2);
        v11 = *(ptr_u *)&g_1423b8e88;
        v12 = (struct s_140c38ff0_33 *)VCALL(v11, 3)(v11, *(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0, 64, *(uint64_u *)&g_1422b1418, 0) /* likely */;
        v2->f0x50_64 = (uint64_t)v12;
        if (v12 != NULL) {
            sub_14038f7b0(v12, v5);
            sub_140300940(v2->f0x50_64, v6);
            v13 = (struct s_140c38ff0_33 *)v2->f0x50_64;
            VCALL(v13, 22)(v13) /* likely */;
            v2->f0x10_8 = 1;
            v3 = 997;
        }
        *(uint64_u *)local_40 = 0;
        v14 = local_48;
        if (v14 != 0) {
            sub_140324820(v14) /* likely */;
            local_48 = 0;
        }
        local_30 = 0;
        v15 = local_38;
        if (v15 != 0) {
            sub_140324820(v15) /* likely */;
            local_38 = 0;
        }
        if (v3 == 997) {
            if (v3 == 0 || v3 == 997) {
                v16 = 1;
            } else {
                v16 = 0;
            }
            return v16;
        }
    }
    sub_140c466a0(a1, v2, 1);
    if (v3 == 0 || v3 == 997) {
        v16 = 1;
    } else {
        v16 = 0;
    }
    return v16;
}
