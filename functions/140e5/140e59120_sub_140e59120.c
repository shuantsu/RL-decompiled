/* sub_140e59120 @ 0x140e59120
 * 390 bytes, 24 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e59144 sub_140e639b0
 *   0x140e5914f sub_1403078b0
 *   0x140e5915e sub_140e37150
 *   0x140e5916a sub_140e63130
 *   0x140e59175 sub_1403078b0
 *   0x140e5918c (indirect)
 *   0x140e591cb sub_1403a9c70
 *   0x140e591dc (indirect)
 *   0x140e59210 sub_140e629a0
 * structure: 17 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423db628 g_1423db628 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x142512ff0 g_142512ff0 read 8
 * interface:
 *   signature: i32@rax sub_140e59120(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d8c990; /* likely: a class, its layout is in types.h */

struct s_1403078b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403078b0_1; /* likely: accessed elsewhere (types.h) */

struct s_140e59120_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e59120_32) == 121, "");

struct s_140e59120_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[168];
    uint64_t f0xb0_64; /* struct s_140e59120_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e59120_33) == 184, "");

struct s_140e59120_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* struct s_140e59120_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e59120_34) == 168, "");

struct s_140e59120_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e59120_35) == 128, "");

struct s_140e59120_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint64_t f0x760_64; /* pointer */
    uint32_t f0x768_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e59120_36) == 1900, "");

struct s_140e59120_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e59120_38 * */
    uint8_t _pad_0x58[1160];
    uint64_t f0x4e0_64; /* struct s_140e59120_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e59120_37) == 1256, "");

struct s_140e59120_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e59120_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e59120_38) == 136, "");

struct s_140e59120_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* struct s_140e59120_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e59120_39) == 216, "");

// 0x140e59120 sub_140e59120 (390 bytes)
// likely: the result (heuristic)
int32_t sub_140e59120(struct class_141d8c990 *a1)
{
    struct s_1403078b0_0 *v1;
    struct s_1403078b0_0 *v2;
    void *v3;
    struct s_140e59120_33 *v4;
    struct s_140e59120_34 *v5, *v14;
    struct s_140e59120_35 *v6, *v15;
    struct s_140e59120_36 *v7;
    uint64_t v8, v11, v17;
    uint32_t v9;
    struct s_140e59120_37 *v10;
    struct s_140e59120_38 *v12;
    struct s_140e59120_39 *v13;
    int32_t v16;

    v1 = *(ptr_u *)&g_1423db628;
    if ((*(uint8_t *)(sub_1403078b0(v1, sub_140e639b0()) + 120) & 8) == 0) {
        return 0;
    }
    sub_140e37150();
    v2 = *(ptr_u *)&g_1423db628;
    v3 = (void *)sub_1403078b0(v2, sub_140e63130());
    if (v3 != NULL) {
        v4 = (struct s_140e59120_33 *)VCALL(v3, 81)(v3) /* likely */;
        if (v4 != NULL) {
            v5 = (struct s_140e59120_34 *)v4->f0xb0_64;
            if (v5 != NULL) {
                v6 = (struct s_140e59120_35 *)v5->f0xa0_64;
                if (v6 != NULL && v6->f0x78_64 == (uint64_t)a1) goto L_b6;
            }
        }
    }
    v7 = *(ptr_u *)&g_1424fb810;
    if ((int32_t)v7->f0x768_32 < 1) {
        return 0;
    }
    v8 = 0;
    v9 = 0;
    for (;;) {
        v10 = *(ptr_u *)(v8 + v7->f0x760_64);
        if (v10 == NULL) goto continue_b20;
        v11 = sub_140e629a0();
        if (v11 != 0) {
            v12 = (struct s_140e59120_38 *)v10->f0x50_64;
            if (v12 == NULL) {
                v7 = *(ptr_u *)&g_1424fb810;
                goto continue_b20;
            }
            while ((uint64_t)v12 != v11) {
                v12 = (struct s_140e59120_38 *)v12->f0x80_64;
                if (v12 == NULL) {
                    v7 = *(ptr_u *)&g_1424fb810;
                    goto continue_b20;
                }
            }
        }
        v13 = (struct s_140e59120_39 *)v10->f0x4e0_64;
        if (v13 == NULL) {
            v7 = *(ptr_u *)&g_1424fb810;
        } else {
            v4 = (struct s_140e59120_33 *)v13->f0xd0_64;
            if (v4 == NULL) {
                v7 = *(ptr_u *)&g_1424fb810;
            } else {
                v14 = (struct s_140e59120_34 *)v4->f0xb0_64;
                if (v14 == NULL) {
                    v7 = *(ptr_u *)&g_1424fb810;
                } else {
                    v15 = (struct s_140e59120_35 *)v14->f0xa0_64;
                    if (v15 == NULL) {
                        v7 = *(ptr_u *)&g_1424fb810;
                    } else {
                        if (v15->f0x78_64 == (uint64_t)a1) break;
                        v7 = *(ptr_u *)&g_1424fb810;
                    }
                }
            }
        }
    continue_b20:
        v16 = v9 + 1;
        if (v16 >= (int32_t)v7->f0x768_32) {
            return 0;
        }
        v8 = v8 + 8;
        v9 = v16;
    }
L_b6:
    v17 = *(uint64_u *)(v4->f0x0_64 + 536);
    ((fn_t)v17)(v4, sub_1403a9c70(v4, *(uint64_u *)&g_142512ff0, 0), 0, 0) /* likely */;
    return 1;
}
