/* sub_1405c8ff0 @ 0x1405c8ff0
 * 521 bytes, 33 blocks, 142 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405c9086 sub_1405ae8c0
 *   0x1405c90de sub_14053af80
 *   0x1405c90ea sub_14053e2c0
 *   0x1405c9128 sub_1405d8450
 *   0x1405c919b sub_1405d8590
 *   0x1405c91af sub_1405aebb0
 *   0x1405c91cb sub_1403a9c70
 *   0x1405c91dc (indirect)
 * structure: 18 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f66d0 g_1424f66d0 read|write 8
 *   0x1424fba78 g_1424fba78 read 8
 * interface:
 *   signature: void sub_1405c8ff0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405c8ff0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[124];
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[112];
    uint64_t f0x170_64; /* pointer */
    uint32_t f0x178_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c8ff0_0) == 380, "");

struct s_1405ae8c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1405c8ff0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1405c8ff0_33 * */
    uint8_t _pad_0x58[312];
    uint8_t f0x190_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c8ff0_32) == 401, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1405c8ff0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405c8ff0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c8ff0_33) == 136, "");

// 0x1405c8ff0 sub_1405c8ff0 (521 bytes)
// likely: that there is no result (heuristic)
void sub_1405c8ff0(struct s_1405c8ff0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v12, v13, v14;
    uint64_t v2, v6, v15;
    int32_t v3, v7, v11;
    struct s_1405ae8c0_0 *v4;
    bool v5;
    struct s_1405c8ff0_32 *v8;
    void *v9;
    struct s_1405c8ff0_33 *v10;

    v1 = a1->f0xfc_32;
    if (((v1 >> 26) & 1) == a2 && ((v1 >> 29) & 1) == a3) {
        if (((a1->f0xf8_32 >> 11) & 1) == a4) {
            return;
        }
    }
    if ((v1 >> 26) & 1 && a2 == 0) {
        if ((int32_t)a1->f0x178_32 >= 1) {
            v2 = 0;
            v3 = 0;
            do {
                v4 = *(ptr_u *)(v2 + a1->f0x170_64);
                if (v4 == NULL) {
                    v3 = v3 + 1;
                    v2 = v2 + 8;
                } else {
                    sub_1405ae8c0(v4, a1, 0);
                }
            } while (v3 < (int32_t)a1->f0x178_32);
        }
    }
    v5 = ((a1->f0xfc_32 >> 26) & 1) == a2;
    if (!v5) {
        if ((int32_t)a1->f0x78_32 >= 1) {
            v6 = 0;
            v7 = 0;
            do {
                v8 = *(ptr_u *)(v6 + a1->f0x70_64);
                if (v8 == NULL) goto continue_b24;
                if (*(uint64_u *)&g_1424f66d0 == 0) {
                    *(uint64_u *)&g_1424f66d0 = sub_14053af80(u"Engine");
                    sub_14053e2c0();
                }
                v9 = *(ptr_u *)&g_1424f66d0;
                if (v9 != NULL) {
                    v10 = (struct s_1405c8ff0_33 *)v8->f0x50_64;
                    if (v10 == NULL) goto continue_b24;
                    while (v10 != v9) {
                        v10 = (struct s_1405c8ff0_33 *)v10->f0x80_64;
                        if (v10 == NULL) goto continue_b24;
                    }
                }
                if ((v8->f0x190_8 & 4) != 0) {
                    sub_1405d8450(v8, 1) /* likely */;
                }
            continue_b24:
                v11 = v7 + 1;
                v6 = v6 + 8;
                v7 = v11;
            } while (v7 < (int32_t)a1->f0x78_32);
        }
    }
    v12 = a1->f0xfc_32;
    v13 = (((a2 << 26) ^ v12) & 0x4000000) ^ v12;
    a1->f0xfc_32 = (((a3 << 29) ^ v13) & 0x20000000) ^ v13;
    v14 = a1->f0xf8_32;
    a1->f0xf8_32 = (((a4 << 11) ^ v14) & 0x800) ^ v14;
    if (!v5) {
        sub_1405d8590(a1, 0);
    }
    if (a2 != 0 && !((v1 >> 26) & 1)) {
        sub_1405aebb0(a1);
    }
    v15 = *(uint64_u *)(a1->f0x0_64 + 536);
    ((fn_t)v15)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_1424fba78, 0), 0, 0) /* likely */;
    a1->f0xf8_32 = a1->f0xf8_32 | 0x200000;
    return;
}
