/* sub_140f5a3d0 @ 0x140f5a3d0
 * 670 bytes, 38 blocks, 148 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f5a43a (indirect)
 *   0x140f5a47d sub_1403963c0
 *   0x140f5a4f6 sub_140396550
 *   0x140f5a553 sub_1403716e0
 *   0x140f5a560 sub_1403c4d50
 *   0x140f5a5a4 sub_1403963c0
 *   0x140f5a5b9 sub_140324820
 *   0x140f5a5d6 sub_140396550
 * structure: 18 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e7fd90 u"Running"
 *   0x141e7fda0 u"Success"
 *   0x141e7fdb0 u"Fail"
 *   0x141e82490 u"%*s%s: %s %s"
 *   0x141e91398 u"1001"
 *   0x141e91420 u"0101"
 *   0x141e91518 u"1101"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e7fdbc g_141e7fdbc addr
 *   0x141e82264 g_141e82264 arg
 *   0x141e82434 g_141e82434 arg
 *   0x141e91758 g_141e91758 arg
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_140f5a3d0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f5a3d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f5a3d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint8_t f0x78_8;
    uint8_t _pad_0x79[7];
    uint64_t f0x80_64; /* struct s_140f5a3d0_32 * */
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint64_t f0x90_64; /* pointer */
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5a3d0_0) == 164, "");

struct s_140f5a3d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* struct s_140f5a3d0_33 * */
    uint8_t _pad_0x138[872];
    uint64_t f0x4a0_64;
    uint8_t _pad_0x4a8[200];
    uint64_t f0x570_64; /* struct s_140f5a3d0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5a3d0_32) == 1400, "");

struct s_140f5a3d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1360];
    union { uint32_t f0x550_32; float f0x550_f32; };
    uint8_t _pad_0x554[28];
    uint64_t f0x570_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5a3d0_33) == 1400, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1403716e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403716e0_1; /* likely: accessed elsewhere (types.h) */

struct s_140f5a3d0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5a3d0_34) == 12, "");

struct s_140f5a3d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint8_t f0x268_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5a3d0_35) == 617, "");

struct s_140f5a3d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint64_t f0x760_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5a3d0_36) == 1896, "");

struct s_140f5a3d0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140f5a3d0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5a3d0_37) == 128, "");

struct s_140f5a3d0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5a3d0_38) == 656, "");

// 0x140f5a3d0 sub_140f5a3d0 (670 bytes)
// likely: that there is no result (heuristic)
void sub_140f5a3d0(struct s_140f5a3d0_0 *a1)
{
    struct s_140f5a3d0_32 *v1;
    void *v2, *v9;
    uint8_t v3, v10, v15;
    float v4, v8;
    uint64_t v5, v7, v11, v12, v13, v14, v16, v18, v19;
    int32_t v6, v20;
    struct s_140f5a3d0_34 *v17;
    uint32_t v21;
    struct s_140f5a3d0_35 *v22;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (struct s_140f5a3d0_32 *)a1->f0x80_64;
    if (v1 == NULL || v1->f0x4a0_64 == 0) {
        return;
    }
    v2 = (void *)a1->f0x70_64;
    if (v2 == NULL) {
        return;
    }
    a1->f0xa0_32 = 0xffffffff;
    a1->f0x88_32 = a1->f0x88_32 & 0xfffffffd;
    a1->f0x78_8 = (uint8_t)VCALL(v2, 79)(v2, a1->f0x78_8 == 2) /* likely */;
    v3 = a1->f0x88_32;
    if ((v3 & 2) == 0) {
        return;
    }
    if ((v3 & 1) != 0) {
        v4 = *(float_u *)(*(uint64_u *)(a1->f0x80_64 + 304) + 1360);
        sub_1403963c0(*(uint64_u *)&g_1422b1420, &g_141e82264) /* likely */;
        if ((int32_t)a1->f0x98_32 >= 1) {
            v5 = 0;
            v6 = 0;
            do {
                v7 = a1->f0x90_64 + v5;
                v8 = *(float_u *)(v7 + 36);
                if (f32_unordered(v8, v4) || f32_lessgreater(v8, v4)) goto continue_b32;
                v9 = (void *)(v7 + 12);
                v10 = *(uint8_t *)v9;
                if (v10 == 0) {
                    v11 = (uint64_t)u"1001";
                    sub_140396550(*(uint64_u *)&g_1423b8e70, 90, v11) /* likely */;
                } else if (v10 == 1) {
                    v12 = (uint64_t)u"0101";
                    sub_140396550(*(uint64_u *)&g_1423b8e70, 90, v12) /* likely */;
                } else if (v10 == 2) {
                    v13 = (uint64_t)u"1101";
                    sub_140396550(*(uint64_u *)&g_1423b8e70, 90, v13) /* likely */;
                }
                if (*(uint32_u *)(v7 + 24) == 0) {
                    v14 = (uint64_t)&g_141a682c0;
                } else {
                    v14 = *(uint64_u *)(v7 + 16);
                }
                v15 = *(uint8_t *)v9;
                if (v15 == 0) {
                    v16 = (uint64_t)u"Fail";
                } else if (v15 == 1) {
                    v16 = (uint64_t)u"Success";
                } else if (v15 == 2) {
                    v16 = (uint64_t)u"Running";
                } else {
                    v16 = (uint64_t)&g_141e7fdbc;
                }
                v17 = (struct s_140f5a3d0_34 *)sub_1403c4d50(sub_1403716e0(*(uint64_u *)v7, shadow_0), &local_48);
                if (v17->f0x8_32 == 0) {
                    v18 = (uint64_t)&g_141a682c0;
                } else {
                    v18 = v17->f0x0_64;
                }
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"%*s%s: %s %s", *(uint32_u *)(v7 + 8) << 1, &g_141e82434, v18, v16, v14) /* likely */;
                local_40 = 0;
                v19 = local_48;
                if (v19 != 0) {
                    sub_140324820(v19) /* likely */;
                    local_48 = 0;
                }
                sub_140396550(*(uint64_u *)&g_1423b8e70, 90, &g_141e91758) /* likely */;
            continue_b32:
                v20 = v6 + 1;
                v5 = v5 + 40;
                v6 = v20;
            } while (v6 < (int32_t)a1->f0x98_32);
        }
    }
    v21 = a1->f0x88_32;
    if (((uint8_t)v21 & 8) == 0) {
        v22 = *(ptr_u *)(a1->f0x80_64 + 1392);
        if (v22 == NULL || (v22->f0x268_8 & 4) == 0) {
            return;
        }
    }
    a1->f0x88_32 = v21 & 0xfffffff7;
    *(uint64_u *)(*(uint64_u *)(a1->f0x80_64 + 304) + 1392) = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)&g_1424fb810 + 1888) + 120) + 648);
    return;
}
