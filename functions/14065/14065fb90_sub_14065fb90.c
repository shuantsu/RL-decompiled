/* sub_14065fb90 @ 0x14065fb90
 * 316 bytes, 19 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14065fba7 sub_14094eec0
 *   0x14065fbd8 sub_140ba54e0
 *   0x14065fbe4 sub_140ba6e70
 *   0x14065fc2e GetOutermost
 *   0x14065fc54 sub_1403a6150
 *   0x14065fc67 sub_14094d1d0
 *   0x14065fc7f sub_14094d1d0
 *   0x14065fca7 sub_1403a9c70
 *   0x14065fcba (indirect)
 * structure: 11 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x1424fbe50 g_1424fbe50 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x1424ffde0 g_1424ffde0 read 4
 *   0x14250a6c8 g_14250a6c8 read|write 8
 * interface:
 *   signature: void sub_14065fb90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14065fb90_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14065fb90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1144];
    uint64_t f0x478_64; /* struct s_14065fb90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065fb90_0) == 1152, "");

struct s_14094eec0_0; /* likely: accessed elsewhere (types.h) */

struct s_14065fb90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14065fb90_33 * */
    uint8_t _pad_0x58[45368];
    uint64_t f0xb190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065fb90_32) == 45464, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14065fb90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14065fb90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065fb90_33) == 136, "");

struct s_1403ac990_0; /* likely: accessed elsewhere (types.h) */

struct s_14065fb90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065fb90_34) == 60, "");

struct s_14065fb90_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065fb90_35) == 8, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14065fb90_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1552];
    uint64_t f0x610_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065fb90_36) == 1560, "");

struct s_14065fb90_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1552];
    uint64_t f0x610_64; /* struct s_14065fb90_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065fb90_37) == 1560, "");

struct s_14065fb90_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065fb90_38) == 8, "");

// 0x14065fb90 sub_14065fb90 (316 bytes)
// likely: that there is no result (heuristic)
void sub_14065fb90(struct s_14065fb90_0 *a1, uint64_t a2)
{
    struct s_14065fb90_32 *v1;
    void *v2;
    struct s_14065fb90_33 *v3;
    struct s_14065fb90_34 *v4;
    struct s_14065fb90_35 *v5;
    struct s_14065fb90_37 *v6;
    uint64_t v7, v9;
    struct s_14065fb90_38 *v8;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if ((uint32_t)sub_14094eec0(*(uint64_u *)&g_1424ffc98) == 0) {
        return;
    }
    v1 = (struct s_14065fb90_32 *)a1->f0x478_64;
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14250a6c8;
        if (v2 == NULL) {
            *(uint64_u *)&g_14250a6c8 = sub_140ba54e0(u"Engine");
            sub_140ba6e70();
            v2 = *(ptr_u *)&g_14250a6c8;
            if (v2 == NULL) {
                v1->f0xb190_64 = a2;
                goto L_b10;
            }
        }
        v3 = (struct s_14065fb90_33 *)v1->f0x50_64;
        if (v3 != NULL) {
            while (v3 != v2) {
                v3 = (struct s_14065fb90_33 *)v3->f0x80_64;
                if (v3 == NULL) goto L_b10;
            }
            v1->f0xb190_64 = a2;
        }
    }
L_b10:
    if (*(uint32_u *)&g_1424ffde0 != 0) {
        return;
    }
    v4 = (struct s_14065fb90_34 *)GetOutermost(*(uint64_u *)&g_1424ffc98);
    if (v4->f0x38_32 == -1) {
        v5 = (struct s_14065fb90_35 *)sub_1403a6150(&shadow_2, u"<uninitialized>", 1);
    } else {
        v5 = (void *)v4 + 72;
    }
    if (a2 == v5->f0x0_64) {
        if (*(uint64_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1552) != 0) {
            v6 = (struct s_14065fb90_37 *)sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0);
            v7 = *(uint64_u *)&g_1424fbe50;
            shadow_2 = (uint64_t)a1;
            v8 = (struct s_14065fb90_38 *)v6->f0x610_64;
            v9 = *(uint64_u *)(v8->f0x0_64 + 536);
            ((fn_t)v9)(v8, sub_1403a9c70(v8, v7, 0), &shadow_2, 0) /* likely */;
        }
    }
    return;
}
