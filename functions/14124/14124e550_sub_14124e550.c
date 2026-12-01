/* sub_14124e550 @ 0x14124e550
 * source (likely, from 2 reporter calls): crypto\evp\keymgmt_lib.c:264
 * 603 bytes, 34 blocks, 148 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124e565 __chkstk
 *   0x14124e5b0 sub_1411ecbf0
 *   0x14124e5d0 sub_14124e7b0
 *   0x14124e5e8 sub_1411eccb0
 *   0x14124e5f9 sub_1411eccb0
 *   0x14124e613 sub_14028ee20
 *   0x14124e61e sub_141217a40
 *   0x14124e65e sub_141217ae0
 *   0x14124e66f sub_1411eccf0
 *   0x14124e682 sub_14124e7b0
 *   0x14124e699 sub_1411eccb0
 *   0x14124e6a6 sub_141217b70
 *   0x14124e6cb sub_1411ec580
 *   0x14124e6e9 sub_1411ec470
 *   0x14124e709 sub_1411e16d0
 *   0x14124e720 sub_14120a150
 *   0x14124e738 sub_1411ec620
 *   0x14124e744 sub_1412179d0
 *   0x14124e759 sub_1411e1720
 *   0x14124e762 sub_1411eccb0
 *   0x14124e76f sub_141217b70
 *   0x14124e79a sub_1411eccb0
 * structure: 19 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8ad08 "crypto\\evp\\keymgmt_lib.c"
 * interface:
 *   signature: i64@rax sub_14124e550(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f9cb0_0 (likely: the first parameter of 93 functions, structs.tsv)
 */
struct s_14124e550_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124e550_1) == 32, "");

struct s_14124e550_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1411eccb0_0 * */
    uint8_t _pad_0x40[32];
    uint64_t f0x60_64; /* struct s_14124e550_32 * */
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64; /* struct s_1411ec580_0 * */
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124e550_0) == 136, "");

struct s_14124e550_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[168];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124e550_32) == 208, "");

struct s_14124e550_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124e550_33) == 16, "");

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14124e550_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124e550_34) == 16, "");

struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_14124e550_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14124e550_1 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124e550_35) == 16, "");

// 0x14124e550 sub_14124e550 (603 bytes)
// likely: the result (heuristic)
uint64_t sub_14124e550(struct s_14124e550_0 *a1, struct s_14124e550_1 *a2)
{
    uint64_t v1, v5, v8, v9;
    struct s_14124e550_32 *v2, *v4, *v6;
    struct s_14124e550_33 *v3;
    struct s_14124e550_34 *v7;
    struct s_14124e550_35 *v10;
    struct s_1411eccb0_0 *v11;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    __chkstk();
    if (a2 == NULL) {
        return 0;
    }
    v1 = a1->f0x68_64;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_14124e550_32 *)a1->f0x60_64;
    if ((void *)v2 == a2 || (v2->f0x4_32 == a2->f0x4_32 && v2->f0x18_64 == a2->f0x18_64)) {
        return v1;
    }
    if ((uint32_t)sub_1411ecbf0() == 0) {
        return 0;
    }
    if (a1->f0x70_64 == a1->f0x80_64) {
        v3 = (struct s_14124e550_33 *)sub_14124e7b0(a1, a2);
        if (v3 != NULL && v3->f0x0_64 != 0) {
            v1 = v3->f0x8_64;
            sub_1411eccb0(a1->f0x38_64);
            return v1;
        }
    }
    sub_1411eccb0(a1->f0x38_64);
    v4 = (struct s_14124e550_32 *)a1->f0x60_64;
    if (v4->f0xc8_64 == 0) {
        return 0;
    }
    if ((uint32_t)sub_141217a40(v4, sub_14028ee20(a2)) == 0) {
        return 0;
    }
    v5 = a1->f0x68_64;
    v6 = (struct s_14124e550_32 *)a1->f0x60_64;
    local_20 = 0;
    local_28 = (uint64_t)a2;
    local_18 = 135;
    if ((uint32_t)sub_141217ae0(v6, v5, 135, sub_14124ed60, &local_28) /* likely */ == 0) {
        return 0;
    }
    if ((uint32_t)sub_1411eccf0(a1->f0x38_64) == 0) {
        sub_141217b70(a2, local_20) /* likely */;
        return 0;
    }
    v7 = (struct s_14124e550_34 *)sub_14124e7b0(a1, a2);
    if (v7 != NULL) {
        v1 = v7->f0x8_64;
        if (v1 != 0) {
            sub_1411eccb0(a1->f0x38_64);
            sub_141217b70(a2, local_20) /* likely */;
            return v1;
        }
    }
    if (a1->f0x70_64 != a1->f0x80_64) {
        sub_1411ec580(a1->f0x78_64, sub_14124ee40);
        a1->f0x78_64 = 0;
    }
    v8 = local_20;
    if (v8 != 0) {
        if (a1->f0x78_64 == 0) {
            v9 = sub_1411ec470();
            a1->f0x78_64 = v9;
            if (v9 == 0) goto L_b28;
        }
        v10 = (struct s_14124e550_35 *)sub_1411e16d0(16);
        if (v10 != NULL) {
            v10->f0x8_64 = v8;
            v10->f0x0_64 = (uint64_t)a2;
            if ((uint32_t)sub_14120a150(a2) != 0) {
                if ((uint32_t)sub_1411ec620(a1->f0x78_64, v10) != 0) goto L_b32;
                sub_1412179d0(a2);
            }
            sub_1411e1720();
        }
    L_b28:
        sub_1411eccb0(a1->f0x38_64);
        sub_141217b70(a2, local_20) /* likely */;
        return 0;
    }
L_b32:
    v11 = (struct s_1411eccb0_0 *)a1->f0x38_64;
    a1->f0x80_64 = a1->f0x70_64;
    sub_1411eccb0(v11);
    return local_20;
}
