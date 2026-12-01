/* sub_14082a420 @ 0x14082a420
 * 385 bytes, 18 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14082a447 sub_1403ada40
 *   0x14082a476 sub_1403b9c30
 *   0x14082a496 sub_140847250
 *   0x14082a4a2 sub_140849730
 *   0x14082a51d sub_1402d7bd0
 *   0x14082a545 sub_140324c10
 *   0x14082a57a memmove (import)
 *   0x14082a58d sub_14082b7d0
 * structure: 11 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141ca6098 u"None"
 * globals:
 *   0x1424fecb0 g_1424fecb0 read|write 8
 * interface:
 *   signature: i32@rax sub_14082a420(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403b9c30_0; /* likely: accessed elsewhere (types.h) */

struct s_14082a420_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082a420_0) == 256, "");

struct s_14082a420_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14082a420_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082a420_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14082a420_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14082a420_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082a420_33) == 136, "");

// 0x14082a420 sub_14082a420 (385 bytes)
// likely: the result (heuristic)
int32_t sub_14082a420(struct s_14082a420_0 *a1, struct s_1403b9c30_0 *a2, int32_t a3)
{
    struct s_14082a420_32 *v1;
    void *v2;
    struct s_14082a420_33 *v3;
    uint64_t v4, v5, v9, v10, v11, v12;
    int32_t v6, v7;
    uint32_t v8;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_14082a420_32 *)sub_1403b9c30(a2, __noarg, sub_1403ada40(), u"None", 0xfff7ffffffffffff, 0, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1424fecb0;
    if (v2 == NULL) {
        *(uint64_u *)&g_1424fecb0 = sub_140847250(u"Engine");
        sub_140849730();
        v2 = *(ptr_u *)&g_1424fecb0;
        if (v2 == NULL) goto L_b10;
    }
    v3 = (struct s_14082a420_33 *)v1->f0x50_64;
    if (v3 == NULL) {
        return 0;
    }
    while (v3 != v2) {
        v3 = (struct s_14082a420_33 *)v3->f0x80_64;
        if (v3 == NULL) {
            return 0;
        }
    }
L_b10:
    if (a3 == -1) {
        v4 = a1->f0xf8_32;
        v5 = v4;
    } else {
        v6 = a1->f0xf8_32;
        if (a3 < v6) {
            v4 = (uint32_t)v6;
            v5 = (uint32_t)a3;
        } else {
            v4 = a1->f0xf8_32;
            v5 = v4;
        }
    }
    v7 = a1->f0xfc_32;
    v8 = v4 + 1;
    a1->f0xf8_32 = v8;
    if ((int32_t)v8 > v7) {
        v9 = sub_1402d7bd0(v8, (uint32_t)v7, 8);
        a1->f0xfc_32 = v9;
        v10 = a1->f0xf0_64;
        if (v10 != 0 || (int32_t)v9 >= 1) {
            a1->f0xf0_64 = sub_140324c10(v10, (uint32_t)(v9 << 3), 8) /* likely */;
        }
    }
    v11 = a1->f0xf0_64;
    v12 = (int64_t)(int32_t)v5 << 3;
    memmove(v11 + ((int64_t)(int32_t)(v5 + 1) << 3), v12 + v11, (int64_t)(int32_t)((uint32_t)v4 - (uint32_t)v5) << 3, v11) /* likely */;
    *(ptr_u *)(v12 + a1->f0xf0_64) = v1;
    sub_14082b7d0(a1);
    return 1;
}
