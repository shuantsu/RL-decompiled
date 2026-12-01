/* sub_140783770 @ 0x140783770
 * 360 bytes, 17 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140783799 sub_1406c4de0
 *   0x1407837a4 sub_1403ab670
 *   0x1407837b8 (indirect)
 *   0x1407837bd sub_1407909d0
 *   0x1407837d5 (indirect)
 *   0x1407837e7 (indirect)
 *   0x14078382b sub_1403a9c70
 *   0x14078383c (indirect)
 *   0x14078387b sub_1403a9c70
 *   0x14078388c (indirect)
 *   0x1407838ab sub_14094d1d0
 *   0x1407838b8 sub_140739d80
 *   0x1407838bd sub_1407b7130
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fc480 g_1424fc480 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i32@rax sub_140783770(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14077e3b0_0 (likely: the first parameter of 43 functions, structs.tsv)
 */
struct s_140783770_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* struct s_1403ab670_0 * */
    uint8_t _pad_0x48[24];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[112];
    uint64_t f0xd8_64; /* struct s_140783770_32 * */
    uint64_t f0xe0_64; /* struct s_140783770_33 * */
    uint8_t _pad_0xe8[8];
    uint8_t f0xf0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140783770_0) == 241, "");

struct s_1403ab670_0; /* likely: accessed elsewhere (types.h) */

struct s_1403ab670_1; /* likely: accessed elsewhere (types.h) */

struct s_140783770_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64; /* struct s_140783770_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140783770_32) == 104, "");

struct s_140783770_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64; /* struct s_140783770_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140783770_33) == 104, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140739d80_0; /* likely: accessed elsewhere (types.h) */

// 0x140783770 sub_140783770 (360 bytes)
// likely: the result; parameter a2, a3 (heuristic)
int32_t sub_140783770(struct s_140783770_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_1403ab670_0 *v1;
    uint32_t v2, v4;
    void *v3;
    struct s_140783770_32 *v5, *v6;
    uint64_t v7, v10;
    struct s_140783770_33 *v8, *v9;
    struct s_14094d1d0_0 *v11;
    struct s_140739d80_0 *v12;

    v1 = (struct s_1403ab670_0 *)a1->f0x40_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (void *)sub_1403ab670(v1, sub_1406c4de0());
        if (v3 == NULL) {
            v2 = 0;
        } else {
            VCALL(v3, 7)(v3) /* likely */;
            if ((uint32_t)sub_1407909d0(a1) == 0) {
                v2 = 0;
            } else if ((a1->f0xf0_8 & 4) == 0) {
                v2 = 0;
            } else {
                VCALL(a1, 78)(a1) /* likely */;
                v4 = (uint32_t)VCALL(a1, 79)(a1, a2, a3) /* likely */;
                if (v4 != 0) {
                    v2 = v4;
                } else {
                    a1->f0x60_64 = 0;
                    v2 = v4;
                }
            }
        }
    }
    v5 = (struct s_140783770_32 *)a1->f0xd8_64;
    while (v5 != NULL) {
        v6 = (struct s_140783770_32 *)v5->f0x60_64;
        v7 = *(uint64_u *)(v5->f0x0_64 + 536);
        ((fn_t)v7)(v5, sub_1403a9c70(v5, *(uint64_u *)&g_1424fc480, 0), 0, 0) /* likely */;
        a1->f0xd8_64 = (uint64_t)v6;
        v5 = v6;
    }
    v8 = (struct s_140783770_33 *)a1->f0xe0_64;
    while (v8 != NULL) {
        v9 = (struct s_140783770_33 *)v8->f0x60_64;
        v10 = *(uint64_u *)(v8->f0x0_64 + 536);
        ((fn_t)v10)(v8, sub_1403a9c70(v8, *(uint64_u *)&g_1424fc480, 0), 0, 0) /* likely */;
        a1->f0xe0_64 = (uint64_t)v9;
        v8 = v9;
    }
    v11 = *(ptr_u *)&g_1424ffc98;
    if (v11 != NULL) {
        v12 = (struct s_140739d80_0 *)sub_14094d1d0(v11, 0);
        if (v12 != NULL) {
            sub_140739d80(v12);
        }
    }
    sub_1407b7130();
    return v2;
}
